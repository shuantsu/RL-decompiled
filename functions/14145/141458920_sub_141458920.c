/* sub_141458920 @ 0x141458920
 * 949 bytes, 26 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145895a (indirect)
 *   0x14145896f (indirect)
 *   0x141458a06 (indirect)
 *   0x141458a51 (indirect)
 *   0x141458a67 (indirect)
 *   0x141458aae sub_14148a140
 *   0x141458ac2 (indirect)
 *   0x141458af4 sub_14148a0d0
 *   0x141458b38 sub_141462000
 *   0x141458b4c (indirect)
 *   0x141458b5d (indirect)
 *   0x141458b6d (indirect)
 *   0x141458b83 (indirect)
 *   0x141458b91 sub_14148a2f0
 *   0x141458be7 sub_141363500
 *   0x141458c04 floorf (import)
 *   0x141458c17 floorf (import)
 *   0x141458c61 sub_14148a530
 *   0x141458c71 sub_1413655e0
 *   0x141458c95 (indirect)
 *   0x141458c9e (indirect)
 *   0x141458cc0 __security_check_cookie
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141458920(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141458920_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141458920_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141458920_2) == 40, "");

struct s_141458920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[264];
    uint64_t f0x128_64; /* pointer */
    uint8_t _pad_0x130[676];
    uint32_t f0x3d4_32;
    uint8_t _pad_0x3d8[4];
    uint32_t f0x3dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141458920_0) == 992, "");

struct s_141458920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141458920_32) == 32, "");

struct s_141458920_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141458920_33) == 32, "");

