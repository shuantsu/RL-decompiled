/* sub_1408423f0 @ 0x1408423f0
 * 1009 bytes, 5 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408424f3 cosf (import)
 *   0x1408424fe sinf (import)
 *   0x140842573 sub_1402d2e70
 *   0x14084260e (indirect)
 *   0x140842623 sub_1402d2e70
 *   0x1408426b1 (indirect)
 *   0x1408426c6 sub_1402d2e70
 *   0x140842758 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1408423f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30 (unused), i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i8 a9@stack+0x50)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 41 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408423f0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408423f0_3) == 12, "");

struct s_1408423f0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408423f0_2) == 12, "");

struct s_1408423f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408423f0_1) == 12, "");

struct s_1408423f0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408423f0_32) == 12, "");

// 0x1408423f0 sub_1408423f0 (1009 bytes)
// likely: that there is no result (heuristic)
void sub_1408423f0(void *a1, struct s_1408423f0_1 *a2, struct s_1408423f0_2 *a3, struct s_1408423f0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint8_t a10)
{
    int32_t v1, v8, v9;
    float v2, v3, v4, v5, v7, v15, v16, v17, v19, v20, v21, v23, v24, v25, v29, v30, v31;
    struct s_1408423f0_32 *v6;
    uint128_t v10, v11, v12, v13;
    uint64_t v14, v22, v27;
    uint8_t v18, v26, v28;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint8_t local_100[16];
    uint8_t local_f0[16];
    uint8_t local_e0[24];
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    v1 = a9;
    v2 = as_f32(a7);
    v3 = v2 * a3->f0x0_f32 + a2->f0x0_f32;
    v4 = v2 * a3->f0x4_f32 + a2->f0x4_f32;
    v5 = v2 * a3->f0x8_f32 + a2->f0x8_f32;
    if (v1 >= 1) {
        v6 = (struct s_1408423f0_32 *)a5;
        v7 = as_f32(a8);
        v8 = 0;
        do {
            v9 = v8 + 1;
            v10 = v_sitof32x4((uint128_t)(uint32_t)v9);
            v11 = insert128(v10, as_u32(as_f32((uint32_t)v10) * (6.2831855f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v1)))), 0, 32);
            v12 = cosf(v11) /* likely */;
            v13 = sinf(v11) /* likely */;
            v14 = *(uint64_u *)(*(uint64_u *)a1 + 48);
            v15 = (as_f32((uint32_t)v12) * a3->f0x0_f32 + as_f32((uint32_t)v13) * a4->f0x0_f32) * v2 + a2->f0x0_f32;
            v16 = (as_f32((uint32_t)v13) * a4->f0x8_f32 + as_f32((uint32_t)v12) * a3->f0x8_f32) * v2 + a2->f0x8_f32;
            v17 = (as_f32((uint32_t)v13) * a4->f0x4_f32 + as_f32((uint32_t)v12) * a3->f0x4_f32) * v2 + a2->f0x4_f32;
            sub_1402d2e70(local_100, &a6);
            v18 = a10;
            v19 = v7 * v6->f0x0_f32;
            v20 = v7 * v6->f0x4_f32;
            v21 = v7 * v6->f0x8_f32;
            local_148 = as_u32(v15 - v19);
            local_144 = as_u32(v17 - v20);
            local_140 = as_u32(v16 - v21);
            local_13c = as_u32(v3 - v19);
            local_138 = as_u32(v4 - v20);
            local_134 = as_u32(v5 - v21);
            ((fn_t)v14)(a1, &local_13c, &local_148, local_100, v18, 0) /* likely */;
            v22 = *(uint64_u *)(*(uint64_u *)a1 + 48);
            sub_1402d2e70(local_f0, &a6);
            v23 = v7 * v6->f0x0_f32;
            v24 = v7 * v6->f0x4_f32;
            v25 = v7 * v6->f0x8_f32;
            local_130 = as_u32(v23 + v15);
            v26 = a10;
            local_124 = as_u32(v23 + v3);
            local_12c = as_u32(v17 + v24);
            local_120 = as_u32(v24 + v4);
            local_128 = as_u32(v16 + v25);
            local_11c = as_u32(v25 + v5);
            ((fn_t)v22)(a1, &local_124, &local_130, local_f0, v26, 0) /* likely */;
            v27 = *(uint64_u *)(*(uint64_u *)a1 + 48);
            sub_1402d2e70(local_e0, &a6);
            v28 = a10;
            v29 = v7 * v6->f0x0_f32;
            v30 = v7 * v6->f0x4_f32;
            v31 = v7 * v6->f0x8_f32;
            local_118 = as_u32(v29 + v3);
            local_114 = as_u32(v30 + v4);
            local_10c = as_u32(v3 - v29);
            local_108 = as_u32(v4 - v30);
            local_110 = as_u32(v31 + v5);
            local_104 = as_u32(v5 - v31);
            ((fn_t)v27)(a1, &local_10c, &local_118, local_e0, v28, 0) /* likely */;
            v8 = v9;
            a4 = (struct s_1408423f0_3 *)shadow_3;
            v3 = v15;
            v4 = v17;
            v5 = v16;
        } while (v8 < v1);
    }
    return;
}
