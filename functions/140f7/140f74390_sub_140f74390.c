/* sub_140f74390 @ 0x140f74390
 * 395 bytes, 27 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f743a0 sub_140f74e80
 *   0x140f744de sub_140f74e10
 *   0x140f744ea sub_140edc470
 *   0x140f744f5 sub_140e9e190
 * structure: 23 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140f74390(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f74390_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f74390_1) == 20, "");

// 0x140f74390 sub_140f74390 (395 bytes)
// likely: the result (heuristic)
int8_t sub_140f74390(void *a1, struct s_140f74390_1 *a2)
{
    void *v1, *v2, *v9, *v19;
    uint16_t v3, v8, v17;
    uint64_t v4, v5, v6, v10, v11, v12, v13, v15, v16, v18;
    int32_t v7;
    uint32_t v14;

    if ((uint8_t)sub_140f74e80(a1, a2) == 0) {
        return 0;
    }
    v1 = a1 - *(int32_u *)a1;
    if (*(uint16_u *)v1 >= 5) {
        v2 = v1 + 4;
        v3 = *(uint16_u *)v2;
        if (v3 != 0) {
            v4 = a2->f0x0_64;
            v5 = v3 - v4 + (uint64_t)a1;
            if (((uint8_t)v5 & 3) != 0) {
                return 0;
            }
            v6 = a2->f0x8_64;
            if (v6 < 5) {
                return 0;
            }
            if (v5 > v6 - 4) {
                return 0;
            }
            v7 = *(uint32_u *)(v4 + v5);
            if (v7 < 0) {
                return 0;
            }
            if (v5 + (uint32_t)v7 > v6 - 1 || v7 == 0) {
                return 0;
            }
        }
        v8 = *(uint16_u *)v2;
        v9 = a1 + v8;
        if (v8 != 0) {
            v10 = *(uint32_u *)v9 + (uint64_t)v9;
            if (v10 != 0) {
                v11 = a2->f0x0_64;
                v12 = v10 - v11;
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
                v14 = *(uint32_u *)v10;
                if (v14 > 0x7ffffffe) {
                    return 0;
                }
                v15 = (uint64_t)v14 + 4;
                v16 = v15 + v12;
                if (v15 >= v13) {
                    return 0;
                }
                if (v12 > v13 - v15) {
                    return 0;
                }
                if (v16 > v13 - 1 || *(uint8_t *)(v11 + v16) != 0) {
                    return 0;
                }
            }
        }
    }
    if (*(uint16_u *)v1 >= 7) {
        v17 = *(uint16_u *)(v1 + 6);
        if (v17 != 0) {
            v18 = a2->f0x8_64;
            if (v18 < 29) {
                return 0;
            }
            if (v17 - a2->f0x0_64 + (uint64_t)a1 > v18 - 28) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_140f74e10(a1, a2, 8) != 0) {
        v19 = (void *)sub_140edc470(a1);
        if ((uint8_t)sub_140e9e190(a2, v19) != 0) {
            a2->f0x10_32 = a2->f0x10_32 - 1;
            return 1;
        }
    }
    return 0;
}
