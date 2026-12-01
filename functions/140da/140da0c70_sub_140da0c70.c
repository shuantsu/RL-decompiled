/* sub_140da0c70 @ 0x140da0c70
 * 667 bytes, 31 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da0c9d (indirect)
 *   0x140da0cdf sub_14094ce20
 *   0x140da0d3c sub_140da6ed0
 *   0x140da0dc2 sub_1402d86e0
 *   0x140da0e06 sub_140da50d0
 *   0x140da0e34 sub_140da5270
 *   0x140da0e9b sub_1402d86e0
 *   0x140da0eca sub_140da5a80
 *   0x140da0ef1 sub_140da0f10
 * structure: 16 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1724 g_1423c1724 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140da0c70(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da0c70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* struct s_140da6ed0_0 * */
    uint8_t _pad_0x98[16];
    uint64_t f0xa8_64; /* struct s_140da0f10_1 * */
    uint8_t _pad_0xb0[28];
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint8_t _pad_0xd0[24];
    uint64_t f0xe8_64; /* struct s_140da0c70_32 * */
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    uint8_t _pad_0xf4[44];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[76];
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da0c70_0) == 372, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_140da0c70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140da0c70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da0c70_32) == 288, "");

struct s_140da6ed0_0; /* likely: accessed elsewhere (types.h) */

struct s_140da0c70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da0c70_33) == 340, "");

struct s_140da0c70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da0c70_34) == 28, "");

struct s_140da0c70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da0c70_35) == 28, "");

struct s_140da0f10_1; /* likely: accessed elsewhere (types.h) */

// 0x140da0c70 sub_140da0c70 (667 bytes)
// likely: that there is no result (heuristic)
void sub_140da0c70(struct s_140da0c70_0 *a1)
{
    uint128_t v1, v9;
    float v2;
    struct s_140da0c70_32 *v3;
    struct s_140da0c70_33 *v4;
    int32_t v5, v6, v12, v13;
    uint64_t v7, v8, v10, v11;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_4c[8];

    if (a1->f0x90_64 == 0) {
        return;
    }
    if (a1->f0xa8_64 == 0) {
        return;
    }
    if ((uint32_t)VCALL(a1, 92)(a1) /* likely */ == 0 || (*(uint32_u *)&g_1423c1728 == 0 && *(uint32_u *)&g_1423c1724 == 0)) {
        return;
    }
    if (a1->f0xcc_f32 > 0.0f) {
        v1 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
        v2 = a1->f0xf0_f32;
        if (v2 > 0.0f) {
            if (a1->f0xcc_f32 > as_f32((uint32_t)v1) - v2) {
                return;
            }
        }
        a1->f0xf0_32 = v1;
    }
    v3 = (struct s_140da0c70_32 *)a1->f0xe8_64;
    if (v3 == NULL) {
        v3 = (struct s_140da0c70_32 *)sub_140da6ed0(a1->f0x90_64, (void *)a1 + 180, (void *)a1 + 192);
        a1->f0xe8_64 = (uint64_t)v3;
        if (v3 == NULL) {
            return;
        }
    }
    v4 = (struct s_140da0c70_33 *)v3->f0x118_64;
    if (v4 == NULL) {
        sub_140da0f10(a1->f0xe8_64, a1->f0xa8_64);
        return;
    }
    local_58 = (uint64_t)a1 + 264;
    local_68 = (uint64_t)a1 + 248;
    local_60 = 0;
    local_5c = 1;
    local_50 = 0xffffffff;
    *(uint32_u *)local_4c = 0;
    *(uint32_u *)&local_4c[4] = 0;
    if (a1->f0x120_32 == 0) {
        v5 = 0;
    L_b14:
        if (v5 < 0 || v5 >= *(int32_u *)(local_58 + 24)) {
            local_58 = (uint64_t)a1 + 344;
            local_68 = (uint64_t)a1 + 328;
            local_60 = 0;
            local_5c = 1;
            local_50 = 0xffffffff;
            *(uint64_u *)local_4c = 0;
            if (a1->f0x170_32 == 0) {
                v6 = 0;
            L_b23:
                if (v6 < 0 || v6 >= *(int32_u *)(local_58 + 24)) {
                    sub_140da0f10(a1->f0xe8_64, a1->f0xa8_64);
                    return;
                }
                v7 = *(uint64_u *)local_68 + (int64_t)v6 * 24;
                sub_140da5a80(v4, *(uint64_u *)v7, *(uint64_u *)(v7 + 8));
                local_50 = local_50 & ~local_5c;
            }
            sub_1402d86e0(&local_60);
            v6 = *(uint32_u *)local_4c;
            goto L_b23;
        }
        v8 = *(uint64_u *)local_68 + (int64_t)v5 * 20;
        v9 = *(uint32_u *)(v8 + 8);
        v10 = *(uint64_u *)v8;
        if ((uint32_t)sub_140da50d0((void *)v4 + 168, v10, v9) != 0) {
            if ((int32_t)v4->f0x150_32 >= 1) {
                v11 = 0;
                v12 = 0;
                do {
                    sub_140da5270(v4, *(uint64_u *)(v11 + v4->f0x148_64), v10, v9);
                    v13 = v12 + 1;
                    v11 = v11 + 8;
                    v12 = v13;
                } while (v12 < (int32_t)v4->f0x150_32);
            }
        }
        local_50 = local_50 & ~local_5c;
    }
    sub_1402d86e0(&local_60);
    v5 = *(uint32_u *)local_4c;
    goto L_b14;
}
