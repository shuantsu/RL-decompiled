/* sub_1405c9ba0 @ 0x1405c9ba0
 * 375 bytes, 37 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c9cc6 sub_140426720
 * structure: 21 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1405c9ba0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405c9ba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405c9ba0_33 * */
    uint64_t f0x58_64; /* struct s_1405c9ba0_0 * */
    uint8_t _pad_0x60[108];
    uint8_t f0xcc_8;
    uint8_t _pad_0xcd[47];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[264];
    uint64_t f0x208_64; /* struct s_1405c9ba0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9ba0_0) == 528, "");

struct s_1405c9ba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[393];
    uint8_t f0x189_8;
    uint8_t _pad_0x18a[6];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9ba0_32) == 404, "");

struct s_1405c9ba0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405c9ba0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9ba0_33) == 136, "");

// 0x1405c9ba0 sub_1405c9ba0 (375 bytes)
// likely: the result (heuristic)
uint64_t sub_1405c9ba0(struct s_1405c9ba0_0 *a1)
{
    uint32_t v1, v3, v4, v6, v10;
    struct s_1405c9ba0_32 *v2, *v9;
    bool v5;
    uint64_t v7, v8;
    struct s_1405c9ba0_0 *v11;
    struct s_1405c9ba0_33 *v12;

    for (;;) {
        v1 = a1->f0xfc_32;
        v2 = (struct s_1405c9ba0_32 *)a1->f0x208_64;
        a1->f0xcc_8 = 0;
        if ((v1 >> 26) & 1) {
            if (v2 != NULL) {
                v3 = v2->f0x190_32;
                if (((uint8_t)v3 & 4) != 0) {
                    v4 = (v3 >> 4) & 1;
                    v5 = (v1 & 0x20000000) == 0;
                    if (v5 || v4 != 0) {
                        v6 = v3 & 0x40;
                        if (((uint8_t)v3 & 0x20) == 0) {
                            if (v6 == 0) {
                                v2 = (struct s_1405c9ba0_32 *)(uint64_t)v4;
                            } else if (v5) {
                                v7 = v4;
                                v2 = (struct s_1405c9ba0_32 *)((v7 & 0xffffffffffffff00) | 7);
                                a1->f0xcc_8 = (uint8_t)(uint64_t)v2;
                            } else {
                                v2 = (struct s_1405c9ba0_32 *)(((uint64_t)v4 & 0xffffffffffffff00) | 6);
                                if (v4 == 0) {
                                    v2 = (struct s_1405c9ba0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | 7);
                                }
                                a1->f0xcc_8 = (uint8_t)(uint64_t)v2;
                            }
                        } else if (v6 == 0) {
                            if (v5 || v4 == 0) {
                                a1->f0xcc_8 = 5;
                                v2 = (struct s_1405c9ba0_32 *)(uint64_t)v4;
                            } else {
                                v2 = (struct s_1405c9ba0_32 *)a1->f0x208_64;
                                a1->f0xcc_8 = 3;
                                if ((v2->f0x190_32 & 0x100) != 0 && v2->f0x189_8 == 6) {
                                    a1->f0xcc_8 = 8;
                                }
                            }
                        } else if (v5) {
                            v8 = v4;
                            v2 = (struct s_1405c9ba0_32 *)((v8 & 0xffffffffffffff00) | 4);
                            a1->f0xcc_8 = (uint8_t)(uint64_t)v2;
                        } else {
                            v2 = (struct s_1405c9ba0_32 *)(((uint64_t)v4 & 0xffffffffffffff00) | 2);
                            if (v4 == 0) {
                                v2 = (struct s_1405c9ba0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | 4);
                            }
                            a1->f0xcc_8 = (uint8_t)(uint64_t)v2;
                        }
                    } else {
                        v2 = (struct s_1405c9ba0_32 *)(uint64_t)v4;
                    }
                }
            }
        } else if (v2 == NULL || (v2->f0x190_32 & 0x100) == 0) {
            a1->f0xcc_8 = 1;
        }
        v9 = (struct s_1405c9ba0_32 *)a1->f0x208_64;
        if (v9 != NULL) {
            v10 = a1->f0xfc_32;
            a1->f0xfc_32 = (((v9->f0x190_32 << 16) ^ v10) & 0x1000000) ^ v10;
            v2 = (struct s_1405c9ba0_32 *)(uint64_t)v10;
        }
        v11 = (struct s_1405c9ba0_0 *)a1->f0x58_64;
        if (v11 == NULL) break;
        v2 = (struct s_1405c9ba0_32 *)sub_140426720();
        if (v2 == NULL) goto continue_1405c9cfc;
        v12 = (struct s_1405c9ba0_33 *)v11->f0x50_64;
        if (v12 == NULL) break;
        while ((void *)v12 != v2) {
            v12 = (struct s_1405c9ba0_33 *)v12->f0x80_64;
            if (v12 == NULL) {
                return (uint64_t)v2;
            }
        }
    continue_1405c9cfc:
        a1 = (struct s_1405c9ba0_0 *)a1->f0x58_64;
        if (a1 == NULL) {
            v2 = (struct s_1405c9ba0_32 *)a1;
            break;
        }
    }
    return (uint64_t)v2;
}
