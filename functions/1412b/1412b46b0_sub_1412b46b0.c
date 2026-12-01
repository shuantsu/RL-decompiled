/* sub_1412b46b0 @ 0x1412b46b0
 * 125 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b46bb __chkstk
 *   0x1412b46e7 sub_1412f5e50
 *   0x1412b46f8 sub_1412f5e50
 *   0x1412b4707 sub_1412f5060
 *   0x1412b4717 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1412b46b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412b3490_0 (likely: the first parameter of 27 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1412b46b0 sub_1412b46b0 (125 bytes)
// likely: the result (heuristic)
int32_t sub_1412b46b0(void *a1, void *a2)
{
    uint8_t local_98[64];
    uint8_t local_58[64];

    __chkstk();
    sub_1412f5e50(local_58, a1 + 64, a2);
    sub_1412f5e50(local_98, a2 + 64, a1);
    return sub_1412f5060(local_58, local_98);
}
