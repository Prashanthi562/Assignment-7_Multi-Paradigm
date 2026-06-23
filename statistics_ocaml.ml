(* Functional operations are used to determine mean, median and mode from a list of integer values. Sorting, folding values, and recursive list-based computations have been used to get the results. *)

(* Importing sorting function for arranging elements *)
let sort_list lst =
  List.sort compare lst

(* Calculating average value using sum and length *)
let mean lst =
  let sum = List.fold_left ( + ) 0 lst in

  (* Converting integer values to float for division *)
  float_of_int sum /. float_of_int (List.length lst)

(* Calculating middle value from sorted list *)
let median lst =
  let sorted = sort_list lst in
  let n = List.length lst in

  (* Checking even number of elements *)
  if n mod 2 = 0 then

    (* Selecting middle two elements for average *)
    let mid1 = List.nth sorted (n / 2 - 1) in
    let mid2 = List.nth sorted (n / 2) in

    float_of_int (mid1 + mid2) /. 2.0
  else

    (* Selecting middle element *)
    float_of_int (List.nth sorted (n / 2))

(* Counting occurrences of each element *)
let count_occurrences x lst =
  List.fold_left (fun acc y -> if x = y then acc + 1 else acc) 0 lst

(* Finding most frequent values *)
let mode lst =
  let counts = List.map (fun x -> (x, count_occurrences x lst)) lst in

  (* Finding highest frequency value *)
  let max_count =
    List.fold_left (fun acc (_, c) -> max acc c) 0 counts
  in

  (* Collecting values matching highest frequency *)
  List.fold_left (fun acc (x, c) ->
    if c = max_count then x :: acc else acc
  ) [] counts

  (* Removing duplicate values *)
  |> List.sort_uniq compare

(* Starting execution and defining dataset *)
let () =
  let lst = [4; 2; 5; 2; 3; 2; 4] in

  (* Displaying mean result *)
  Printf.printf "Mean: %.2f\n" (mean lst);

  (* Displaying median result *)
  Printf.printf "Median: %.2f\n" (median lst);

  (* Calculating mode values *)
  let modes = mode lst in

  (* Printing mode values *)
  Printf.printf "Mode: ";

  (* Iterating through mode list for display *)
  List.iter (Printf.printf "%d ") modes;

  Printf.printf "\n"