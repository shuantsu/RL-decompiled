/* sub_1414985b0 @ 0x1414985b0
 * 419 bytes, 27 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414985db sub_141452550
 *   0x1414985ed (indirect)
 *   0x141498628 sub_1414965d0
 *   0x14149869c sub_1414983d0
 *   0x1414986a9 sub_141494470
 *   0x141498728 sub_141494610
 *   0x141498740 (indirect)
 * structure: 15 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414985b0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414985b0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64; /* struct s_1414985b0_32 * */
            uint8_t _pad_0x18[40];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[24];
            uint16_t f0x60_16;
            uint8_t _pad_0x62[14];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[8];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[28];
            uint16_t f0xa0_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[161];
            uint8_t f0xa1_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414985b0_0) == 162, "");

struct s_1414985b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141452550_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414985b0_32) == 72, "");

struct s_141452550_0; /* likely: accessed elsewhere (types.h) */

struct s_1414985b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414985b0_33) == 6, "");

// 0x1414985b0 sub_1414985b0 (419 bytes)
// likely: that there is no result (heuristic)
void sub_1414985b0(struct s_1414985b0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v5, v7, v9, v11, v12, v13, v15, v16, v17, v18, v19;
    struct s_1414985b0_32 *v2, *v8, *v10, *v14;
    struct s_1414985b0_33 *v3;
    uint16_t v4;
    uint8_t v6;
    void *v20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a2 != -1) {
        v1 = sub_141452550(*(uint64_u *)(a1->f0x10_64 + 16));
        a2 = a2 > v1 ? v1 : a2;
        if ((uint8_t)VCALL(a1, 2)(a1) /* likely */ != 0) {
            a1->f0xa0_16 = a1->f0xa0_16 & 0xfff7;
        } else {
            a1->f0xa0_16 = a1->f0xa0_16 | 8;
        }
        v2 = (struct s_1414985b0_32 *)a1->f0x10_64;
        a1->f0x70_64 = 0;
        if (v2->f0x30_64 != 0) {
            v3 = (struct s_1414985b0_33 *)sub_1414965d0(a1, a2, &shadow_0);
            if (v3 != NULL) {
                v4 = v3->f0x4_16;
                if ((v4 & 0xf000) != 4096) {
                    v5 = shadow_0;
                    if (v5 != a2) {
                        if (a2 < a1->f0x40_64) {
                            a2 = v5;
                        } else {
                            a2 = ((uint64_t)v4 >> 12) + v5;
                        }
                    }
                }
            }
        }
    }
    a1->f0x40_64 = a2;
    a1->f0x60_16 = a1->f0x60_16 - 1;
    a1->f0x80_32 = 0xbf800000;
    if (a2 != -1) {
        sub_1414983d0(a1, a2, 1, a1->f0xa1_8 & 1);
        sub_141494470(a1->f0x10_64, a1->f0x40_64);
    }
    v6 = a1->f0xa0_16;
    if (((v6 >> 1) & 1) != 0) {
        if (a3 == 0) {
            v7 = a1->f0x40_64;
            v8 = (struct s_1414985b0_32 *)a1->f0x10_64;
            v9 = v7;
            sub_141494610(v8, v7, v9, 1);
        } else if ((v6 & 0x60) != 0) {
            v10 = (struct s_1414985b0_32 *)a1->f0x10_64;
            v11 = a1->f0x40_64;
            v12 = v10->f0x40_64;
            v13 = v10->f0x38_64;
            if ((v12 < v13 ? v13 : v12) != v11) {
                sub_141494610(v10, v13, v11, 1);
            }
        } else {
            v14 = (struct s_1414985b0_32 *)a1->f0x10_64;
            v15 = a1->f0x40_64;
            v16 = v14->f0x40_64;
            v17 = v14->f0x38_64;
            if ((v17 < v16 ? v17 : v16) == v15) {
                v18 = v14->f0x40_64;
                if ((v18 < v17 ? v17 : v18) == v15) goto L_b24;
            }
            v19 = v15;
            sub_141494610(v14, v15, v19, 1);
        }
    }
L_b24:
    v20 = *(ptr_u *)(a1->f0x10_64 + 32);
    if (v20 != NULL) {
        VCALL(v20, 9)(v20, a1) /* likely */;
    }
    return;
}
