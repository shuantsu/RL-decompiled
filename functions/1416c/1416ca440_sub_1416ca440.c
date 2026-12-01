/* sub_1416ca440 @ 0x1416ca440
 * 187 bytes, 24 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ca470 sub_1416d5b30
 *   0x1416ca4d7 sub_1416d5b30
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416ca440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416ca440_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ca440_3) == 8, "");

// 0x1416ca440 sub_1416ca440 (187 bytes)
// likely: that there is no result (heuristic)
void sub_1416ca440(void *a1, void *a2, void *a3, struct s_1416ca440_3 *a4)
{
    uint32_t v1, v7;
    uint8_t v2, v5;
    uint64_t v3, v6;
    void *v4;

    if ((uint64_t)a2 >= (uint64_t)a3) {
        return;
    }
    v1 = a4->f0x4_32;
    do {
        v2 = *(uint8_t *)a2;
        if (v2 != 0) {
            v3 = sub_1416d5b30(v2, *(uint8_t *)(a2 + 1));
        } else {
            v3 = *(uint8_t *)(a1 + *(uint8_t *)(a2 + 1) + 144);
        }
        if ((uint32_t)v3 != 5) {
            if ((uint32_t)v3 == 6) {
                a2 = a2 + 3;
                goto continue_b12;
            }
            if ((uint32_t)v3 == 7) {
                a2 = a2 + 4;
                goto continue_b12;
            }
            if ((uint32_t)v3 == 9) {
                a4->f0x0_32 = a4->f0x0_32 + 1;
                v4 = a2 + 2;
                if (v4 != a3) {
                    v5 = *(uint8_t *)v4;
                    if (v5 != 0) {
                        v6 = sub_1416d5b30(v5, *(uint8_t *)(a2 + 3));
                    } else {
                        v6 = *(uint8_t *)(a1 + *(uint8_t *)(a2 + 3) + 144);
                    }
                    if ((uint32_t)v6 == 10) {
                        v4 = a2 + 4;
                    }
                }
                a4->f0x4_32 = 0xffffffff;
                v1 = 0xffffffff;
                a2 = v4;
                goto continue_b12;
            }
            if ((uint32_t)v3 == 10) {
                a4->f0x0_32 = a4->f0x0_32 + 1;
                a4->f0x4_32 = 0xffffffff;
                v1 = 0xffffffff;
            }
        }
        a2 = a2 + 2;
    continue_b12:
        v7 = v1 + 1;
        a4->f0x4_32 = v7;
        v1 = v7;
    } while ((uint64_t)a2 < (uint64_t)a3);
    return;
}
