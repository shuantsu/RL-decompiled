/* sub_14129ff40 @ 0x14129ff40
 * 157 bytes, 8 blocks, 40 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14129ff40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r9, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14129ff40 sub_14129ff40 (157 bytes)
// likely: that there is no result (heuristic)
void sub_14129ff40(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v5, v6;
    uint32_t v2;

    if ((int32_t)a3 < 1) {
        return;
    }
    if (((uint32_t)a3 & 0xfffffffc) != 0) {
        for (;;) {
            v1 = *(uint64_u *)a2;
            v2 = (uint32_t)a3 - 4;
            *(uint64_u *)(a1 + 8) = mulhi_u64(v1, v1);
            *(uint64_u *)a1 = v1 * v1;
            v3 = *(uint64_u *)(a2 + 8);
            *(uint64_u *)(a1 + 24) = mulhi_u64(v3, v3);
            *(uint64_u *)(a1 + 16) = v3 * v3;
            v4 = *(uint64_u *)(a2 + 16);
            *(uint64_u *)(a1 + 40) = mulhi_u64(v4, v4);
            *(uint64_u *)(a1 + 32) = v4 * v4;
            v5 = *(uint64_u *)(a2 + 24);
            a2 = a2 + 32;
            *(uint64_u *)(a1 + 56) = mulhi_u64(v5, v5);
            *(uint64_u *)(a1 + 48) = v5 * v5;
            a1 = a1 + 64;
            if ((v2 & 0xfffffffc) != 0) {
                a3 = v2;
            } else {
                a3 = v2;
                break;
            }
        }
    }
    if ((uint32_t)a3 != 0) {
        for (;;) {
            v6 = *(uint64_u *)a2;
            *(uint64_u *)(a1 + 8) = mulhi_u64(v6, v6);
            *(uint64_u *)a1 = v6 * v6;
            if ((uint32_t)a3 != 1) {
                a2 = a2 + 8;
                a1 = a1 + 16;
                a3 = (uint32_t)a3 - 1;
            } else {
                break;
            }
        }
    }
    return;
}
