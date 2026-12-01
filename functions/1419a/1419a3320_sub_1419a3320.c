/* sub_1419a3320 @ 0x1419a3320
 * 682 bytes, 11 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419a3370 (indirect)
 *   0x1419a337c (indirect)
 *   0x1419a342c (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1419a3320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30 (unused), i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419a3320_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1419a3320_2) == 36, "");

struct s_1419a3320_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a3320_32) == 12, "");

struct s_1419a3320_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a3320_33) == 12, "");

struct s_1419a3320_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a3320_34) == 12, "");

// 0x1419a3320 sub_1419a3320 (682 bytes)
// likely: the result (heuristic)
int8_t sub_1419a3320(void *a1, void *a2, struct s_1419a3320_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1, v6, v7;
    void *v2, *v4, *v8, *v9, *v10;
    struct s_1419a3320_32 *v3;
    uint32_t v5, v22;
    float v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v23, v24, v25, v27, v28;
    struct s_1419a3320_33 *v19;
    struct s_1419a3320_34 *v26;
    uint32_t local_88;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    *(uint32_u *)a10 = 0xffffffff;
    v1 = VCALL(a1, 5)(a1) /* likely */;
    v2 = (void *)VCALL(a1, 7)(a1) /* likely */;
    if ((uint32_t)v1 == 0) {
        return 1;
    }
    v3 = (struct s_1419a3320_32 *)a7;
    v4 = (void *)a8;
    v5 = 0;
    for (;;) {
        v6 = v5;
        v7 = v6 * 44 + (uint64_t)v2;
        v8 = (void *)(v7 + 24);
        v9 = (void *)(v7 + 20);
        v10 = (void *)(v7 + 28);
        if (!(*(float_u *)v8 * v3->f0x4_f32 + v3->f0x0_f32 * *(float_u *)v9 + v3->f0x8_f32 * *(float_u *)v10 >= 0.0f)) goto continue_b7;
        v11 = *(float_u *)(v7 + 40);
        v12 = *(float_u *)(v7 + 36);
        VCALL(a2, 2)(a2, v9, a5, a11, &shadow_0, &local_88, /*out rax*/ &v6) /* likely */;
        v13 = as_f32(shadow_0);
        if (!(v11 >= v13)) break;
        v14 = as_f32(local_88);
        if (!(v14 >= v12)) break;
        v15 = f32_min_x86(v11 - v13, v14 - v12);
        if (!(v15 >= *(float_u *)v4)) {
            v16 = *(float_u *)v8;
            v17 = *(float_u *)v9;
            v18 = *(float_u *)v10;
            v19 = (struct s_1419a3320_33 *)a9;
            v20 = v17 * a3->f0x4_f32 + v16 * a3->f0x10_f32 + v18 * a3->f0x1c_f32;
            v21 = v17 * a3->f0x8_f32 + v16 * a3->f0x14_f32 + v18 * a3->f0x20_f32;
            v19->f0x0_f32 = v17 * a3->f0x0_f32 + v16 * a3->f0xc_f32 + v18 * a3->f0x18_f32;
            v19->f0x4_f32 = v20;
            v19->f0x8_f32 = v21;
            v6 = a10;
            *(float_u *)v4 = v15;
            *(uint32_u *)v6 = v5;
        }
    continue_b7:
        v22 = v5 + 1;
        if (v22 >= (uint32_t)v1) {
            v2 = (void *)v6;
            return 1;
        }
        v5 = v22;
    }
    v23 = *(float_u *)v8;
    v24 = *(float_u *)v9;
    v25 = *(float_u *)v10;
    v26 = (struct s_1419a3320_34 *)a9;
    v27 = v24 * a3->f0x4_f32 + v23 * a3->f0x10_f32 + v25 * a3->f0x1c_f32;
    v28 = v24 * a3->f0x8_f32 + v23 * a3->f0x14_f32 + v25 * a3->f0x20_f32;
    v26->f0x0_f32 = v24 * a3->f0x0_f32 + v23 * a3->f0xc_f32 + v25 * a3->f0x18_f32;
    v26->f0x4_f32 = v27;
    v26->f0x8_f32 = v28;
    return 0;
}
