/* sub_1412b4cf0 @ 0x1412b4cf0
 * 42 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b4cf5 __chkstk
 *   0x1412b4d06 sub_1412b4d20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1412b4cf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000b770_1 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1412b4cf0 sub_1412b4cf0 (42 bytes)
// likely: the result (heuristic)
int8_t sub_1412b4cf0(void *a1, void *a2, void *a3)
{
    bool v1;

    __chkstk();
    v1 = (uint32_t)sub_1412b4d20(a1, a3, a2) == -1;
    return v1;
}
