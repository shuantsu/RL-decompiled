/* sub_140c1c550 @ 0x140c1c550
 * 295 bytes, 27 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1c5e3 sub_1402d4070
 *   0x140c1c65a sub_140324820
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140c1c550(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c1c550_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140c1c550_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[24];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1c550_1) == 66, "");

struct s_140c1c550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1c550_0) == 180, "");

// 0x140c1c550 sub_140c1c550 (295 bytes)
// likely: the result (heuristic)
int32_t sub_140c1c550(struct s_140c1c550_0 *a1, struct s_140c1c550_1 *a2)
{
    uint32_t v1, v2, v8;
    uint64_t v3, v5, v7, v9, v11;
    int32_t v4, v10;
    uint8_t v6;
    uint64_t local_38;

    local_38 = (uint64_t)a2;
    if (a2->f0x8_64 != 0 || (v1 = a2->f0x38_32, (v1 == 0 ? 0 : v1 - 1) != 0) || a2->f0x0_64 != 0) {
        if ((int32_t)a1->f0xb0_32 < 1) {
            v2 = 0xffffffff;
        } else {
            v3 = 0;
            v4 = 0;
            do {
                v5 = a1->f0xa8_64 + v3;
                v6 = a2->f0x40_8;
                if (v6 != *(uint8_t *)(v5 + 64) || a2->f0x41_8 != *(uint8_t *)(v5 + 65)) goto continue_b21;
                if (v6 == 2 || v6 == 3) {
                    if (a2->f0x0_64 == 0 || *(uint64_u *)v5 == 0) {
                        v7 = a2->f0x8_64;
                        if (v7 == 0) {
                            v8 = a2->f0x0_64 == *(uint64_u *)v5;
                        } else {
                            v9 = *(uint64_u *)(v5 + 8);
                            if (v9 == 0) {
                                v8 = a2->f0x0_64 == *(uint64_u *)v5;
                            } else if (v7 != v9 || a2->f0x10_64 != *(uint64_u *)(v5 + 16)) {
                                v8 = 0;
                            } else {
                                v8 = 1;
                            }
                        }
                    } else {
                        v8 = a2->f0x0_64 == *(uint64_u *)v5;
                    }
                } else if (v6 != 11) {
                    v8 = a2->f0x0_64 == *(uint64_u *)v5;
                } else {
                    v8 = (uint32_t)sub_1402d4070((void *)a2 + 48, v5 + 48);
                }
                if (v8 != 0) {
                    v2 = v4;
                    goto L_b24;
                }
            continue_b21:
                v10 = v4 + 1;
                v3 = v3 + 184;
                v4 = v10;
            } while (v4 < (int32_t)a1->f0xb0_32);
            v2 = 0xffffffff;
        }
    } else {
        v2 = 0xffffffff;
    }
L_b24:
    a2->f0x38_64 = 0;
    v11 = a2->f0x30_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        a2->f0x30_64 = 0;
    }
    return v2;
}
