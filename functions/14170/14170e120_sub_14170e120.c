/* sub_14170e120 @ 0x14170e120
 * 1139 bytes, 61 blocks, 279 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170e189 sub_141716d90
 *   0x14170e1b2 sub_141716d90
 *   0x14170e1d7 sub_141716d90
 *   0x14170e1e6 sub_141716d90
 *   0x14170e21a sub_141716d90
 *   0x14170e229 sub_141716d90
 *   0x14170e25f sub_141716d90
 *   0x14170e291 sub_141716d90
 *   0x14170e2be sub_141716d90
 *   0x14170e2cd sub_141716d90
 *   0x14170e323 sub_141716d90
 *   0x14170e337 sub_141716d90
 *   0x14170e36f sub_14170e120
 *   0x14170e382 sub_141716d90
 *   0x14170e3b0 sub_14170e120
 *   0x14170e3c9 sub_141716d90
 *   0x14170e402 sub_141716d90
 *   0x14170e447 sub_141716d90
 *   0x14170e47f sub_14170e120
 *   0x14170e498 sub_141716d90
 *   0x14170e4c2 sub_141716d90
 *   0x14170e4e9 sub_141716d90
 *   0x14170e52e sub_141716d90
 *   0x14170e556 sub_141716d90
 * structure: 34 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14170e120(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14170e120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1160];
    uint64_t f0x488_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170e120_0) == 1168, "");

struct s_14170e120_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[26];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[48];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[32];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64; /* pointer */
    uint8_t _pad_0xe0[1];
    uint8_t f0xe1_8;
    uint8_t _pad_0xe2[2];
    uint32_t f0xe4_32;
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[4];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint8_t _pad_0x108[8];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170e120_1) == 312, "");

