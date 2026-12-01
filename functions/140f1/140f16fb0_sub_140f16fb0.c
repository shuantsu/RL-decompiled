/* sub_140f16fb0 @ 0x140f16fb0
 * 493 bytes, 25 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1701a sub_140324820
 *   0x140f1703b sub_140ebc360
 *   0x140f17057 sub_140324820
 *   0x140f17096 sub_140edc5d0
 *   0x140f170bc sub_140edc5d0
 *   0x140f170e4 sub_1402d7bd0
 *   0x140f17102 sub_140324c10
 *   0x140f1712f memmove (import)
 *   0x140f1713d sub_140ea0850
 *   0x140f17157 sub_140324820
 *   0x140f1716d sub_140324820
 *   0x140f1717e __security_check_cookie
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142517638 g_142517638 read|write|addr|stored 8
 * interface:
 *   signature: i64@rax sub_140f16fb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f16fb0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f16fb0_2) == 88, "");

struct s_140f16fb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f16fb0_1) == 16, "");

struct s_140ea0850_0; /* likely: accessed elsewhere (types.h) */

// 0x140f16fb0 sub_140f16fb0 (493 bytes)
// likely: the result (heuristic)
uint64_t sub_140f16fb0(uint64_t a1, struct s_140f16fb0_1 *a2, struct s_140f16fb0_2 *a3)
{
    uint64_t v1, v5, v6, v9, v15, v16, v17, v19, v20, v21, v22;
    uint32_t v2, v11;
    int32_t v3, v4, v7, v8, v10, v12, v13, v14;
    int64_t v18;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    local_38 = (uint64_t)a3;
    local_48 = (uint64_t)&g_142517638;
    v1 = *(uint64_u *)&g_142517638;
    local_40 = v1;
    *(uint64_u *)&g_142517638 = a1;
    if (a1 != 0) {
        v2 = a2->f0x8_32;
        if (v2 != 0) {
            v3 = v2 - 1;
            if (v3 < 0) {
                v4 = 0;
            } else {
                v5 = (uint32_t)v3;
                v6 = 0;
                for (;;) {
                    v7 = v5 + v6;
                    v8 = (v7 - (v7 >> 31)) >> 1;
                    v9 = sub_140edc5d0((int64_t)v8 * 88 + a2->f0x0_64, a3);
                    if ((int32_t)v9 > -1) {
                        if (((uint32_t)v9 == 0) | ((v9 >> 31) & 1)) {
                            v4 = v8;
                            break;
                        }
                        v5 = (uint32_t)(v8 - 1);
                    } else {
                        v6 = (uint32_t)(v8 + 1);
                    }
                    if ((int32_t)v6 > (int32_t)v5) {
                        v4 = v8;
                        break;
                    }
                }
            }
            v10 = (~(uint32_t)sub_140edc5d0(a3, (int64_t)v4 * 88 + a2->f0x0_64) >> 31) + v4;
            v11 = a2->f0x8_32;
            v12 = v11 + 1;
            a2->f0x8_32 = v12;
            v13 = a2->f0xc_32;
            if (v12 > v13) {
                v14 = (uint32_t)sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 88);
                a2->f0xc_32 = v14;
                v15 = a2->f0x0_64;
                if (v15 != 0 || v14 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v15, (uint32_t)(v14 * 88), 8) /* likely */;
                }
            }
            v16 = a2->f0x0_64;
            v17 = (int64_t)v10 * 88;
            memmove((int64_t)(v10 + 1) * 88 + v16, v17 + v16, (int64_t)(int32_t)(v11 - v10) * 88, v16) /* likely */;
            v18 = sub_140ea0850(a2->f0x0_64 + v17, a3);
            *(uint64_u *)&g_142517638 = v1;
            a3->f0x50_64 = 0;
            v19 = a3->f0x48_64;
            if (v19 != 0) {
                v18 = sub_140324820(v19) /* likely */;
                a3->f0x48_64 = 0;
            }
            a3->f0x38_64 = 0;
        } else {
            v18 = sub_140ebc360(a2, a3);
            *(uint64_u *)&g_142517638 = v1;
            a3->f0x50_64 = 0;
            v20 = a3->f0x48_64;
            if (v20 != 0) {
                v18 = sub_140324820(v20) /* likely */;
                a3->f0x48_64 = 0;
            }
            a3->f0x38_64 = 0;
        }
    } else {
        *(uint64_u *)&g_142517638 = v1;
        a3->f0x50_64 = 0;
        v21 = a3->f0x48_64;
        if (v21 == 0) {
            v18 = (uint64_t)&g_142517638;
        } else {
            v18 = sub_140324820(v21) /* likely */;
            a3->f0x48_64 = 0;
        }
        a3->f0x38_64 = 0;
    }
    v22 = a3->f0x30_64;
    if (v22 != 0) {
        v18 = sub_140324820(v22) /* likely */;
        a3->f0x30_64 = 0;
    }
    return v18;
}
