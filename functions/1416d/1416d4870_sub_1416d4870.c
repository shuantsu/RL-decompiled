/* sub_1416d4870 @ 0x1416d4870
 * 1023 bytes, 79 blocks, 271 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d48f9 (indirect)
 *   0x1416d4919 (indirect)
 *   0x1416d4943 (indirect)
 *   0x1416d49b7 (indirect)
 *   0x1416d49d2 (indirect)
 *   0x1416d49ed (indirect)
 *   0x1416d4a5b (indirect)
 *   0x1416d4a83 (indirect)
 *   0x1416d4aab (indirect)
 *   0x1416d4b4c (indirect)
 *   0x1416d4b74 (indirect)
 *   0x1416d4ba2 (indirect)
 *   0x1416d4bbf sub_1416d3bb0
 *   0x1416d4c34 sub_1416d4130
 *   0x1416d4c45 sub_1416d4080
 *   0x1416d4c55 sub_1416d4ff0
 *   0x1416d4c65 sub_1416d43d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416d4870(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {xmm0}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416cafe0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1416d4870 sub_1416d4870 (1023 bytes)
// likely: the result (heuristic)
int32_t sub_1416d4870(void *a1, void *a2, void *a3, void *a4)
{
    if (a2 == a3) {
        return 0xffffffff;
    }
    if ((uint32_t)*(uint8_t *)(a1 + *(uint8_t *)a2 + 144) - 5 > 24) {
        *(ptr_u *)a4 = a2;
        return 0;
    }
    __unreachable();
}