// 0x14170e120 sub_14170e120 (1139 bytes)
// likely: that there is no result (heuristic)
void sub_14170e120(struct s_14170e120_0 *a1, struct s_14170e120_1 *a2, uint32_t a3, int32_t a4)
{
    uint32_t v1, v11, v17;
    int32_t v2, v8, v9, v10, v12, v16, v18, v22, v23;
    void *v3, *v13, *v19;
    uint64_t v4, v5, v6, v7, v14, v15, v20, v21;

    if (a1 == NULL) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    if (((a2->f0xe4_32 & a3) >> 14) & 1) {
        if (a4 == -1) {
            if ((int32_t)a2->f0x3c_32 >= 1) {
                v1 = 0;
                do {
                    sub_14170e120(a1, a2, 0x4000, v1) /* likely */;
                    v2 = v1 + 1;
                    v1 = v2;
                } while ((int32_t)v1 < (int32_t)a2->f0x3c_32);
            }
            sub_141716d90(a1, a2->f0x48_64);
            a2->f0x48_64 = 0;
            a2->f0x3c_32 = 0;
        } else {
            v3 = (void *)a2->f0x48_64;
            if (v3 != NULL) {
                v4 = (int64_t)a4 * 56;
                v5 = *(uint64_u *)(v3 + v4 + 8);
                if (v5 != 0) {
                    sub_141716d90(a1, v5);
                    *(uint64_u *)(v4 + a2->f0x48_64 + 8) = 0;
                }
            }
        }
    }
    if (((a2->f0xe4_32 & a3) >> 13) & 1) {
        sub_141716d90(a1, a2->f0x60_64);
        a2->f0x8_32 = a2->f0x8_32 & 0xffffffef;
        a2->f0x60_64 = 0;
    }
    if (((a2->f0xe4_32 & a3) >> 8) & 1) {
        sub_141716d90(a1, a2->f0x120_64);
        sub_141716d90(a1, a2->f0x128_64);
        a2->f0x8_32 = a2->f0x8_32 & 0xffffbfff;
        a2->f0x120_64 = 0;
        a2->f0x128_64 = 0;
    }
    if ((int8_t)(a2->f0xe4_32 & a3) <= -1) {
        sub_141716d90(a1, a2->f0xc0_64);
        sub_141716d90(a1, a2->f0xd0_64);
        v6 = a2->f0xd8_64;
        a2->f0xc0_64 = 0;
        a2->f0xd0_64 = 0;
        if (v6 != 0) {
            if (a2->f0xe1_8 != 0) {
                v7 = 0;
                v8 = 0;
                do {
                    sub_141716d90(a1, *(uint64_u *)(v7 + a2->f0xd8_64));
                    v7 = v7 + 8;
                    v9 = v8 + 1;
                    *(uint64_u *)(v7 + a2->f0xd8_64 - 8) = 0;
                    v8 = v9;
                } while (v8 < a2->f0xe1_8);
            }
            sub_141716d90(a1, a2->f0xd8_64);
            a2->f0xd8_64 = 0;
        }
        a2->f0x8_32 = a2->f0x8_32 & 0xfffffbff;
    }
    if (((uint8_t)(a2->f0xe4_32 & a3) & 0x10) != 0) {
        sub_141716d90(a1, a2->f0xf8_64);
        sub_141716d90(a1, a2->f0x100_64);
        a2->f0x8_32 = a2->f0x8_32 & 0xffffefff;
        a2->f0xf8_64 = 0;
        a2->f0x100_64 = 0;
    }
    if (((uint8_t)(a2->f0xe4_32 & a3) & 0x20) != 0) {
        if (a4 == -1) {
            v10 = a2->f0x118_32;
            if (v10 == 0) {
                a2->f0x8_32 = a2->f0x8_32 & 0xffffdfff;
            } else {
                if (v10 >= 1) {
                    v11 = 0;
                    do {
                        sub_14170e120(a1, a2, 32, v11) /* likely */;
                        v12 = v11 + 1;
                        v11 = v12;
                    } while ((int32_t)v11 < (int32_t)a2->f0x118_32);
                }
                sub_141716d90(a1, a2->f0x110_64);
                a2->f0x8_32 = a2->f0x8_32 & 0xffffdfff;
                a2->f0x110_64 = 0;
                a2->f0x118_32 = 0;
            }
        } else {
            v13 = (void *)a2->f0x110_64;
            if (v13 != NULL) {
                v14 = (int64_t)a4 << 5;
                sub_141716d90(a1, *(uint64_u *)(v13 + v14));
                sub_141716d90(a1, *(uint64_u *)(v14 + a2->f0x110_64 + 16));
                *(uint64_u *)(v14 + a2->f0x110_64) = 0;
                *(uint64_u *)(v14 + a2->f0x110_64 + 16) = 0;
            }
        }
    }
    v15 = a1->f0x488_64;
    if (v15 != 0) {
        sub_141716d90(a1, v15);
        a1->f0x488_64 = 0;
    }
    if (((a2->f0xe4_32 & a3) >> 9) & 1) {
        if (a4 == -1) {
            v16 = a2->f0xf0_32;
            if (v16 != 0) {
                if (v16 >= 1) {
                    v17 = 0;
                    do {
                        sub_14170e120(a1, a2, 512, v17) /* likely */;
                        v18 = v17 + 1;
                        v17 = v18;
                    } while ((int32_t)v17 < (int32_t)a2->f0xf0_32);
                }
                sub_141716d90(a1, a2->f0xe8_64);
                a2->f0xe8_64 = 0;
                a2->f0xf0_32 = 0;
            }
        } else {
            v19 = (void *)a2->f0xe8_64;
            if (v19 != NULL) {
                v20 = (int64_t)a4 << 5;
                sub_141716d90(a1, *(uint64_u *)(v19 + v20 + 8));
                *(uint64_u *)(v20 + a2->f0xe8_64 + 8) = 0;
            }
        }
    }
    if (((uint8_t)(a2->f0xe4_32 & a3) & 8) != 0) {
        sub_141716d90(a1, a2->f0x98_64);
        a2->f0x8_32 = a2->f0x8_32 & 0xffffffbf;
        a2->f0x98_64 = 0;
    }
    if (((a2->f0xe4_32 & a3) >> 12) & 1) {
        sub_141716d90(a1, a2->f0x18_64);
        a2->f0x8_32 = a2->f0x8_32 & 0xfffffff7;
        a2->f0x18_64 = 0;
        a2->f0x20_16 = 0;
    }
    if (((uint8_t)(a2->f0xe4_32 & a3) & 0x40) == 0) {
        a2->f0xe4_32 = a2->f0xe4_32 & ~(a4 == -1 ? a3 : a3 & 0xffffbddf);
        return;
    }
    if (a2->f0x130_64 != 0) {
        if ((int32_t)a2->f0x4_32 >= 1) {
            v21 = 0;
            v22 = 0;
            do {
                sub_141716d90(a1, *(uint64_u *)(v21 + a2->f0x130_64));
                v21 = v21 + 8;
                v23 = v22 + 1;
                *(uint64_u *)(v21 + a2->f0x130_64 - 8) = 0;
                v22 = v23;
            } while (v22 < (int32_t)a2->f0x4_32);
        }
        sub_141716d90(a1, a2->f0x130_64);
        a2->f0x130_64 = 0;
    }
    a2->f0x8_32 = a2->f0x8_32 & 0xffff7fff;
    a2->f0xe4_32 = a2->f0xe4_32 & ~(a4 == -1 ? a3 : a3 & 0xffffbddf);
    return;
}
