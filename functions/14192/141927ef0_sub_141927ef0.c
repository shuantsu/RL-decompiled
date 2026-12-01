/* sub_141927ef0 @ 0x141927ef0
 * 719 bytes, 34 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419280a4 sub_141928620
 *   0x1419280cd sub_14177bcf0
 *   0x14192812c sub_141928620
 *   0x141928157 sub_14177bcf0
 * structure: 19 ifs, 0 switches, 1 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141927ef0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141926fd0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141927ef0_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141927ef0_1) == 20, "");

struct s_141927ef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* struct s_141927ef0_32 * */
    uint64_t f0x20_64; /* struct s_141927ef0_33 * */
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141927ef0_0) == 88, "");

struct s_141927ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141927ef0_32) == 40, "");

struct s_141927ef0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141927ef0_33) == 16, "");

// 0x141927ef0 sub_141927ef0 (719 bytes)
// likely: that there is no result (heuristic)
void sub_141927ef0(struct s_141927ef0_0 *a1, struct s_141927ef0_1 *a2, uint64_t a3)
{
    float v1, v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint128_t v4;
    uint16_t v5;
    int32_t v18;
    struct s_141927ef0_32 *v19, *v25;
    void *v20, *v26;
    uint64_t v21, v27;
    struct s_141927ef0_33 *v22, *v28;
    uint32_t v23, v24, v29;

    if ((uint64_t)a2 >= a3) {
        return;
    }
    do {
        v1 = a1->f0x48_f32 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x0_16)) * a1->f0x28_f32;
        v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x2_16)) * a1->f0x2c_f32;
        v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x4_16)) * a1->f0x30_f32;
        v4 = a2->f0x8_16;
        v5 = a2->f0xa_16;
        v6 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x6_16)) * a1->f0x34_f32;
        a1->f0x40_32 = a1->f0x40_32 + 1;
        v7 = as_f32((uint32_t)v_sitof32x4(v4)) * a1->f0x38_f32;
        v8 = v6 + v1;
        v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)v5)) * a1->f0x3c_f32;
        if (v8 >= 0.0f) {
            v10 = v1 - v6;
            if (!(v10 > 0.0f)) {
                v11 = 0.0f;
                goto L_b7;
            }
            v11 = v10 * v10;
        } else {
            v11 = v8 * v8;
        }
        if (!(v11 > a1->f0x54_f32)) {
        L_b7:
            v12 = a1->f0x4c_f32 - v2;
            v13 = v7 + v12;
            if (v13 >= 0.0f) {
                v14 = v12 - v7;
                if (!(v14 > 0.0f)) goto L_b12;
                v11 = v11 + v14 * v14;
            } else {
                v11 = v11 + v13 * v13;
            }
            if (v11 > a1->f0x54_f32) goto L_b28;
        L_b12:
            v15 = a1->f0x50_f32 - v3;
            v16 = v9 + v15;
            if (v16 >= 0.0f) {
                v17 = v15 - v9;
                if (!(v17 > 0.0f)) goto L_b17;
                v11 = v11 + v17 * v17;
            } else {
                v11 = v11 + v16 * v16;
            }
            if (v11 > a1->f0x54_f32) goto L_b28;
        L_b17:
            if (!(v11 > a1->f0x54_f32)) {
                v18 = a2->f0xc_32;
                if (v18 > -1) goto continue_b30;
                v19 = (struct s_141927ef0_32 *)a1->f0x18_64;
                v20 = (void *)v19->f0x20_64;
                v21 = v19->f0x18_64 + (uint64_t)((uint32_t)v18 & 0x3fffffff) * 12;
                if ((uint32_t)sub_141928620(a1, v20 + (uint64_t)*(uint32_u *)v21 * 12, v20 + (uint64_t)*(uint32_u *)(v21 + 4) * 12, v20 + (uint64_t)*(uint32_u *)(v21 + 8) * 12) != 0) {
                    a1->f0x8_32 = a1->f0x8_32 | 4;
                    v22 = (struct s_141927ef0_33 *)a1->f0x20_64;
                    v23 = a2->f0xc_32 & 0x3fffffff;
                    if (v22->f0x4_32 == v22->f0x0_32) {
                        sub_14177bcf0(v22, 1);
                    }
                    *(uint32_u *)(v22->f0x8_64 + ((uint64_t)v22->f0x4_32 << 2)) = v23;
                    v22->f0x4_32 = v22->f0x4_32 + 1;
                }
                v24 = a2->f0xc_32;
                if (!((v24 >> 30) & 1)) goto continue_b30;
                v25 = (struct s_141927ef0_32 *)a1->f0x18_64;
                v26 = (void *)v25->f0x20_64;
                v27 = v25->f0x18_64 + (uint64_t)((v24 & 0x3fffffff) + 1) * 12;
                if ((uint32_t)sub_141928620(a1, v26 + (uint64_t)*(uint32_u *)v27 * 12, v26 + (uint64_t)*(uint32_u *)(v27 + 4) * 12, v26 + (uint64_t)*(uint32_u *)(v27 + 8) * 12) == 0) goto continue_b30;
                a1->f0x8_32 = a1->f0x8_32 | 4;
                v28 = (struct s_141927ef0_33 *)a1->f0x20_64;
                v29 = (a2->f0xc_32 & 0x3fffffff) + 1;
                if (v28->f0x4_32 == v28->f0x0_32) {
                    sub_14177bcf0(v28, 1);
                }
                *(uint32_u *)(v28->f0x8_64 + ((uint64_t)v28->f0x4_32 << 2)) = v29;
                v28->f0x4_32 = v28->f0x4_32 + 1;
                goto continue_b30;
            }
        }
    L_b28:
        if ((a2->f0xc_32 & 0x40000000) == 0) {
            a2 = (void *)a2 + (uint64_t)a2->f0x10_32 * 20;
        }
    continue_b30:
        a2 = (void *)a2 + 20;
    } while ((uint64_t)a2 < a3);
    return;
}
