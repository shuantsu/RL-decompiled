/* sub_14191b9e0 @ 0x14191b9e0
 * 802 bytes, 18 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14191ba07 (indirect)
 *   0x14191ba10 (indirect)
 *   0x14191ba45 (indirect)
 *   0x14191bac2 sub_14186db60
 *   0x14191bb03 (indirect)
 *   0x14191bb19 sub_14186d6e0
 *   0x14191bb88 (indirect)
 *   0x14191bb95 sub_14186dc30
 *   0x14191bc62 sub_14186db60
 *   0x14191bca8 (indirect)
 *   0x14191bcbf sub_14186d6e0
 *   0x14191bcfd (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14191b9e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141914690_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14191b9e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[163];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint8_t _pad_0x128[16];
    union { uint32_t f0x138_32; float f0x138_f32; };
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    uint8_t f0x150_8;
    uint8_t _pad_0x151[107];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[176];
    union { uint32_t f0x270_32; float f0x270_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191b9e0_1) == 628, "");

struct s_14191b9e0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191b9e0_3) == 12, "");

struct s_14191b9e0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191b9e0_2) == 12, "");

struct s_14191b9e0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191b9e0_32) == 36, "");

// 0x14191b9e0 sub_14191b9e0 (802 bytes)
// likely: that there is no result (heuristic)
void sub_14191b9e0(void *a1, struct s_14191b9e0_1 *a2, struct s_14191b9e0_2 *a3, struct s_14191b9e0_3 *a4)
{
    void *v1, *v3;
    uint64_t v2;
    uint128_t v4, v23;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v25, v26,
        v27, v28, v29, v30;
    struct s_14191b9e0_32 *v24;

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)VCALL(a1, 2)(a1) /* likely */;
    v2 = VCALL(v1, 2)(v1) /* likely */;
    v3 = (void *)a2->f0x0_64;
    if (v2 == 0) {
        v4 = VTCALL(v3, 32)(a2) /* likely */;
        v5 = a2->f0x270_f32;
        v6 = v5 * a3->f0x0_f32;
        v7 = v5 * a3->f0x4_f32;
        v8 = v5 * a3->f0x8_f32;
        if (a2->f0x78_8 == 0) {
            if (!(v7 * v7 + v6 * v6 + v8 * v8 > as_f32((uint32_t)v4))) goto L_14191bb1e;
        }
        v9 = v6 + a2->f0x138_f32;
        v10 = v7 + a2->f0x13c_f32;
        v11 = v8 + a2->f0x140_f32;
        if ((a2->f0x1bc_32 & 0x8000) == 0) {
            sub_14186db60(a2);
        }
        a2->f0x150_8 = 1;
        a2->f0x13c_f32 = v10;
        a2->f0x138_f32 = v9;
        a2->f0x140_f32 = v11;
        if (v10 * v10 + v9 * v9 + v11 * v11 >= as_f32((uint32_t)VCALL(a2, 32)(a2) /* likely */)) {
            sub_14186d6e0(a2, 0.39999998f);
        }
    L_14191bb1e:
        v12 = a3->f0x8_f32;
        v13 = a3->f0x4_f32;
        v14 = a3->f0x0_f32;
        v15 = a4->f0x0_f32 - a2->f0x11c_f32;
        v16 = a4->f0x4_f32 - a2->f0x120_f32;
        v17 = a4->f0x8_f32 - a2->f0x124_f32;
        v18 = v12 * v15;
        v19 = v12 * v16 - v13 * v17;
        v20 = v14 * v16;
        v21 = v14 * v17 - v18;
        v22 = v13 * v15 - v20;
        v23 = VCALL(a2, 34)(a2, v20, v17, v18) /* likely */;
        v24 = (struct s_14191b9e0_32 *)sub_14186dc30(a2);
        v25 = v21 * v24->f0x1c_f32 + v19 * v24->f0x18_f32 + v22 * v24->f0x20_f32;
        v26 = v21 * v24->f0x4_f32 + v19 * v24->f0x0_f32 + v22 * v24->f0x8_f32;
        v27 = v21 * v24->f0x10_f32 + v19 * v24->f0xc_f32 + v22 * v24->f0x14_f32;
        if (a2->f0x78_8 == 0) {
            if (!(v27 * v27 + v26 * v26 + v25 * v25 > as_f32((uint32_t)v23))) {
                return;
            }
        }
        v28 = v26 + a2->f0x144_f32;
        v29 = v27 + a2->f0x148_f32;
        v30 = v25 + a2->f0x14c_f32;
        if ((a2->f0x1bc_32 & 0x8000) == 0) {
            sub_14186db60(a2);
        }
        a2->f0x150_8 = 1;
        a2->f0x148_f32 = v29;
        a2->f0x144_f32 = v28;
        a2->f0x14c_f32 = v30;
        if (!(v29 * v29 + v28 * v28 + v30 * v30 >= as_f32((uint32_t)VCALL(a2, 34)(a2) /* likely */))) {
            return;
        }
        sub_14186d6e0(a2, 0.39999998f);
        return;
    }
    VTCALL(v3, 10)(a2, a3, a4, 1) /* likely */;
    return;
}