// 0x141458920 sub_141458920 (949 bytes)
// likely: that there is no result (heuristic)
void sub_141458920(struct s_141458920_0 *a1, void *a2, struct s_141458920_2 *a3)
{
    void *v1, *v2, *v3, *v7, *v24, *v26;
    uint128_t v4, v6, v13, v14;
    float v5, v10, v11, v15, v16;
    uint64_t v8, v12, v20, v21;
    uint8_t v9;
    uint32_t v17, v18, v23, v25;
    int32_t v19;
    struct s_141458920_33 *v22;
    uint32_t local_158;
    uint64_t local_154;
    uint64_t local_14c;
    uint64_t local_144;
    uint64_t local_13c;
    uint64_t local_134;
    uint32_t local_12c;
    uint32_t local_128;
    uint8_t local_124;
    uint64_t local_118;
    uint32_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_88[16];
    uint32_t local_70;
    uint32_t local_6c;

    v1 = *(ptr_u *)(a3->f0x0_64 + 24);
    v2 = (void *)VCALL(v1, 14)(v1, a3->f0x8_32) /* likely */;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v2, 1)(v2) /* likely */ != 0) {
        return;
    }
    v3 = *(ptr_u *)v2;
    v4 = v_sitof32x4((uint128_t)a1->f0x18_32);
    local_d8 = u128(0x3a83126f3f800000, 0x3f8000003727c5ac);
    v5 = as_f32((uint32_t)v4) / 1536.0f;
    v6 = insert128(v4, as_u32(v5), 0, 32);
    local_c8 = u128(0x400000003f000000, 0x3fb504813f350481);
    local_b8 = u128(0x3f8020c53f7fbe77, 0x3f8147ae3f7d70a4);
    local_a8 = u128(0x38d1b7173f733333, 0x3f80a3d73f7eb852);
    local_98 = 0x3a83126f;
    local_94 = 0x3d4ccccd;
    local_158 = (uint32_t)VTCALL(v3, 6)(v2, 0.05f) /* likely */;
    v7 = (void *)a1->f0x128_64;
    local_128 = 0x3f800000;
    local_154 = 0;
    local_14c = 0;
    local_144 = 0;
    local_13c = 0;
    local_134 = 0;
    local_12c = 0;
    local_124 = 0;
    VTCALL(v7, 1)((void *)a1 + 296) /* likely */;
    v8 = VCALL(v2, 8)(v2, &local_158, local_88, &local_70) /* likely */;
    v9 = 1;
    while ((uint32_t)v8 != 0) {
        if (v9 == 0 && (uint32_t)v8 == 2) break;
        if (local_70 == local_6c) {
            VCALL(v2, 10)(v2, &local_158) /* likely */;
        } else {
            v10 = *(float_u *)local_88 * v5;
            v11 = *(float_u *)&local_88[4] * v5;
            *(float_u *)local_88 = v10;
            *(float_u *)&local_88[4] = v11;
            sub_14148a140((void *)a1 + 296, v10, v11);
            v12 = VCALL(v2, 9)(v2, &local_158, local_88) /* likely */;
            while ((uint32_t)v12 != 0) {
                if ((uint32_t)v12 != 1) {
                    v13 = v_fmul32x4(*(uint128_u *)local_88, v_shuffle32x4(v6, v6, 0, 0, 4, 4));
                    *(uint128_u *)local_88 = v13;
                    *(uint32_u *)local_88 = v13;
                    v14 = v_shuffle32x4(v13, v13, 1, 1, 5, 5);
                    *(uint32_u *)&local_88[4] = v14;
                    sub_141462000((void *)a1 + 296, &local_d8, v13, v14, (uint32_t)v_shuffle32x4(v13, v13, 2, 2, 6, 6), (uint32_t)v_shuffle32x4(v13, v13, 3, 3, 7, 7));
                } else {
                    v15 = *(float_u *)local_88 * v5;
                    v16 = *(float_u *)&local_88[4] * v5;
                    *(float_u *)local_88 = v15;
                    *(float_u *)&local_88[4] = v16;
                    sub_14148a0d0((void *)a1 + 296, v15, v16);
                }
                v12 = VCALL(v2, 9)(v2, &local_158, local_88) /* likely */;
            }
            VCALL(&a1->f0x128_64, 5)((void *)a1 + 296) /* likely */;
        }
        v8 = VCALL(v2, 8)(v2, &local_158, local_88, &local_70) /* likely */;
        v9 = 0;
    }
    if ((uint8_t)sub_14148a2f0((void *)a1 + 296) == 0) {
        VCALL(&a1->f0x128_64, 1)((void *)a1 + 296) /* likely */;
        return;
    }
    local_118 = 0;
    local_108 = (uint64_t)&local_f8;
    local_110 = 0x10000;
    local_100 = 0;
    local_f8 = 0;
    local_f0 = 0;
    local_e8 = 0;
    local_e0 = 0;
    sub_141363500(a2, &local_118);
    v17 = a1->f0x3dc_32 - a1->f0x3d4_32;
    v18 = a1->f0x1c_32;
    v19 = f32_to_i32_trunc(as_f32((uint32_t)floorf(a3->f0x20_32) /* likely */)) + v18;
    v20 = f32_to_i32_trunc(as_f32((uint32_t)floorf(a3->f0x24_32) /* likely */)) + v18;
    if (v17 != -1) {
        v21 = 0;
        do {
            v22 = (struct s_141458920_33 *)local_108;
            sub_14148a530((void *)a1 + 296, (uint32_t)v21, (uint32_t)(v21 + v20) * v22->f0x8_64 + v22->f0x18_64 + v19, 1, 0);
            v23 = (uint32_t)v21 + 1;
            v21 = v23;
        } while (v23 < v17 + 1);
    }
    sub_1413655e0(&local_118);
    v24 = (void *)local_100;
    if (v24 != NULL) {
        v25 = *(uint32_u *)v24;
        *(uint32_u *)v24 = v25 - 1;
        if (v25 == 1) {
            v26 = *(ptr_u *)&g_14251f348;
            VCALL(v26, 12)(v26, v24) /* likely */;
        }
    }
    VCALL(&a1->f0x128_64, 1)((void *)a1 + 296) /* likely */;
    return;
}
