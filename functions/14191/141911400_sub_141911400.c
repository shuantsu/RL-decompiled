/* sub_141911400 @ 0x141911400
 * 723 bytes, 13 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419114ec sub_1417bd820
 *   0x1419116b5 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141911400(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141911400_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[124];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[448];
    uint64_t f0x248_64; /* pointer */
    uint8_t _pad_0x250[16];
    uint64_t f0x260_64; /* pointer */
    uint8_t _pad_0x268[16];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[232];
    uint64_t f0x368_64; /* pointer */
    uint64_t f0x370_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141911400_0) == 888, "");

struct s_1417bd820_0; /* likely: accessed elsewhere (types.h) */

struct s_141911400_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141911400_32) == 48, "");

struct s_141911400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* struct s_141911400_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141911400_33) == 384, "");

struct s_141911400_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[503];
    union { uint32_t f0x270_32; float f0x270_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141911400_34) == 628, "");

// 0x141911400 sub_141911400 (723 bytes)
// likely: the result (heuristic)
uint64_t sub_141911400(struct s_141911400_0 *a1, float a2)
{
    int64_t v1;
    uint32_t v2;
    uint64_t v3, v5, v6, v7, v25, v26;
    uint8_t v4, v24;
    uint16_t v8, v9;
    struct s_141911400_33 *v10;
    void *v11, *v13, *v14, *v28, *v30, *v32;
    struct s_1417bd820_0 *v12;
    float v15, v16, v17, v18, v20, v21, v22, v27, v29, v31, v33, v34, v35, v36, v37, v38;
    struct s_141911400_32 *v19;
    struct s_141911400_34 *v23;

    v1 = a1->f0x370_64 - a1->f0x368_64;
    v2 = v1 / 40;
    if (v2 == 0) {
        return (uint64_t)((int64_t)mulhi_s64((uint64_t)v1, 0x6666666666666667) >> 4) >> 63;
    }
    v3 = 0;
    v4 = 0;
    v5 = v2;
    do {
        v6 = v3 + a1->f0x368_64;
        v7 = *(uint32_u *)(v6 + 12);
        v8 = *(uint16_u *)(a1->f0x278_64 + (v7 << 1));
        v9 = v8 & 0x401;
        if (v9 != 1) {
            v10 = (struct s_141911400_33 *)(uint64_t)v9;
            goto continue_b9;
        }
        v11 = (void *)(v6 + 32);
        v12 = *(ptr_u *)v11;
        v13 = (void *)(v6 + 4);
        v14 = (void *)(v6 + 8);
        if (v12 == NULL) {
            v15 = 0.0f;
            v16 = *(float_u *)v6;
            v17 = *(float_u *)v13;
            v18 = *(float_u *)v14;
            v10 = (struct s_141911400_33 *)(uint64_t)v9;
        } else {
            v19 = (struct s_141911400_32 *)sub_1417bd820(v12);
            v20 = *(float_u *)v13;
            v21 = *(float_u *)v6;
            v22 = *(float_u *)v14;
            v16 = v20 * v19->f0x4_f32 + v21 * v19->f0x0_f32 + v22 * v19->f0x8_f32 + v19->f0x24_f32;
            v17 = v21 * v19->f0xc_f32 + v20 * v19->f0x10_f32 + v22 * v19->f0x14_f32 + v19->f0x28_f32;
            v18 = v21 * v19->f0x18_f32 + v20 * v19->f0x1c_f32 + v22 * v19->f0x20_f32 + v19->f0x2c_f32;
            v10 = *(ptr_u *)v11;
            v23 = (struct s_141911400_34 *)v10->f0x178_64;
            if (v23 == NULL) {
                v15 = 0.0f;
            } else {
                v24 = v23->f0x78_8 != 0;
                v15 = v23->f0x270_f32;
                v4 = v4 | v24;
                v10 = (struct s_141911400_33 *)(((uint64_t)v10 & 0xffffffffffffff00) | v24);
            }
        }
        if (((uint8_t)v8 & 2) != 0) {
            v25 = (v7 << 4) + a1->f0x260_64;
            *(float_u *)v25 = v16;
            *(float_u *)(v25 + 4) = v17;
            *(float_u *)(v25 + 8) = v18;
        } else {
            v26 = v7 << 4;
            v27 = *(float_u *)(a1->f0x248_64 + v26 + 12);
            v10 = (struct s_141911400_33 *)a1->f0x260_64;
            v28 = (void *)v10 + v26;
            v29 = v16 - *(float_u *)v28;
            v30 = v28 + 4;
            v31 = v17 - *(float_u *)v30;
            v32 = v28 + 8;
            v33 = v18 - *(float_u *)v32;
            v34 = 1.0f / (v27 + v15);
            v35 = v34 * v27;
            v36 = as_f32(as_u32(v34 * (1.0f / a2)) ^ 0x80000000);
            v37 = v31 * v35 + *(float_u *)v30;
            v38 = v33 * v35 + *(float_u *)v32;
            *(float_u *)v28 = v29 * v35 + *(float_u *)v28;
            *(float_u *)v30 = v37;
            *(float_u *)v32 = v38;
            *(float_u *)(v6 + 16) = v29 * v36;
            *(float_u *)(v6 + 20) = v31 * v36;
            *(float_u *)(v6 + 24) = v33 * v36;
        }
    continue_b9:
        v3 = v3 + 40;
        v5 = v5 - 1;
    } while (v5 != 0);
    if (v4 != 0) {
        v10 = (struct s_141911400_33 *)VCALL(a1, 93)(a1, a1->f0x84_32) /* likely */;
    }
    return (uint64_t)v10;
}
