/* sub_140551900 @ 0x140551900
 * 414 bytes, 22 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140551941 sub_140324c10
 *   0x140551965 sub_1403a2520
 *   0x1405519a7 sub_1403963c0
 *   0x1405519bd sub_140324820
 *   0x1405519cd __security_check_cookie
 *   0x1405519e7 sub_1402d5360
 *   0x1405519fc memcpy (import)
 *   0x140551a07 sub_1402d8f80
 *   0x140551a17 sub_1402dc8c0
 *   0x140551a48 sub_140324c10
 *   0x140551a5f memcpy (import)
 *   0x140551a8c sub_140324c10
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141beee80 u"Loading an encrypted file (%s) that wasn't padded to 16 byte..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422c20fc g_1422c20fc read 4
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i32@rax sub_140551900(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5360_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_140551900_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140551900_0) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140551900 sub_140551900 (414 bytes)
// likely: the result (heuristic)
int32_t sub_140551900(struct s_140551900_0 *a1, uint64_t a2)
{
    uint64_t v1, v5, v8;
    uint32_t v2, v4, v7;
    int32_t v3, v6;
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t local_38[32];

    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != 0) {
        a1->f0xc_32 = 0;
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            a1->f0x0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    if ((uint32_t)sub_1403a2520(&local_48, a2, *(uint64_u *)&g_1423b8e88, 0) == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)local_40;
        if (v3 < 4 || *(uint32_u *)local_48 != *(uint32_u *)&g_1422c20fc) {
            if ((void *)a1 == &local_48) {
                v2 = 1;
            } else {
                a1->f0x8_32 = 0;
                v4 = a1->f0xc_32;
                if (v3 < 1) {
                    if (v4 == 0) {
                        v2 = 1;
                    } else {
                        a1->f0xc_32 = 0;
                        v5 = a1->f0x0_64;
                        if (v5 == 0) {
                            v2 = 1;
                        } else {
                            a1->f0x0_64 = sub_140324c10(v5, 0, 8) /* likely */;
                            v2 = 1;
                        }
                    }
                } else {
                    if (v4 == (uint32_t)v3) {
                        v6 = v3;
                    } else {
                        a1->f0xc_32 = v3;
                        a1->f0x0_64 = sub_140324c10(a1->f0x0_64, (uint32_t)v3, 8) /* likely */;
                        v6 = *(uint32_u *)local_40;
                    }
                    memcpy(a1->f0x0_64, local_48, (int64_t)v6) /* likely */;
                    a1->f0x8_32 = *(uint32_u *)local_40;
                    v2 = 1;
                }
            }
        } else {
            v7 = v3 - 4;
            if (((uint8_t)v7 & 0xf) == 0) {
                sub_1402d5360(a1, v7);
                memcpy(a1->f0x0_64, local_48 + 4, (int64_t)(int32_t)a1->f0x8_32) /* likely */;
                sub_1402d8f80(local_38);
                sub_1402dc8c0(a1->f0x0_64, a1->f0x8_32, local_38);
                v2 = 1;
            } else {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Loading an encrypted file (%s) that wasn't padded to 16 bytes, which it must have been to be encrypted. Failing.", a2) /* likely */;
                v2 = 0;
            }
        }
    }
    *(uint64_u *)local_40 = 0;
    v8 = local_48;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return v2;
}
