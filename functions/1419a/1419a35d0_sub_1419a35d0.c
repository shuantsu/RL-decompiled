/* sub_1419a35d0 @ 0x1419a35d0
 * 728 bytes, 12 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419a3628 (indirect)
 *   0x1419a3634 (indirect)
 *   0x1419a36e1 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1419a35d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30 (unused), i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60, i64 a12@stack+0x68)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 72 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419a35d0_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1419a35d0_2) == 36, "");

struct s_1419a35d0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a35d0_32) == 12, "");

struct s_1419a35d0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a35d0_33) == 12, "");

struct s_1419a35d0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a35d0_34) == 12, "");

// 0x1419a35d0 sub_1419a35d0 (728 bytes)
// likely: the result (heuristic)
int8_t sub_1419a35d0(void *a1, void *a2, struct s_1419a35d0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13)
{
    void *v1, *v4, *v6, *v9, *v10, *v11, *v25;
    uint64_t v2, v3, v8, v12, v13;
    struct s_1419a35d0_32 *v5;
    uint32_t v7, v26;
    float v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v27, v28, v29, v31, v32;
    struct s_1419a35d0_33 *v22;
    struct s_1419a35d0_34 *v30;
    uint32_t local_88;
    uint64_t local_80;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a11;
    *(uint32_u *)a10 = 0xffffffff;
    v2 = VCALL(a1, 5)(a1) /* likely */;
    v3 = VCALL(a1, 7)(a1) /* likely */;
    local_80 = v3;
    if ((uint32_t)v2 == 0) {
        v4 = (void *)a12;
        *(uint32_u *)v4 = (uint32_t)(((uint64_t)v1 - a11) >> 2);
        return 1;
    }
    v5 = (struct s_1419a35d0_32 *)a7;
    v6 = (void *)a8;
    v7 = 0;
    for (;;) {
        v8 = (uint64_t)v7 * 44 + v3;
        v9 = (void *)(v8 + 20);
        v10 = (void *)(v8 + 24);
        v11 = (void *)(v8 + 28);
        if (!(v5->f0x0_f32 * *(float_u *)v9 + v5->f0x4_f32 * *(float_u *)v10 + v5->f0x8_f32 * *(float_u *)v11 >= 0.0f)) goto continue_b8;
        v12 = a13;
        v13 = a5;
        *(uint32_u *)v1 = v7;
        v14 = *(float_u *)(v8 + 40);
        v15 = *(float_u *)(v8 + 36);
        VCALL(a2, 2)(a2, v9, v13, v12, &shadow_0, &local_88) /* likely */;
        v16 = as_f32(shadow_0);
        if (!(v14 >= v16)) break;
        v17 = as_f32(local_88);
        if (!(v17 >= v15)) break;
        v18 = f32_min_x86(v14 - v16, v17 - v15);
        if (!(v18 >= *(float_u *)v6)) {
            v19 = *(float_u *)v10;
            v20 = *(float_u *)v9;
            v21 = *(float_u *)v11;
            v22 = (struct s_1419a35d0_33 *)a9;
            v23 = v20 * a3->f0x4_f32 + v19 * a3->f0x10_f32 + v21 * a3->f0x1c_f32;
            v24 = v20 * a3->f0x8_f32 + v19 * a3->f0x14_f32 + v21 * a3->f0x20_f32;
            v22->f0x0_f32 = v20 * a3->f0x0_f32 + v19 * a3->f0xc_f32 + v21 * a3->f0x18_f32;
            v22->f0x4_f32 = v23;
            v22->f0x8_f32 = v24;
            v25 = (void *)a10;
            *(float_u *)v6 = v18;
            *(uint32_u *)v25 = v7;
        }
        v3 = local_80;
        v1 = v1 + 4;
    continue_b8:
        v26 = v7 + 1;
        if (v26 >= (uint32_t)v2) {
            v4 = (void *)a12;
            *(uint32_u *)v4 = (uint32_t)(((uint64_t)v1 - a11) >> 2);
            return 1;
        }
        v7 = v26;
    }
    v27 = *(float_u *)v10;
    v28 = *(float_u *)v9;
    v29 = *(float_u *)v11;
    v30 = (struct s_1419a35d0_34 *)a9;
    v31 = v28 * a3->f0x4_f32 + v27 * a3->f0x10_f32 + v29 * a3->f0x1c_f32;
    v32 = v28 * a3->f0x8_f32 + v27 * a3->f0x14_f32 + v29 * a3->f0x20_f32;
    v30->f0x0_f32 = v28 * a3->f0x0_f32 + v27 * a3->f0xc_f32 + v29 * a3->f0x18_f32;
    v30->f0x4_f32 = v31;
    v30->f0x8_f32 = v32;
    return 0;
}
