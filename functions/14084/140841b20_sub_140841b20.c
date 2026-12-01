/* sub_140841b20 @ 0x140841b20
 * 1258 bytes, 5 blocks, 248 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140841c74 cosf (import)
 *   0x140841c7f sinf (import)
 *   0x140841ce6 sub_1402d2e70
 *   0x140841db5 (indirect)
 *   0x140841dca sub_1402d2e70
 *   0x140841e82 (indirect)
 *   0x140841e97 sub_1402d2e70
 *   0x140841f3b (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140841b20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30 (unused), i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i8 a10@stack+0x58)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 49 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140841b20_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140841b20_3) == 12, "");

struct s_140841b20_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140841b20_2) == 12, "");

struct s_140841b20_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140841b20_1) == 12, "");

struct s_140841b20_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140841b20_32) == 12, "");

// 0x140841b20 sub_140841b20 (1258 bytes)
// likely: that there is no result (heuristic)
void sub_140841b20(void *a1, struct s_140841b20_1 *a2, struct s_140841b20_2 *a3, struct s_140841b20_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint8_t a11)
{
    int32_t v1, v13, v50;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v14, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47, v48, v49;
    uint8_t v11;
    struct s_140841b20_32 *v12;
    uint32_t v15;
    uint128_t v16, v17, v18, v19;
    uint64_t v23, v34, v45;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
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
    uint8_t local_110[16];
    uint8_t local_100[16];
    uint8_t local_f0[24];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    v1 = a10;
    v2 = a3->f0x8_f32;
    v3 = a3->f0x4_f32;
    v4 = as_f32(a7);
    v5 = a3->f0x0_f32;
    v6 = 6.2831855f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v1));
    shadow_2 = as_u32(v2 * v4 + a2->f0x8_f32);
    v7 = as_f32(a8);
    local_15c = as_u32(v6);
    v8 = v2 * v7 + a2->f0x8_f32;
    v9 = v5 * v7 + a2->f0x0_f32;
    a10 = as_u32(v5 * v4 + a2->f0x0_f32);
    local_164 = as_u32(v8);
    v10 = v3 * v7 + a2->f0x4_f32;
    shadow_1 = as_u32(v3 * v4 + a2->f0x4_f32);
    local_168 = as_u32(v10);
    if (v1 >= 1) {
        v11 = a11;
        v12 = (struct s_140841b20_32 *)a5;
        v13 = 0;
        v14 = as_f32(a9);
        do {
            v15 = v13 + 1;
            local_160 = v15;
            v16 = v_sitof32x4((uint128_t)v15);
            v17 = insert128(v16, as_u32(as_f32((uint32_t)v16) * v6), 0, 32);
            v18 = cosf(v17) /* likely */;
            v19 = sinf(v17) /* likely */;
            v20 = a2->f0x0_f32;
            v21 = a2->f0x8_f32;
            v22 = as_f32((uint32_t)v18) * a3->f0x0_f32 + as_f32((uint32_t)v19) * a4->f0x0_f32;
            v23 = *(uint64_u *)(*(uint64_u *)a1 + 48);
            v24 = as_f32((uint32_t)v19) * a4->f0x8_f32 + as_f32((uint32_t)v18) * a3->f0x8_f32;
            v25 = a2->f0x4_f32;
            v26 = as_f32((uint32_t)v19) * a4->f0x4_f32 + as_f32((uint32_t)v18) * a3->f0x4_f32;
            sub_1402d2e70(local_110, &a6);
            v27 = v14 * v12->f0x0_f32;
            v28 = v14 * v12->f0x4_f32;
            v29 = v14 * v12->f0x8_f32;
            v30 = v24 * as_f32(a7);
            v31 = v22 * v4 + v20;
            local_14c = as_u32(as_f32(a10) - v27);
            v32 = v26 * v4 + v25;
            v33 = v30 + v21;
            local_144 = as_u32(as_f32(shadow_2) - v29);
            local_158 = as_u32(v31 - v27);
            local_154 = as_u32(v32 - v28);
            local_150 = as_u32(v33 - v29);
            local_148 = as_u32(as_f32(shadow_1) - v28);
            ((fn_t)v23)(a1, &local_14c, &local_158, local_110, v11, 0) /* likely */;
            v34 = *(uint64_u *)(*(uint64_u *)a1 + 48);
            sub_1402d2e70(local_100, &a6);
            v35 = as_f32(a9);
            v36 = v35 * v12->f0x0_f32;
            v37 = as_f32(a8);
            v38 = v35 * v12->f0x4_f32;
            v39 = v35 * v12->f0x8_f32;
            v40 = v22 * v37 + v20;
            v41 = v26 * v37 + v25;
            v42 = v24 * v37 + v21;
            local_140 = as_u32(v40 + v36);
            v43 = v38 + as_f32(local_168);
            local_134 = as_u32(v36 + v9);
            local_13c = as_u32(v41 + v38);
            local_130 = as_u32(v43);
            v44 = v39 + as_f32(local_164);
            local_138 = as_u32(v42 + v39);
            local_12c = as_u32(v44);
            ((fn_t)v34)(a1, &local_134, &local_140, local_100, v11, 0) /* likely */;
            v45 = *(uint64_u *)(*(uint64_u *)a1 + 48);
            sub_1402d2e70(local_f0, &a6);
            v46 = as_f32(a9);
            v47 = v46 * v12->f0x4_f32;
            v48 = v46 * v12->f0x0_f32;
            v49 = v46 * v12->f0x8_f32;
            local_124 = as_u32(v47 + as_f32(local_168));
            local_128 = as_u32(v48 + v9);
            local_120 = as_u32(v49 + as_f32(local_164));
            local_11c = as_u32(as_f32(a10) - v48);
            local_118 = as_u32(as_f32(shadow_1) - v47);
            local_114 = as_u32(as_f32(shadow_2) - v49);
            ((fn_t)v45)(a1, &local_11c, &local_128, local_f0, v11, 0) /* likely */;
            v50 = local_160;
            v6 = as_f32(local_15c);
            shadow_1 = as_u32(v32);
            v14 = as_f32(a9);
            shadow_2 = as_u32(v33);
            v4 = as_f32(a7);
            a10 = as_u32(v31);
            local_168 = as_u32(v41);
            local_164 = as_u32(v42);
            v13 = v50;
            a4 = (struct s_140841b20_3 *)shadow_3;
            v9 = v40;
        } while (v13 < v1);
    }
    return;
}
