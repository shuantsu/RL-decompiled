/* sub_1412b5860 @ 0x1412b5860
 * 184 bytes, 1 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b586d __chkstk
 *   0x1412b5896 sub_1412f4b00
 *   0x1412b58a6 sub_1412f5d00
 *   0x1412b58bb sub_1412f5e50
 *   0x1412b58ce sub_1412f5e50
 *   0x1412b58e3 sub_1412f5e50
 *   0x1412b58f6 sub_1412f6320
 *   0x1412b5903 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1412b5860(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412b3490_0 (likely: the first parameter of 27 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1412b5860 sub_1412b5860 (184 bytes)
// likely: that there is no result (heuristic)
void sub_1412b5860(void *a1, void *a2)
{
    void *v1, *v2, *v3;
    uint8_t local_68[64];

    __chkstk();
    v1 = a2 + 64;
    sub_1412f4b00(local_68, v1, a2);
    v2 = a1 + 64;
    sub_1412f5d00(v2, v1, a2);
    sub_1412f5e50(a1 + 192, v2, local_68);
    v3 = a2 + 192;
    sub_1412f5e50(a1, v3, v2);
    sub_1412f5e50(v2, v3, local_68);
    sub_1412f6320(a1 + 128, v3);
    return;
}
