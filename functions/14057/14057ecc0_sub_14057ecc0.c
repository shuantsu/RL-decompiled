/* sub_14057ecc0 @ 0x14057ecc0
 * 781 bytes, 34 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14057ed5b sub_140581920
 *   0x14057ed78 (indirect)
 *   0x14057edc1 (indirect)
 *   0x14057ee11 sub_140581920
 *   0x14057ee30 (indirect)
 *   0x14057ee79 (indirect)
 *   0x14057eeb5 sub_140581920
 *   0x14057eed2 (indirect)
 *   0x14057ef12 (indirect)
 *   0x14057ef4d sub_140581920
 *   0x14057ef65 (indirect)
 *   0x14057efa9 (indirect)
 * structure: 20 ifs, 0 switches, 0 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_14057ecc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140567e10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct class_141ba3ad8; /* likely: a class, its layout is in types.h; fields used here: f0x20_8, f0x60_64 */

struct s_14057ecc0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057ecc0_3) == 684, "");

struct s_14057ecc0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[12];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[68];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[684];
    union { uint32_t f0x368_32; float f0x368_f32; };
    uint8_t _pad_0x36c[8];
    uint32_t f0x374_32;
    uint8_t _pad_0x378[4];
    uint32_t f0x37c_32;
    uint32_t f0x380_32;
    uint8_t _pad_0x384[3372];
    uint32_t f0x10b0_32;
    uint32_t f0x10b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057ecc0_2) == 4280, "");

struct s_14057ecc0_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057ecc0_0) == 24, "");

// 0x14057ecc0 sub_14057ecc0 (781 bytes)
// likely: the result (heuristic)
uint64_t sub_14057ecc0(struct s_14057ecc0_0 *a1, struct class_141ba3ad8 *a2, struct s_14057ecc0_2 *a3, struct s_14057ecc0_3 *a4)
{
    uint8_t v1, v8, v13, v18;
    float v2, v3, v4;
    uint16_t v5, v10, v15, v20;
    uint32_t v6, v9, v11, v14, v16, v19, v21;
    void *v7, *v12, *v17, *v23;
    uint64_t v22;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30[8];

    v1 = a2->f0x20_8 & 1;
    v2 = a3->f0xb0_f32 + a4->f0x2a0_f32;
    local_34 = as_u32(a4->f0x2a4_f32 + a3->f0xb4_f32);
    v3 = 1.0f / a3->f0x368_f32;
    local_38 = as_u32(v2);
    v4 = a4->f0x2a8_f32 + a3->f0xb8_f32;
    *(float_u *)&local_30[4] = v3;
    *(float_u *)local_30 = v4;
    if (v1 == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_b6;
        }
        if ((a2->f0x20_8 & 1) == 0) {
            a2->vt->vf6(a2) /* likely */;
        }
    }
L_b6:
    v5 = a1->f0x4_16;
    v6 = v5 > 15 ? 16 : (uint32_t)v5;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 134)(v7, a2->f0x60_64, a1->f0x0_16, a1->f0x2_16, v6, &local_38, 0xffffffff) /* likely */;
    }
    v8 = a2->f0x20_8 & 1;
    v9 = a3->f0x37c_32;
    local_38 = a3->f0x374_32;
    *(uint32_u *)local_30 = a3->f0x380_32;
    local_34 = v9;
    if (v8 == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_b15;
        }
        if ((a2->f0x20_8 & 1) == 0) {
            a2->vt->vf6(a2) /* likely */;
        }
    }
L_b15:
    v10 = a1->f0xa_16;
    v11 = v10 > 11 ? 12 : (uint32_t)v10;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 134)(v12, a2->f0x60_64, a1->f0x6_16, a1->f0x8_16, v11, &local_38, 0xffffffff) /* likely */;
    }
    v13 = a2->f0x20_8 & 1;
    v14 = a3->f0x58_32;
    local_38 = a3->f0x48_32;
    *(uint32_u *)local_30 = a3->f0x68_32;
    local_34 = v14;
    if (v13 == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_b23;
        }
        if ((a2->f0x20_8 & 1) == 0) {
            a2->vt->vf6(a2) /* likely */;
        }
    }
L_b23:
    v15 = a1->f0x10_16;
    v16 = v15 > 11 ? 12 : (uint32_t)v15;
    if (v16 != 0) {
        v17 = *(ptr_u *)&g_1424f43b0;
        VCALL(v17, 134)(v17, a2->f0x60_64, a1->f0xc_16, a1->f0xe_16, v16, &local_38, 0xffffffff) /* likely */;
    }
    v18 = a2->f0x20_8 & 1;
    v19 = a3->f0x10b4_32;
    local_38 = a3->f0x10b0_32;
    local_34 = v19;
    *(uint64_u *)local_30 = 0;
    if (v18 == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_b31;
        }
        if ((a2->f0x20_8 & 1) == 0) {
            a2->vt->vf6(a2) /* likely */;
        }
    }
L_b31:
    v20 = a1->f0x16_16;
    v21 = v20 > 15 ? 16 : (uint32_t)v20;
    if (v21 == 0) {
        v22 = 16;
    } else {
        v23 = *(ptr_u *)&g_1424f43b0;
        v22 = VCALL(v23, 134)(v23, a2->f0x60_64, a1->f0x12_16, a1->f0x14_16, v21, &local_38, 0xffffffff) /* likely */;
    }
    return v22;
}
