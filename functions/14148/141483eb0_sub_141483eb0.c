/* sub_141483eb0 @ 0x141483eb0
 * 742 bytes, 3 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141483f57 (indirect)
 *   0x141484078 sub_141483910
 *   0x141484112 (indirect)
 *   0x141484130 (indirect)
 *   0x14148414a (indirect)
 *   0x141484153 (indirect)
 *   0x141484161 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422b5a40 g_1422b5a40 arg
 *   0x1423a1e38 g_1423a1e38 stored
 * class: class_1420163c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_141483eb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420163c0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x48_64 */

struct s_141483eb0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141483eb0_2) == 8, "");

struct s_141483eb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141483eb0_32) == 120, "");

// 0x141483eb0 sub_141483eb0 (742 bytes)
// likely: the result (heuristic)
uint64_t sub_141483eb0(struct class_1420163c0 *this, void *a2, struct s_141483eb0_2 *a3)
{
    uint64_t v1, v34;
    void *v2, *v4, *v5, *v8, *v10, *v30;
    struct s_141483eb0_32 *v3;
    float v6, v7, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint32_t v25, v26, v27, v28, v29, v31, v32, v33;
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
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;

    local_98 = 0x10000;
    local_94 = 2;
    local_90 = 0x30002;
    local_120 = (uint64_t)&g_1423a1e38;
    v1 = a3->f0x4_32;
    v2 = (void *)this->f0x48_64;
    v3 = (struct s_141483eb0_32 *)this->f0x18_64;
    local_128 = 4;
    local_124 = 6;
    local_118 = 0;
    local_110 = 0;
    v4 = v2 + v1 * 40;
    v5 = *(ptr_u *)(v4 + 32);
    VCALL(v5, 23)(v5, &local_108, v3->f0x70_64) /* likely */;
    v6 = as_f32(local_ec);
    v7 = as_f32(local_f8);
    v8 = v4 + 16;
    v9 = *(float_u *)(v4 + 24) - *(float_u *)v8;
    v10 = v4 + 20;
    v11 = *(float_u *)(v4 + 28) - *(float_u *)v10;
    v12 = as_f32(local_104) * v11;
    v13 = as_f32(local_108) * 0.0f + as_f32(local_104) * 0.0f + as_f32(local_fc);
    v14 = v7 + as_f32(local_f4);
    v15 = as_f32(local_108) * v9;
    v16 = v13 + *(float_u *)v8;
    v17 = v7 * 0.0f + as_f32(local_f4) * 0.0f + v6;
    local_138 = as_u32(v13);
    v18 = as_f32(local_f4) * v11;
    local_148 = as_u32(v16);
    local_134 = as_u32(v17);
    v19 = v12 + v15 + as_f32(local_fc);
    v20 = v17 + *(float_u *)v10;
    local_12c = as_u32(v14 + v6);
    v21 = as_f32(local_108) + as_f32(local_104);
    v22 = v19 + *(float_u *)v8;
    local_144 = as_u32(v20);
    v23 = v21 + as_f32(local_fc);
    local_140 = as_u32(v22);
    v24 = v7 * v9 + v18 + v6 + *(float_u *)v10;
    local_130 = as_u32(v23);
    local_13c = as_u32(v24);
    sub_141483910(this, &local_148, &local_138);
    v25 = local_148;
    v26 = local_144;
    v27 = local_138;
    local_e8 = v25;
    local_e4 = v26;
    v28 = local_134;
    v29 = local_140;
    v30 = *(ptr_u *)a2;
    local_dc = v28;
    local_d8 = v29;
    local_cc = v28;
    v31 = local_13c;
    local_c8 = v29;
    v32 = local_12c;
    local_d4 = v26;
    v33 = local_130;
    local_c4 = v31;
    local_bc = v32;
    local_b4 = v31;
    local_ac = v32;
    local_e0 = v27;
    local_d0 = v33;
    local_c0 = v33;
    local_b8 = v25;
    local_b0 = v27;
    v34 = VTCALL(v30, 1)(a2, &local_128, 1, &g_1422b5a40) /* likely */;
    if ((uint8_t)v34 != 0) {
        VCALL(a2, 3)(a2, 0, 0, &local_e8, 4) /* likely */;
        VCALL(a2, 4)(a2, 0, 0, &local_98, 6) /* likely */;
        VCALL(a2, 2)(a2) /* likely */;
        v34 = 1;
    }
    return v34;
}
