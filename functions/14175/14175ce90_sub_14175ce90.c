/* sub_14175ce90 @ 0x14175ce90
 * 180 bytes, 9 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14175ce90(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14175ce90 sub_14175ce90 (180 bytes)
// likely: the result (heuristic)
int32_t sub_14175ce90(void *a1, void *a2)
{
    int32_t v1, v6;
    void *v2;
    int64_t v3, v5;
    uint32_t v4;

    v1 = 1;
    v2 = a2;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(a2 + ((int64_t)(v1 % 3) << 2));
        v5 = 0;
        v6 = 1;
        do {
            if (*(uint32_u *)(a1 + (v5 << 2)) != v4) goto continue_14175cf0b;
            if (*(uint32_u *)(a1 + ((int64_t)(v6 % 3) << 2)) != *(uint32_u *)v2) goto continue_14175cf0b;
            return 1;
        continue_14175cf0b:
            v5 = v5 + 1;
            v6 = v6 + 1;
        } while (v5 < 3);
        v3 = v3 + 1;
        if (v3 >= 3) {
            return 0;
        }
        v1 = v1 + 1;
        v2 = v2 + 4;
    }
}
