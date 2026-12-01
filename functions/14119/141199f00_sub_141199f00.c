/* sub_141199f00 @ 0x141199f00
 * 154 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 6 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141199f00(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141199f00 sub_141199f00 (154 bytes)
// likely: the result (heuristic)
uint64_t sub_141199f00(void *a1, void *a2)
{
    uint64_t v1, v3, v6;
    uint32_t v2, v4, v5, v7;

    v1 = 0x140000298;
    v2 = 0;
    for (;;) {
        v3 = v1 + 12;
        v4 = *(uint32_u *)v3;
        if (v4 > 0x23af858) goto continue_141199f6d;
        v5 = *(uint32_u *)(v1 + 8);
        if (v4 + v5 > 0x23af858) {
            *(uint32_u *)a1 = v5;
            *(uint32_u *)a2 = *(uint32_u *)(v1 + 36);
            v6 = (uint64_t)*(uint32_u *)v3 + 0x140000000;
            break;
        }
    continue_141199f6d:
        v7 = v2 + 1;
        if (v7 >= 7) {
            v6 = 0;
            break;
        }
        v1 = v1 + 40;
        v2 = v7;
    }
    return v6;
}
