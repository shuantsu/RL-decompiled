/* sub_1419a7130 @ 0x1419a7130
 * 530 bytes, 10 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419a7160 (indirect)
 *   0x1419a716b (indirect)
 *   0x1419a7265 (indirect)
 *   0x1419a72a6 sub_1419a6f40
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1419a7130(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419a7130_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1419a7130_32) == 36, "");

struct s_1419a7130_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a7130_33) == 12, "");

struct s_1419a6f40_1; /* likely: accessed elsewhere (types.h) */

// 0x1419a7130 sub_1419a7130 (530 bytes)
// likely: the result (heuristic)
int8_t sub_1419a7130(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1, v8, v10;
    void *v2, *v4, *v6, *v9, *v16;
    struct s_1419a7130_32 *v3;
    struct s_1419a7130_33 *v5;
    uint32_t v7, v22, v23;
    float v11, v12, v13, v14, v15, v17, v18, v19, v20, v21;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = VCALL(a1, 5)(a1) /* likely */;
    v2 = (void *)VCALL(a1, 7)(a1) /* likely */;
    if ((uint32_t)v1 == 0) {
        return 1;
    }
    v3 = (struct s_1419a7130_32 *)a5;
    v4 = (void *)a11;
    v5 = (struct s_1419a7130_33 *)a10;
    v6 = (void *)a9;
    v7 = 0;
    for (;;) {
        v8 = a8;
        v9 = *(ptr_u *)a1;
        v10 = (uint64_t)v7 * 44 + (uint64_t)v2;
        v11 = *(float_u *)(v10 + 24);
        v12 = *(float_u *)(v10 + 20);
        v13 = *(float_u *)(v10 + 28);
        v14 = v12 * v3->f0x4_f32 + v11 * v3->f0x10_f32 + v13 * v3->f0x1c_f32;
        v15 = v12 * v3->f0x8_f32 + v11 * v3->f0x14_f32 + v13 * v3->f0x20_f32;
        local_78 = as_u32(v12 * v3->f0x0_f32 + v11 * v3->f0xc_f32 + v13 * v3->f0x18_f32);
        local_74 = as_u32(v14);
        local_70 = as_u32(v15);
        VTCALL(v9, 2)(a1, &local_78, v3, v8, &local_80, &shadow_0) /* likely */;
        sub_1419a6f40(&local_78, shadow_1, a6, a7, a8, &local_88, &local_84, /*out rax*/ &v16);
        v17 = as_f32(shadow_0);
        v18 = as_f32(local_88);
        if (!(v17 >= v18)) break;
        v19 = as_f32(local_84);
        v20 = as_f32(local_80);
        if (!(v19 >= v20)) break;
        v21 = f32_min_x86(v17 - v18, v19 - v20);
        if (!(v21 >= *(float_u *)v6)) {
            v22 = local_74;
            *(float_u *)v6 = v21;
            v5->f0x0_32 = local_78;
            v5->f0x8_32 = local_70;
            v5->f0x4_32 = v22;
            *(uint32_u *)v4 = v7;
        }
        v23 = v7 + 1;
        if (v23 >= (uint32_t)v1) {
            v2 = v16;
            return 1;
        }
        v7 = v23;
    }
    return 0;
}
