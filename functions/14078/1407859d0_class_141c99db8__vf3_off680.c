/* class_141c99db8::vf3_off680 @ 0x1407859d0
 * name: class_141c99db8::vf3_off680 (vtable); C name class_141c99db8__vf3_off680
 * 592 bytes, 17 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140785a7a sub_1402d7bd0
 *   0x140785a9a sub_140324c10
 *   0x140785ae6 sub_1402d7bd0
 *   0x140785b06 sub_140324c10
 *   0x140785b49 sub_1402d7bd0
 *   0x140785b69 sub_140324c10
 *   0x140785ba1 sub_1402d7bd0
 *   0x140785bc1 sub_140324c10
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c99db8 (slot 3 of its table at +0x2a8, overrides _purecall)
 * vtable slots:
 *   slot 3 of 0x141c9a478 vtable_141c9a478 [code]
 * interface:
 *   signature: i32@rax class_141c99db8__vf3_off680(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407859d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407859d0_1) == 16, "");

struct class_141c99ce0; /* likely: a class, its layout is in types.h */

struct s_1407859d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint64_t f0xb4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407859d0_32) == 188, "");

// 0x1407859d0 class_141c99db8__vf3_off680 (592 bytes)
// likely: the result (heuristic)
int32_t class_141c99db8__vf3_off680(struct class_141c99ce0 *this, struct s_1407859d0_1 *a2)
{
    int32_t v1, v3, v7, v15, v16, v17, v22, v23, v24, v28, v29, v30;
    struct s_1407859d0_32 *v2;
    uint128_t v4, v6;
    uint64_t v5, v12, v13, v14, v18, v19, v21, v25, v26, v27, v31, v32, v33;
    float v8, v9, v10, v11, v20;
    uint8_t local_a8[8];
    uint64_t local_88;

    v1 = a2->f0x8_32;
    v2 = *(ptr_u *)((void *)this - 160);
    v3 = v1 + 1;
    v4 = *(uint128_u *)((void *)v2 + 164);
    v5 = v2->f0xb4_64;
    local_88 = v5;
    a2->f0x8_32 = v3;
    v6 = v_shuffle32x4(v4, v4, 1, 1, 5, 5);
    v7 = a2->f0xc_32;
    v8 = as_f32((uint32_t)v6) + as_f32((uint32_t)v5);
    v9 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 3, 3, 7, 7));
    v10 = as_f32((uint32_t)v4) + v9;
    v11 = as_f32((uint32_t)(v5 >> 32)) * 0.5f + as_f32((uint32_t)v_shuffle32x4(v4, v4, 2, 2, 6, 6));
    if (v3 > v7) {
        v12 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v7, 12);
        a2->f0xc_32 = v12;
        v13 = a2->f0x0_64;
        if (v13 != 0 || (int32_t)v12 >= 1) {
            a2->f0x0_64 = sub_140324c10(v13, (uint32_t)(v12 * 3) << 2, 8) /* likely */;
        }
    }
    v14 = a2->f0x0_64 + (int64_t)v1 * 12;
    *(float_u *)v14 = v10;
    *(float_u *)(v14 + 4) = v8;
    *(float_u *)(v14 + 8) = v11;
    v15 = a2->f0x8_32;
    v16 = a2->f0xc_32;
    *(float_u *)local_a8 = as_f32((uint32_t)v4) - v9;
    *(float_u *)&local_a8[4] = v8;
    v17 = v15 + 1;
    a2->f0x8_32 = v17;
    if (v17 > v16) {
        v18 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v16, 12);
        a2->f0xc_32 = v18;
        v19 = a2->f0x0_64;
        if (v19 != 0 || (int32_t)v18 >= 1) {
            a2->f0x0_64 = sub_140324c10(v19, (uint32_t)(v18 * 3) << 2, 8) /* likely */;
        }
    }
    v20 = as_f32((uint32_t)v6) - as_f32((uint32_t)v5);
    v21 = a2->f0x0_64 + (int64_t)v15 * 12;
    *(uint64_u *)v21 = *(uint64_u *)local_a8;
    *(float_u *)(v21 + 8) = v11;
    v22 = a2->f0x8_32;
    v23 = a2->f0xc_32;
    *(float_u *)&local_a8[4] = v20;
    v24 = v22 + 1;
    a2->f0x8_32 = v24;
    if (v24 > v23) {
        v25 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v23, 12);
        a2->f0xc_32 = v25;
        v26 = a2->f0x0_64;
        if (v26 != 0 || (int32_t)v25 >= 1) {
            a2->f0x0_64 = sub_140324c10(v26, (uint32_t)(v25 * 3) << 2, 8) /* likely */;
        }
    }
    v27 = a2->f0x0_64 + (int64_t)v22 * 12;
    *(uint64_u *)v27 = *(uint64_u *)local_a8;
    *(float_u *)(v27 + 8) = v11;
    v28 = a2->f0x8_32;
    v29 = a2->f0xc_32;
    v30 = v28 + 1;
    a2->f0x8_32 = v30;
    if (v30 > v29) {
        v31 = sub_1402d7bd0((uint32_t)v30, (uint32_t)v29, 12);
        a2->f0xc_32 = v31;
        v32 = a2->f0x0_64;
        if (v32 != 0 || (int32_t)v31 >= 1) {
            a2->f0x0_64 = sub_140324c10(v32, (uint32_t)(v31 * 3) << 2, 8) /* likely */;
        }
    }
    v33 = a2->f0x0_64 + (int64_t)v28 * 12;
    *(uint64_u *)v33 = v_shuffle32x4(insert128(v4, as_u32(v10), 0, 32), insert128(v6, as_u32(v20), 0, 32), 0, 4, 1, 5);
    *(float_u *)(v33 + 8) = v11;
    return 1;
}
