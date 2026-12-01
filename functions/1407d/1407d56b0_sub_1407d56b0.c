/* sub_1407d56b0 @ 0x1407d56b0
 * 976 bytes, 28 blocks, 222 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d5753 sqrt (import)
 *   0x1407d581f sub_1407e4a60
 *   0x1407d5837 sub_1407e4a60
 *   0x1407d5852 sub_1407e4a60
 *   0x1407d586a sub_1407e4a60
 *   0x1407d58dc sub_14038f5c0
 *   0x1407d5972 sub_14038f5c0
 *   0x1407d59c6 sub_14038f5c0
 *   0x1407d5a34 (indirect)
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422dbfbc g_1422dbfbc read 4
 *   0x1422dc070 g_1422dc070 read 4
 * interface:
 *   signature: void sub_1407d56b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14037be70_1 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct class_141ca2768; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32 */

struct s_1407d56b0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d56b0_0) == 12, "");

struct s_1407d56b0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d56b0_2) == 12, "");

struct s_1407d56b0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d56b0_1) == 12, "");

struct s_1407d56b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_1407d56b0_32 * */
    uint64_t f0x30_64; /* struct s_1407d56b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d56b0_32) == 56, "");

// 0x1407d56b0 sub_1407d56b0 (976 bytes)
// likely: that there is no result (heuristic)
void sub_1407d56b0(struct s_1407d56b0_0 *a1, struct s_1407d56b0_1 *a2, struct s_1407d56b0_2 *a3, struct class_141ca2768 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t v9, v25, v27, v33;
    double v10;
    struct s_1407d56b0_32 *v11, *v24, *v26, *v32, *v34;
    uint32_t v21, v23, v29, v31;
    uint64_t v22, v28, v30;
    uint8_t local_b8[32];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    v3 = a1->f0x8_f32;
    v4 = a2->f0x8_f32 - v3;
    v5 = a2->f0x0_f32 - v1;
    v6 = a2->f0x4_f32 - v2;
    v7 = v4 * v4;
    v8 = v6 * v6 + v5 * v5 + v7;
    v9 = v_fconvert32to64x2((uint64_t)as_u32(v8));
    if (0.0 > as_f64((uint64_t)v9)) {
        v10 = as_f64((uint64_t)sqrt(v9, v7, v8) /* likely */);
    } else {
        v10 = as_f64((uint64_t)v_fsqrt64x2(v9));
    }
    if (*(float_u *)&g_1422dbfbc > (float)v10) {
        return;
    }
    v11 = (struct s_1407d56b0_32 *)a4->f0x8_64;
    v12 = v5 * 0.5f + v1;
    v13 = v6 * 0.5f + v2;
    v14 = v4 * 0.5f + v3;
    v15 = v12 - a3->f0x0_f32;
    v16 = v13 - a3->f0x4_f32;
    v17 = v14 - a3->f0x8_f32;
    while (v11 != NULL) {
        v18 = v11->f0x18_f32 - a3->f0x0_f32;
        v19 = v11->f0x1c_f32 - a3->f0x4_f32;
        v20 = v11->f0x20_f32 - a3->f0x8_f32;
        if ((uint32_t)sub_1407e4a60(v11, a1, *(uint32_u *)&g_1422dc070) != 0) {
            if ((uint32_t)sub_1407e4a60((void *)v11 + 12, a2, *(uint32_u *)&g_1422dc070) != 0) {
                return;
            }
        }
        if ((uint32_t)sub_1407e4a60(v11, a2, *(uint32_u *)&g_1422dc070) != 0) {
            if ((uint32_t)sub_1407e4a60((void *)v11 + 12, a1, *(uint32_u *)&g_1422dc070) != 0) {
                return;
            }
        }
        if (!(v18 * v18 + v19 * v19 + v20 * v20 >= v16 * v16 + v15 * v15 + v17 * v17)) goto continue_1407d5897;
        v21 = a1->f0x8_32;
        *(uint64_u *)local_b8 = a1->f0x0_64;
        v22 = a2->f0x0_64;
        *(uint32_u *)&local_b8[8] = v21;
        v23 = a2->f0x8_32;
        *(uint64_u *)&local_b8[12] = v22;
        *(float_u *)&local_b8[24] = v12;
        *(float_u *)&local_b8[28] = v13;
        *(uint32_u *)&local_b8[20] = v23;
        if ((uint64_t)v11 != a4->f0x8_64) {
            v24 = (struct s_1407d56b0_32 *)sub_14038f5c0(56) /* likely */;
            shadow_0 = (uint64_t)v24;
            if (v24 == NULL) {
                return;
            }
            v25 = *(uint128_u *)&local_b8[16];
            *(uint128_u *)v24 = *(uint128_u *)local_b8;
            *(uint128_u *)((void *)v24 + 16) = v25;
            v24->f0x20_f32 = v14;
            v24->f0x28_64 = 0;
            v24->f0x30_64 = 0;
            v24->f0x30_64 = v11->f0x30_64;
            v24->f0x28_64 = (uint64_t)v11;
            *(ptr_u *)(v11->f0x30_64 + 40) = v24;
            v11->f0x30_64 = (uint64_t)v24;
            a4->vt->vf1_SetCount(a4, a4->f0x18_32 + 1) /* likely */;
            return;
        }
        v26 = (struct s_1407d56b0_32 *)sub_14038f5c0(56) /* likely */;
        shadow_0 = (uint64_t)v26;
        if (v26 == NULL) {
            return;
        }
        v27 = *(uint128_u *)&local_b8[16];
        *(uint128_u *)v26 = *(uint128_u *)local_b8;
        *(uint128_u *)((void *)v26 + 16) = v27;
        v26->f0x20_f32 = v14;
        v26->f0x28_64 = 0;
        v26->f0x30_64 = 0;
        v28 = a4->f0x8_64;
        if (v28 == 0) {
            a4->f0x10_64 = (uint64_t)v26;
            a4->f0x8_64 = (uint64_t)v26;
            a4->vt->vf1_SetCount(a4, a4->f0x18_32 + 1) /* likely */;
            return;
        }
        v26->f0x28_64 = v28;
        *(ptr_u *)(a4->f0x8_64 + 48) = v26;
        a4->f0x8_64 = (uint64_t)v26;
        a4->vt->vf1_SetCount(a4, a4->f0x18_32 + 1) /* likely */;
        return;
    continue_1407d5897:
        v11 = (struct s_1407d56b0_32 *)v11->f0x28_64;
    }
    v29 = a1->f0x8_32;
    *(uint64_u *)local_b8 = a1->f0x0_64;
    v30 = a2->f0x0_64;
    *(uint32_u *)&local_b8[8] = v29;
    v31 = a2->f0x8_32;
    *(uint64_u *)&local_b8[12] = v30;
    *(float_u *)&local_b8[24] = v12;
    *(float_u *)&local_b8[28] = v13;
    *(uint32_u *)&local_b8[20] = v31;
    v32 = (struct s_1407d56b0_32 *)sub_14038f5c0(56) /* likely */;
    shadow_0 = (uint64_t)v32;
    if (v32 != NULL) {
        v33 = *(uint128_u *)&local_b8[16];
        *(uint128_u *)v32 = *(uint128_u *)local_b8;
        *(uint128_u *)((void *)v32 + 16) = v33;
        v32->f0x20_f32 = v14;
        v32->f0x28_64 = 0;
        v32->f0x30_64 = 0;
        v34 = (struct s_1407d56b0_32 *)a4->f0x10_64;
        if (v34 == NULL) {
            a4->f0x8_64 = (uint64_t)v32;
        } else {
            v34->f0x28_64 = (uint64_t)v32;
            v32->f0x30_64 = a4->f0x10_64;
        }
        a4->f0x10_64 = (uint64_t)v32;
        a4->vt->vf1_SetCount(a4, a4->f0x18_32 + 1) /* likely */;
    }
    return;
}
