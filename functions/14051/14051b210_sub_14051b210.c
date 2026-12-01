/* sub_14051b210 @ 0x14051b210
 * 881 bytes, 13 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14051b237 (indirect)
 *   0x14051b296 sub_1407d4a90
 *   0x14051b2ae sub_1407d4a90
 *   0x14051b2c2 sub_1402d2e70
 *   0x14051b33e (indirect)
 *   0x14051b34d sub_1407d0960
 *   0x14051b35f sub_1407cf630
 *   0x14051b367 sub_1407d3190
 *   0x14051b379 sub_1407d3350
 *   0x14051b474 sub_1402d2e70
 *   0x14051b4d4 (indirect)
 *   0x14051b4e5 sub_1402d2e70
 *   0x14051b55c (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_14051b210(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14051b210_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1407d4a90_0 * */
    uint8_t _pad_0x10[4];
    uint16_t f0x14_16;
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051b210_0) == 24, "");

struct s_14051b210_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051b210_1) == 608, "");

struct s_14051b210_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051b210_3) == 12, "");

struct s_1407d4a90_0; /* likely: accessed elsewhere (types.h) */

struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

struct s_14051b210_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051b210_32) == 12, "");

// 0x14051b210 sub_14051b210 (881 bytes)
// likely: that there is no result (heuristic)
void sub_14051b210(struct s_14051b210_0 *a1, struct s_14051b210_1 *a2, uint32_t a3, struct s_14051b210_3 *a4)
{
    struct s_1407d4a90_0 *v1;
    uint32_t v2;
    float v3, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v22, v23, v24;
    uint64_t v4, v18, v21;
    struct s_14051b210_32 *v9;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_58[8];
    uint8_t local_48[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    if ((uint32_t)VCALL(a1, 26)(a1, 0) /* likely */ == 0) {
        return;
    }
    v1 = (struct s_1407d4a90_0 *)a1->f0x8_64;
    v2 = shadow_2;
    v3 = a4->f0x8_f32;
    *(uint64_u *)local_58 = a4->f0x0_64;
    shadow_0 = v2;
    if (v1 != NULL) {
        sub_1407d4a90(v1, &local_88, a1->f0x14_16, 1);
        sub_1407d4a90(a1->f0x8_64, &local_98, a1->f0x16_16, 1);
        v4 = *(uint64_u *)(a2->f0x258_64 + 48);
        sub_1402d2e70(local_48, &shadow_0);
        v5 = as_f32(local_94) + *(float_u *)&local_58[4];
        local_78 = as_u32(as_f32(local_98) + *(float_u *)local_58);
        v6 = as_f32(local_90) + v3;
        local_74 = as_u32(v5);
        v7 = as_f32(local_84) + *(float_u *)&local_58[4];
        local_70 = as_u32(v6);
        v8 = as_f32(local_88) + *(float_u *)local_58;
        local_68 = as_u32(v7);
        local_6c = as_u32(v8);
        local_64 = as_u32(as_f32(local_80) + v3);
        ((fn_t)v4)((void *)a2 + 600, &local_6c, &local_78, local_48, 2, 0) /* likely */;
    }
    sub_1407d0960(a1, &local_b8, 1);
    sub_1407cf630(a1, &local_a8, 1);
    v9 = (struct s_14051b210_32 *)sub_1407d3350(sub_1407d3190(a1), local_58, 1);
    v10 = v9->f0x0_f32 - as_f32(local_a8);
    v11 = v9->f0x4_f32 - as_f32(local_a4);
    v12 = v9->f0x8_f32 - as_f32(local_a0);
    v13 = v11 * v11 + v10 * v10 + v12 * v12;
    if (f32_unordered(v13, 1.0f) || f32_lessgreater(v13, 1.0f)) {
        if (!(1e-8f > v13)) {
            v14 = 1.0f / f32_sqrt(v13);
            v11 = v14 * v11;
            v10 = v14 * v10;
            v12 = v14 * v12;
        } else {
            v11 = 0.0f;
            v10 = 0.0f;
            v12 = 0.0f;
        }
    }
    v15 = as_f32(local_b4);
    v16 = as_f32(local_b8);
    v17 = as_f32(local_b0);
    if (0.0f > v15 * v11 + v16 * v10 + v17 * v12) {
        local_b8 = as_u32(v16 * -1.0f);
        local_b4 = as_u32(v15 * -1.0f);
        local_b0 = as_u32(v17 * -1.0f);
    }
    v18 = *(uint64_u *)(a2->f0x258_64 + 48);
    sub_1402d2e70(local_48, &shadow_2);
    v19 = as_f32(local_b0) * 15.0f + as_f32(local_a0);
    local_6c = as_u32(as_f32(local_b8) * 15.0f + as_f32(local_a8));
    v20 = as_f32(local_b4) * 15.0f;
    local_64 = as_u32(v19);
    local_68 = as_u32(v20 + as_f32(local_a4));
    ((fn_t)v18)((void *)a2 + 600, &local_a8, &local_6c, local_48, 2, 0) /* likely */;
    v21 = *(uint64_u *)(a2->f0x258_64 + 48);
    sub_1402d2e70(local_48, &shadow_2);
    v22 = as_f32(local_b8) * 15.0f + as_f32(local_a8);
    v23 = as_f32(local_b4) * 15.0f + as_f32(local_a4);
    v24 = as_f32(local_b0) * 15.0f + as_f32(local_a0);
    local_6c = as_u32(v22);
    local_68 = as_u32(v23);
    local_64 = as_u32(v24);
    local_78 = as_u32(v22 + 0.0f);
    local_74 = as_u32(v23 + 0.0f);
    local_70 = as_u32(v24 + 5.0f);
    ((fn_t)v21)((void *)a2 + 600, &local_78, &local_6c, local_48, 2, 0) /* likely */;
    return;
}
