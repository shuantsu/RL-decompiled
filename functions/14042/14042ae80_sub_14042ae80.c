/* sub_14042ae80 @ 0x14042ae80
 * 778 bytes, 8 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14042af79 sinf (import)
 *   0x14042af9d cosf (import)
 *   0x14042b03e (indirect)
 *   0x14042b06c sinf (import)
 *   0x14042b077 cosf (import)
 *   0x14042b102 (indirect)
 *   0x14042b136 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b86118 slot 15, class_141b86258 slot 17
 * vtable slots:
 *   slot 15 of 0x141b86118 vtable_141b86118 [code]
 *   slot 17 of 0x141b86258 vtable_141b86258 [code]
 * interface:
 *   signature: void sub_14042ae80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i8 a9@stack+0x50, i32 a10@stack+0x58)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 52 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14042ae80_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042ae80_3) == 12, "");

struct s_14042ae80_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042ae80_1) == 12, "");

struct s_14042ae80_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042ae80_2) == 12, "");

// 0x14042ae80 sub_14042ae80 (778 bytes)
// likely: that there is no result (heuristic)
void sub_14042ae80(void *a1, struct s_14042ae80_1 *a2, struct s_14042ae80_2 *a3, struct s_14042ae80_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint8_t a10, uint32_t a11)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v14, v15, v16, v17, v20, v22, v23, v30, v31;
    int32_t v11, v12, v32;
    uint128_t v13, v18, v25, v26, v27, v28;
    uint8_t v19;
    uint64_t v21;
    uint32_t v24;
    void *v29;
    uint8_t local_d8[16];
    uint8_t local_c8[16];

    v1 = as_f32(a11) * 0.017453292f;
    v2 = a4->f0x0_f32;
    v3 = a4->f0x4_f32;
    v4 = a4->f0x8_f32;
    v5 = a3->f0x0_f32;
    v6 = v4 * a3->f0x4_f32 - v3 * a3->f0x8_f32;
    v7 = as_f32(a7);
    v8 = as_f32(a8) - v7;
    v9 = v2 * a3->f0x8_f32 - v5 * v4;
    v10 = v5 * v3 - v2 * a3->f0x4_f32;
    v11 = f32_to_i32_trunc(v8 / v1);
    v12 = v11 == 0 ? 1 : v11;
    v13 = sinf(v7, v1) /* likely */;
    v14 = as_f32(a6);
    v15 = v6 * v14;
    v16 = v9 * v14;
    v17 = v10 * v14;
    v18 = cosf(v7) /* likely */;
    v19 = a10;
    v20 = as_f32(a5);
    v21 = a9;
    *(uint32_u *)&local_d8[12] = 0;
    v22 = v3 * v20 * as_f32((uint32_t)v18) + a2->f0x4_f32 + as_f32((uint32_t)v13) * v16;
    v23 = v4 * v20 * as_f32((uint32_t)v18) + a2->f0x8_f32 + as_f32((uint32_t)v13) * v17;
    *(float_u *)local_d8 = v2 * v20 * as_f32((uint32_t)v18) + a2->f0x0_f32 + as_f32((uint32_t)v13) * v15;
    *(float_u *)&local_d8[4] = v22;
    *(float_u *)&local_d8[8] = v23;
    if (v19 != 0) {
        VCALL(a1, 2)(a1, a2, local_d8, v21) /* likely */;
    }
    v24 = 1;
    while ((int32_t)v24 <= v12) {
        v25 = v_sitof32x4((uint128_t)v24);
        v26 = insert128(v25, as_u32(as_f32((uint32_t)v25) * v8 / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v12)) + v7), 0, 32);
        v27 = sinf(v26) /* likely */;
        v28 = cosf(v26) /* likely */;
        v29 = *(ptr_u *)a1;
        *(uint32_u *)&local_c8[12] = 0;
        v30 = v20 * a4->f0x4_f32 * as_f32((uint32_t)v28) + a2->f0x4_f32 + as_f32((uint32_t)v27) * v16;
        v31 = v20 * a4->f0x8_f32 * as_f32((uint32_t)v28);
        *(float_u *)local_c8 = v20 * a4->f0x0_f32 * as_f32((uint32_t)v28) + a2->f0x0_f32 + as_f32((uint32_t)v27) * v15;
        *(float_u *)&local_c8[4] = v30;
        *(float_u *)&local_c8[8] = v31 + a2->f0x8_f32 + as_f32((uint32_t)v27) * v17;
        VTCALL(v29, 2)(a1, local_d8, local_c8, v21) /* likely */;
        v32 = v24 + 1;
        *(uint128_u *)local_d8 = *(uint128_u *)local_c8;
        v24 = v32;
    }
    if (a10 != 0) {
        VCALL(a1, 2)(a1, a2, local_d8, v21) /* likely */;
    }
    return;
}
