/* sub_140f740c0 @ 0x140f740c0
 * 317 bytes, 23 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f740d0 sub_140f74e80
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140f740c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f740c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f740c0_1) == 20, "");

// 0x140f740c0 sub_140f740c0 (317 bytes)
// likely: the result (heuristic)
int8_t sub_140f740c0(void *a1, struct s_140f740c0_1 *a2)
{
    void *v1, *v3, *v10;
    uint16_t v2, v4, v9, v16;
    uint64_t v5, v6, v7, v11, v12, v13, v15, v17;
    int32_t v8;
    uint32_t v14;

    if ((uint8_t)sub_140f74e80(a1, a2) == 0) {
        return 0;
    }
    v1 = a1 - *(int32_u *)a1;
    v2 = *(uint16_u *)v1;
    if (v2 >= 5) {
        v3 = v1 + 4;
        v4 = *(uint16_u *)v3;
        if (v4 != 0) {
            v5 = a2->f0x0_64;
            v6 = v4 - v5 + (uint64_t)a1;
            if (((uint8_t)v6 & 3) != 0) {
                return 0;
            }
            v7 = a2->f0x8_64;
            if (v7 < 5) {
                return 0;
            }
            if (v6 > v7 - 4) {
                return 0;
            }
            v8 = *(uint32_u *)(v5 + v6);
            if (v8 < 0) {
                return 0;
            }
            if (v6 + (uint32_t)v8 > v7 - 1 || v8 == 0) {
                return 0;
            }
        }
        v9 = *(uint16_u *)v3;
        v10 = a1 + v9;
        if (v9 != 0) {
            v11 = *(uint32_u *)v10 + (uint64_t)v10;
            if (v11 != 0) {
                v12 = v11 - a2->f0x0_64;
                if (((uint8_t)v12 & 3) != 0) {
                    return 0;
                }
                v13 = a2->f0x8_64;
                if (v13 < 5) {
                    return 0;
                }
                if (v12 > v13 - 4) {
                    return 0;
                }
                v14 = *(uint32_u *)v11;
                if (v14 > 0xaaaaaa9) {
                    return 0;
                }
                v15 = (uint64_t)v14 * 12 + 4;
                if (v15 >= v13 || v12 > v13 - v15) {
                    return 0;
                }
            }
        }
    }
    if (v2 >= 7) {
        v16 = *(uint16_u *)(v1 + 6);
        if (v16 != 0) {
            v17 = a2->f0x8_64;
            if (v17 < 5) {
                return 0;
            }
            if (v16 - a2->f0x0_64 + (uint64_t)a1 > v17 - 4) {
                return 0;
            }
        }
    }
    a2->f0x10_32 = a2->f0x10_32 - 1;
    return 1;
}
