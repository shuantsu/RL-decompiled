/* sub_141161920 @ 0x141161920
 * 782 bytes, 31 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa5e0
 * calls:
 *   0x1411619a2 (indirect)
 *   0x141161a3a sub_141123bc0
 *   0x141161a8c sub_141124160
 *   0x141161ab2 sub_141124080
 *   0x141161ac5 sub_141124080
 *   0x141161b13 (indirect)
 *   0x141161b27 memcpy (import)
 *   0x141161b44 sub_141123ec0
 *   0x141161b5a sub_141124080
 *   0x141161baa sub_141123bc0
 *   0x141161bc0 memcpy (import)
 *   0x141161c08 (indirect)
 *   0x141161c15 __security_check_cookie
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141f498d8 "oo2::Encode_LZB_Chunker"
 * globals:
 *   0x142519dd8 g_142519dd8 read 8
 *   0x142519de0 g_142519de0 read 8
 * interface:
 *   signature: i64@rax sub_141161920(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38 (unused), i64 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141124080_0; /* likely: accessed elsewhere (types.h) */

struct s_141161920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141161920_32) == 36, "");

// 0x141161920 sub_141161920 (782 bytes)
// likely: the result (heuristic)
void *sub_141161920(uint64_t a1, void *a2, uint64_t a3, struct s_141124080_0 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v5, *v10, *v13, *v15, *v16, *v17;
    struct s_141161920_32 *v2;
    uint64_t v3, v4, v9, v18;
    int64_t v6, v11, v12, v14;
    uint32_t v7, v8;
    uint32_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint128_t local_70;
    uint32_t local_60;
    uint32_t local_5c;

    local_b8 = 0xfffffffffffffffe;
    local_c0 = (uint64_t)a4;
    local_f0 = a3;
    local_108 = (uint64_t)a2;
    local_e0 = a1;
    local_e8 = a5;
    v1 = (void *)a6;
    local_120 = (uint64_t)v1;
    v2 = (struct s_141161920_32 *)a8;
    local_100 = (uint64_t)v2;
    v3 = *(uint64_u *)&g_142519dd8;
    if (v3 == 0) {
        v4 = 0xffffffffffffffff;
    } else {
        v4 = ((fn_t)v3)("oo2::Encode_LZB_Chunker", 0) /* likely */;
        v2 = (struct s_141161920_32 *)local_100;
        v1 = (void *)local_120;
    }
    local_f8 = v4;
    local_b0 = v4;
    local_118 = (uint64_t)a2;
    local_110 = a3;
    if ((int64_t)a3 >= 1) {
        v5 = a2;
        do {
            local_c8 = (uint64_t)a4;
            v6 = a3 < 0x40000 ? a3 : 0x40000;
            local_d0 = v6;
            v7 = v2->f0x20_32;
            if ((a2 != v5 || v2->f0x8_32 == 0) && a2 != v1) {
                v8 = 0;
            } else {
                v8 = 1;
            }
            local_128 = v8;
            local_80 = 0;
            local_88 = 4;
            local_84 = 2;
            local_78 = v8;
            local_74 = v7;
            a4 = (struct s_141124080_0 *)sub_141123bc0(&local_88, a4);
            v9 = v6 + (uint64_t)a2;
            if ((uint64_t)a2 < v9) {
                v10 = (void *)(v9 - 8);
                do {
                    v11 = v9 - (uint64_t)a2;
                    v12 = v11 < 16384 ? v11 : 16384;
                    local_d8 = (uint64_t)a4;
                    *(uint128_u *)local_a8 = 0;
                    *(uint128_u *)local_98 = 0;
                    *(uint32_u *)local_a8 = v12 - 1;
                    if ((uint32_t)sub_141124160(a2, (uint32_t)v12) == 0) {
                        v13 = (void *)a4 + (int32_t)sub_141124080(a4, local_a8, v7, (uint32_t)v12);
                        if ((uint64_t)a2 + 4 < (uint64_t)v10) {
                            v14 = ((fn_t)local_e0)(a2, v12, v13, local_e8, local_120, v10, local_108 + local_f0, local_a8) /* likely */;
                        } else {
                            v14 = v12 + 1;
                        }
                        if (v14 >= v12) {
                            memcpy(v13, a2, v12) /* likely */;
                            *(uint32_u *)&local_98[8] = 0;
                            v14 = v12;
                        }
                        *(uint32_u *)local_a8 = v14;
                        if (v7 != 0) {
                            *(uint32_u *)&local_a8[4] = (uint32_t)sub_141123ec0(v13, v14);
                        }
                        sub_141124080(local_d8, local_a8, v7, (uint32_t)v12);
                        a4 = v13 + v14;
                    } else {
                        *(uint32_u *)&local_a8[4] = *(uint8_t *)a2;
                        *(uint32_u *)local_a8 = 0;
                        a4 = (void *)a4 + (int32_t)sub_141124080(a4, local_a8, v7, (uint32_t)v12);
                    }
                    a2 = a2 + v12;
                } while ((uint64_t)a2 < v9);
                v6 = local_d0;
                a2 = (void *)local_118;
                a3 = local_110;
            }
            v15 = (void *)local_c8;
            if ((int64_t)((uint64_t)a4 - (uint64_t)v15) >= v6) {
                local_70 = u128(0x100000000, 0x200000004);
                local_60 = local_128;
                local_5c = 0;
                v16 = (void *)sub_141123bc0(&local_70, v15);
                memcpy(v16, a2, v6) /* likely */;
                a4 = v16 + v6;
            }
            local_118 = v9;
            a3 = a3 - v6;
            local_110 = a3;
            v2 = (struct s_141161920_32 *)local_100;
            a2 = (void *)v9;
            v5 = (void *)local_108;
            v1 = (void *)local_120;
        } while ((int64_t)a3 > 0);
        v4 = local_f8;
    }
    v17 = (void *)a4 - local_c0;
    v18 = *(uint64_u *)&g_142519de0;
    if (v18 != 0) {
        ((fn_t)v18)(v4, v2) /* likely */;
    }
    return v17;
}
