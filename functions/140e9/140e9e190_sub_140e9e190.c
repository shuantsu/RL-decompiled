/* sub_140e9e190 @ 0x140e9e190
 * 281 bytes, 19 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9e1af sub_140f74e80
 *   0x140e9e26e sub_140e9e010
 *   0x140e9e283 sub_140e9e010
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140e9e190(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e9e010_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140e9e190_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9e190_0) == 20, "");

// 0x140e9e190 sub_140e9e190 (281 bytes)
// likely: the result (heuristic)
int8_t sub_140e9e190(struct s_140e9e190_0 *a1, void *a2)
{
    void *v1;
    uint16_t v2, v3, v5, v7;
    uint64_t v4, v6, v8;

    if (a2 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_140f74e80(a2, a1) == 0) {
        return 0;
    }
    v1 = a2 - *(int32_u *)a2;
    v2 = *(uint16_u *)v1;
    if (v2 >= 5) {
        v3 = *(uint16_u *)(v1 + 4);
        if (v3 != 0) {
            v4 = a1->f0x8_64;
            if (v4 < 5) {
                return 0;
            }
            if (v3 - a1->f0x0_64 + (uint64_t)a2 > v4 - 4) {
                return 0;
            }
        }
        if (v2 >= 7) {
            v5 = *(uint16_u *)(v1 + 6);
            if (v5 != 0) {
                v6 = a1->f0x8_64;
                if (v6 < 5) {
                    return 0;
                }
                if (v5 - a1->f0x0_64 + (uint64_t)a2 > v6 - 4) {
                    return 0;
                }
            }
            if (v2 >= 9) {
                v7 = *(uint16_u *)(v1 + 8);
                if (v7 != 0) {
                    v8 = a1->f0x8_64;
                    if (v8 < 5) {
                        return 0;
                    }
                    if (v7 - a1->f0x0_64 + (uint64_t)a2 > v8 - 4) {
                        return 0;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_140e9e010(a2, a1, 10) != 0) {
        if ((uint8_t)sub_140e9e010(a2, a1, 12) != 0) {
            a1->f0x10_32 = a1->f0x10_32 - 1;
            return 1;
        }
    }
    return 0;
}
