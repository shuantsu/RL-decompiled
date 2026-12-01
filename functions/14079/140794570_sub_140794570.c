/* sub_140794570 @ 0x140794570
 * 730 bytes, 17 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14079467e sub_140785140
 *   0x140794754 sub_1407dacf0
 *   0x140794818 sub_140324820
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140794570(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140794570_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140794570_2) == 12, "");

struct s_140794570_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140794570_1) == 12, "");

struct s_140794570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[52];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140794570_0) == 104, "");

struct s_140794570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407dacf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140794570_32) == 928, "");

struct s_1407dacf0_0; /* likely: accessed elsewhere (types.h) */

// 0x140794570 sub_140794570 (730 bytes)
// likely: the result (heuristic)
int32_t sub_140794570(struct s_140794570_0 *a1, struct s_140794570_1 *a2, struct s_140794570_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v2, v12, v13, v19;
    float v3, v4, v5, v6, v7, v8, v9, v10;
    uint32_t v11, v14, v17;
    struct s_140794570_32 *v15;
    struct s_1407dacf0_0 *v16;
    int32_t v18;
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
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    local_128 = 0;
    local_120 = 0;
    v1 = a6;
    if (v1 == 0) {
        v2 = a2->f0x0_64;
        *(uint64_u *)local_7c = v2;
        v3 = f32_max_x86(as_f32((uint32_t)v2), a3->f0x0_f32);
        v4 = *(float_u *)&local_7c[4];
        v5 = f32_max_x86(v4, a3->f0x4_f32);
        v6 = a2->f0x8_f32;
        v7 = f32_max_x86(v6, a3->f0x8_f32);
        v8 = f32_min_x86(v6, a3->f0x8_f32);
        v9 = f32_min_x86(v4, a3->f0x4_f32);
        v10 = f32_min_x86(as_f32((uint32_t)v2), a3->f0x0_f32);
        local_118 = as_u32((v3 - v10) * 0.5f);
        local_114 = as_u32((v5 - v9) * 0.5f);
        local_110 = as_u32((v7 - v8) * 0.5f);
        local_10c = as_u32((v10 + v3) * 0.5f);
        local_108 = as_u32((v9 + v5) * 0.5f);
        local_104 = as_u32((v8 + v7) * 0.5f);
        sub_140785140(&local_10c, &local_118, &local_128);
        v1 = (uint64_t)&local_128;
        a4 = shadow_3;
        a2 = (struct s_140794570_1 *)shadow_1;
        a3 = (struct s_140794570_2 *)shadow_2;
    }
    a1->f0x28_32 = 0x3f800000;
    v11 = a7;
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
                v16 = (struct s_1407dacf0_0 *)v15->f0x398_64;
                if (v16 != NULL) {
                    if ((uint32_t)sub_1407dacf0(v16, v16, &local_f8, a3, a2, a4, v11, a5) == 0) {
                        if ((v11 & 0x400) == 0) {
                            *(uint128_u *)a1 = local_f8;
                            *(uint128_u *)((void *)a1 + 16) = local_e8;
                            *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)local_d8;
                            *(uint128_u *)((void *)a1 + 48) = local_c8;
                            *(uint128_u *)((void *)a1 + 64) = local_b8;
                            *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)local_a8;
                            a1->f0x60_64 = *(uint64_u *)local_98;
                            v17 = 0;
                            goto L_b14;
                        }
                        if (a1->f0x28_f32 > *(float_u *)&local_d8[8]) {
                            *(uint128_u *)a1 = local_f8;
                            *(uint128_u *)((void *)a1 + 16) = local_e8;
                            *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)local_d8;
                            *(uint128_u *)((void *)a1 + 48) = local_c8;
                            *(uint128_u *)((void *)a1 + 64) = local_b8;
                            *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)local_a8;
                            a1->f0x60_64 = *(uint64_u *)local_98;
                        }
                    }
                }
            }
            v18 = v14 + 1;
            if (v18 >= *(int32_u *)v12) break;
            v13 = v13 + 8;
            a4 = shadow_3;
            a2 = (struct s_140794570_1 *)shadow_1;
            a3 = (struct s_140794570_2 *)shadow_2;
            v14 = v18;
        }
    }
    v17 = !(1.0f > a1->f0x28_f32);
L_b14:
    v19 = local_128;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    return v17;
}
