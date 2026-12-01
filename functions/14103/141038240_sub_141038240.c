/* sub_141038240 @ 0x141038240
 * 466 bytes, 38 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103826d sub_141038010
 *   0x14103828d sub_141037610
 *   0x1410382bc sub_141037610
 * structure: 17 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141038240(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141038240_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141038240_2) == 12, "");

struct s_141038240_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141038240_1) == 13, "");

struct s_141038240_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[27];
    uint64_t f0x68_64; /* struct s_141038240_32 * */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141038240_3) == 116, "");

struct s_141038240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[32];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141038240_0) == 104, "");

struct s_141038240_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141038240_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141038240_32) == 16, "");

struct s_141038240_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141038240_33) == 16, "");

struct s_141038240_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141038240_34) == 13, "");

// 0x141038240 sub_141038240 (466 bytes)
// likely: the result (heuristic)
struct s_141038240_1 *sub_141038240(struct s_141038240_0 *a1, struct s_141038240_1 *a2, struct s_141038240_2 *a3, struct s_141038240_3 *a4, uint64_t a5)
{
    struct s_141038240_34 *v1;
    uint64_t v2, v4, v6, v19;
    int32_t v3, v5;
    uint32_t v7, v9, v10, v11, v13, v14, v16, v21, v22;
    uint8_t v8, v12, v17;
    bool v15;
    struct s_141038240_32 *v18;
    struct s_141038240_33 *v20;

    v1 = (struct s_141038240_34 *)a5;
    *(uint128_u *)a2 = 0;
    v2 = sub_141038010(a1, a4->f0x0_64, 0);
    if (v2 == 0) {
        v3 = (uint32_t)sub_141037610((void *)a1 + 40, a4->f0x0_64);
        if (v3 != -1) {
            v4 = (int64_t)v3 * 176 + a1->f0x38_64;
            if (v4 != 0) {
                a2->f0x0_64 = v4;
                a2->f0x8_32 = 1;
                return a2;
            }
        }
        v5 = (uint32_t)sub_141037610((void *)a1 + 80, a4->f0x0_64);
        if (v5 != -1) {
            v6 = (int64_t)v5 * 176 + a1->f0x60_64;
            if (v6 != 0) {
                a2->f0x0_64 = v6;
                a2->f0x8_32 = 2;
                return a2;
            }
        }
        v7 = a3->f0x8_32;
        v8 = a4->f0x4c_8;
        v9 = v7 >> 12;
        v10 = v7 & 0xf00;
        v11 = v9 & 0xffff7;
        v12 = v7 - ((v9 - v11) >> 3);
        if (v8 != 0) {
            if (!(1.0f > a4->f0x48_f32) && v10 == 256 && v11 == (v9 & 0x637) && v12 != 0) {
                v13 = v12 + a1->f0x1c_32;
                v14 = v1->f0x8_32;
                v15 = v1->f0x4_32 == 0;
                if (!v15 && v13 <= v14) {
                    a2->f0x8_32 = 3;
                    v16 = v14;
                    goto L_b25;
                }
                a2->f0x8_32 = 1;
                if (v15 || v13 <= v14) {
                    v16 = v14;
                    goto L_b25;
                }
                v17 = 1;
                goto L_b26;
            }
        }
        if (v1->f0xc_8 == 0 || v8 != 0 || v10 != 256 || v12 >= 3) {
            v16 = 1;
        } else {
            v16 = 2;
        }
        a2->f0x8_32 = v16;
    L_b25:
        v17 = 0;
    L_b26:
        a2->f0xc_8 = v17;
        v18 = (struct s_141038240_32 *)a4->f0x68_64;
        v19 = ((uint64_t)a4->f0x70_32 << 4) + (uint64_t)v18;
        if ((uint64_t)v18 == v19) {
            return a2;
        }
        while (v18->f0x0_32 != 0x3840009) {
            v18 = (void *)v18 + 16;
            if ((uint64_t)v18 == v19) {
                return a2;
            }
        }
        if ((uint64_t)v18 == v19) {
            return a2;
        }
        v20 = (struct s_141038240_33 *)v18->f0x8_64;
        if (v20 == NULL) {
            return a2;
        }
        v21 = v20->f0xc_32;
        if (v21 == 0) {
            return a2;
        }
        if (v21 != 2 || v1->f0xc_8 == 0) {
            v22 = 1;
        } else {
            v22 = 2;
        }
        a2->f0x8_32 = v22;
        a2->f0xc_8 = 0;
    } else {
        a2->f0x0_64 = v2;
        a2->f0x8_32 = 3;
    }
    return a2;
}
