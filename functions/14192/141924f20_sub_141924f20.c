/* sub_141924f20 @ 0x141924f20
 * 848 bytes, 26 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419251d1 sub_14177bcf0
 * structure: 17 ifs, 0 switches, 3 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141924f20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419248f0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141924f20_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141924f20_1) == 24, "");

struct s_141924f20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* struct s_141924f20_32 * */
    uint64_t f0x20_64; /* struct s_141924f20_36 * */
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64; /* struct s_141924f20_33 * */
    uint64_t f0x60_64; /* struct s_141924f20_34 * */
    uint64_t f0x68_64; /* struct s_141924f20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141924f20_0) == 112, "");

struct s_141924f20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141924f20_32) == 40, "");

struct s_141924f20_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141924f20_33) == 12, "");

struct s_141924f20_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141924f20_34) == 12, "");

struct s_141924f20_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141924f20_35) == 12, "");

struct s_141924f20_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141924f20_36) == 16, "");

// 0x141924f20 sub_141924f20 (848 bytes)
// likely: that there is no result (heuristic)
void sub_141924f20(struct s_141924f20_0 *a1, struct s_141924f20_1 *a2, uint64_t a3, uint32_t a4)
{
    void *v1, *v22;
    float v2, v3, v4, v8, v9, v10, v13, v14, v15, v24, v25, v26, v29;
    uint128_t v5, v6;
    uint16_t v7;
    bool v11;
    uint32_t v12, v16, v17, v21, v30, v32;
    int32_t v18;
    struct s_141924f20_32 *v19;
    uint64_t v20;
    struct s_141924f20_33 *v23;
    struct s_141924f20_34 *v27;
    struct s_141924f20_35 *v28;
    struct s_141924f20_36 *v31;

    if ((uint64_t)a2 >= a3) {
        return;
    }
    do {
        v1 = (void *)a1->f0x50_64;
        v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x0_16)) * a1->f0x28_f32;
        v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x2_16)) * a1->f0x2c_f32;
        v4 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x4_16)) * a1->f0x30_f32;
        v5 = v_sitof32x4((uint128_t)a2->f0x6_16);
        v6 = a2->f0x8_16;
        v7 = a2->f0xa_16;
        a1->f0x40_32 = a1->f0x40_32 + 1;
        v8 = as_f32((uint32_t)v5) * a1->f0x34_f32;
        v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)v7)) * a1->f0x3c_f32;
        v10 = as_f32((uint32_t)v_sitof32x4(v6)) * a1->f0x38_f32;
        v11 = a4 == 0;
        if (!v11) {
            v12 = 1;
            do {
                if ((a4 & v12) == 0) goto continue_b5;
                v13 = *(float_u *)(v1 + 4);
                v14 = *(float_u *)v1;
                v15 = *(float_u *)(v1 + 8);
                if (!(as_f32(as_u32(v14) & 0x7fffffff) * v8 + as_f32((uint32_t)((uint128_t)as_u32(v13) & 0x7fffffff)) * v10 + as_f32(as_u32(v15) & 0x7fffffff) * v9 >= v14 * v2 + v13 * v3 + v15 * v4 + *(float_u *)(v1 + 12))) {
                    v16 = 0;
                    goto L_b7;
                }
            continue_b5:
                v17 = v12 << 1;
                v12 = v17;
                v1 = v1 + 16;
            } while (v12 <= a4);
        }
        v16 = 1;
    L_b7:
        v18 = a2->f0xc_32;
        if (v18 <= -1) {
            if (v16 == 0) goto L_b19;
            v19 = (struct s_141924f20_32 *)a1->f0x18_64;
            v20 = v19->f0x18_64 + (uint64_t)((uint32_t)v18 & 0x3fffffff) * 12;
            a1->f0x58_64 = v19->f0x20_64 + (uint64_t)*(uint32_u *)v20 * 12;
            a1->f0x60_64 = v19->f0x20_64 + (uint64_t)*(uint32_u *)(v20 + 4) * 12;
            a1->f0x68_64 = v19->f0x20_64 + (uint64_t)*(uint32_u *)(v20 + 8) * 12;
            a1->f0x44_32 = a1->f0x44_32 + 1;
            if (!v11) {
                v21 = 1;
                v22 = (void *)a1->f0x50_64;
                do {
                    if ((a4 & v21) == 0) goto continue_b14;
                    v23 = (struct s_141924f20_33 *)a1->f0x58_64;
                    v24 = *(float_u *)(v22 + 4);
                    v25 = *(float_u *)v22;
                    v26 = *(float_u *)(v22 + 8);
                    v27 = (struct s_141924f20_34 *)a1->f0x60_64;
                    v28 = (struct s_141924f20_35 *)a1->f0x68_64;
                    v29 = *(float_u *)(v22 + 12);
                    if (!(v24 * v23->f0x4_f32 + v25 * v23->f0x0_f32 + v26 * v23->f0x8_f32 + v29 > 0.0f)) goto continue_b14;
                    if (v24 * v27->f0x4_f32 + v25 * v27->f0x0_f32 + v26 * v27->f0x8_f32 + v29 > 0.0f) {
                        if (v24 * v28->f0x4_f32 + v25 * v28->f0x0_f32 + v26 * v28->f0x8_f32 + v29 > 0.0f) goto L_b18;
                    }
                continue_b14:
                    v30 = v21 << 1;
                    v21 = v30;
                    v22 = v22 + 16;
                } while (v21 <= a4);
            }
            a1->f0x8_32 = a1->f0x8_32 | 4;
            v31 = (struct s_141924f20_36 *)a1->f0x20_64;
            v32 = a2->f0xc_32 & 0x3fffffff;
            if (v31->f0x4_32 == v31->f0x0_32) {
                sub_14177bcf0(v31, 1);
            }
            *(uint32_u *)(v31->f0x8_64 + ((uint64_t)v31->f0x4_32 << 2)) = v32;
            v31->f0x4_32 = v31->f0x4_32 + 1;
        }
    L_b18:
        if (v16 != 0) goto continue_b21;
    L_b19:
        if (v18 >= 0) {
            a2 = (void *)a2 + (uint64_t)a2->f0x14_32 * 24;
        }
    continue_b21:
        a2 = (void *)a2 + 24;
    } while ((uint64_t)a2 < a3);
    return;
}
