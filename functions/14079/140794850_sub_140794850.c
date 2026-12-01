/* sub_140794850 @ 0x140794850
 * 831 bytes, 20 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14079495b sub_140785140
 *   0x140794a39 sub_1407dacf0
 *   0x140794a97 sub_1407dacf0
 *   0x140794b5d sub_140324820
 * structure: 12 ifs, 0 switches, 1 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140794850(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140794850_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140794850_3) == 12, "");

struct s_140794850_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140794850_2) == 12, "");

struct s_140794850_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[52];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140794850_1) == 104, "");

struct s_140794850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407dacf0_0 * */
    uint64_t f0x3a0_64; /* struct s_1407dacf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140794850_32) == 936, "");

struct s_1407dacf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407dacf0_3; /* likely: accessed elsewhere (types.h) */

// 0x140794850 sub_140794850 (831 bytes)
// likely: the result (heuristic)
int32_t sub_140794850(uint64_t a1, struct s_140794850_1 *a2, struct s_140794850_2 *a3, struct s_140794850_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    uint64_t v1, v2, v12, v13, v20;
    float v3, v4, v5, v6, v7, v8, v9, v10;
    uint32_t v11, v14, v18;
    struct s_140794850_32 *v15;
    struct s_1407dacf0_0 *v16;
    struct s_1407dacf0_0 *v17;
    int32_t v19;
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[8];
    uint8_t local_7c[8];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    local_128 = 0;
    local_120 = 0;
    v1 = a8;
    if (v1 == 0) {
        v2 = a3->f0x0_64;
        *(uint64_u *)local_7c = v2;
        v3 = f32_max_x86(as_f32((uint32_t)v2), a4->f0x0_f32);
        v4 = *(float_u *)&local_7c[4];
        v5 = f32_max_x86(v4, a4->f0x4_f32);
        v6 = a3->f0x8_f32;
        v7 = f32_max_x86(v6, a4->f0x8_f32);
        v8 = f32_min_x86(v6, a4->f0x8_f32);
        v9 = f32_min_x86(v4, a4->f0x4_f32);
        v10 = f32_min_x86(as_f32((uint32_t)v2), a4->f0x0_f32);
        local_118 = as_u32((v3 - v10) * 0.5f);
        local_114 = as_u32((v5 - v9) * 0.5f);
        local_110 = as_u32((v7 - v8) * 0.5f);
        local_10c = as_u32((v10 + v3) * 0.5f);
        local_108 = as_u32((v9 + v5) * 0.5f);
        local_104 = as_u32((v8 + v7) * 0.5f);
        sub_140785140(&local_10c, &local_118, &local_128);
        v1 = (uint64_t)&local_128;
        a3 = (struct s_140794850_2 *)shadow_2;
        a4 = (struct s_140794850_3 *)shadow_3;
    }
    a2->f0x28_32 = 0x3f800000;
    v11 = a9;
    a9 = v11 & 0x400;
    v12 = v1 + 8;
    if (*(int32_u *)v12 >= 1) {
        v13 = 0;
        v14 = 0;
        for (;;) {
            v15 = *(ptr_u *)(v13 + *(uint64_u *)v1);
            local_f8 = 0;
            local_e8 = 0;
            *(uint64_u *)local_d8 = 0;
            *(uint32_u *)&local_d8[8] = 0x3f800000;
            *(uint32_u *)&local_d8[12] = 0xffffffff;
            local_c8 = 0;
            local_b8 = 0;
            *(uint64_u *)local_a8 = 0;
            *(uint64_u *)&local_a8[8] = 0;
            *(uint32_u *)local_98 = 0xffffffff;
            *(uint32_u *)&local_98[4] = 0;
            if (v15 != NULL) {
                v16 = (struct s_1407dacf0_0 *)v15->f0x3a0_64;
                if (v16 != NULL) {
                    if ((uint32_t)sub_1407dacf0(v16, v15->f0x398_64, &local_f8, a4, a3, a5, v11, a7) == 0) goto L_140794aa0;
                }
            }
            if (a6 == 0) {
                v17 = (struct s_1407dacf0_0 *)v15->f0x398_64;
                if (v17 == NULL) goto L_b13;
                if ((uint32_t)sub_1407dacf0(v17, v17, &local_f8, shadow_3, shadow_2, a5, v11, a7) != 0) goto L_b13;
            L_140794aa0:
                if (a9 == 0) {
                    *(uint128_u *)a2 = local_f8;
                    *(uint128_u *)((void *)a2 + 16) = local_e8;
                    *(uint128_u *)((void *)a2 + 32) = *(uint128_u *)local_d8;
                    *(uint128_u *)((void *)a2 + 48) = local_c8;
                    *(uint128_u *)((void *)a2 + 64) = local_b8;
                    *(uint128_u *)((void *)a2 + 80) = *(uint128_u *)local_a8;
                    a2->f0x60_64 = *(uint64_u *)local_98;
                    v18 = 0;
                    goto L_b17;
                }
                if (a2->f0x28_f32 > *(float_u *)&local_d8[8]) {
                    *(uint128_u *)a2 = local_f8;
                    *(uint128_u *)((void *)a2 + 16) = local_e8;
                    *(uint128_u *)((void *)a2 + 32) = *(uint128_u *)local_d8;
                    *(uint128_u *)((void *)a2 + 48) = local_c8;
                    *(uint128_u *)((void *)a2 + 64) = local_b8;
                    *(uint128_u *)((void *)a2 + 80) = *(uint128_u *)local_a8;
                    a2->f0x60_64 = *(uint64_u *)local_98;
                }
            }
        L_b13:
            v19 = v14 + 1;
            if (v19 >= *(int32_u *)v12) break;
            v13 = v13 + 8;
            a3 = (struct s_140794850_2 *)shadow_2;
            a4 = (struct s_140794850_3 *)shadow_3;
            v14 = v19;
        }
    }
    v18 = !(1.0f > a2->f0x28_f32);
L_b17:
    v20 = local_128;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    return v18;
}
