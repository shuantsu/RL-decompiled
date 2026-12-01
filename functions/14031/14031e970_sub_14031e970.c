/* sub_14031e970 @ 0x14031e970
 * 560 bytes, 28 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031e9a5 sub_140397ce0
 *   0x14031e9f0 sub_1402d7bd0
 *   0x14031ea12 sub_140ddc960
 *   0x14031ea30 (indirect)
 *   0x14031ea82 sub_1402d31a0
 *   0x14031eabd sub_1403963c0
 *   0x14031ead3 sub_1402d28b0
 *   0x14031eb08 sub_140ddc960
 *   0x14031eb23 (indirect)
 *   0x14031eb3f memcpy (import)
 *   0x14031eb51 sub_140397ce0
 *   0x14031eb79 sub_140ddc960
 *   0x14031eb8b (indirect)
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e90 g_1423b8e90 read 8
 * interface:
 *   signature: void sub_14031e970(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14031e970_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031e970_2) == 16, "");

struct s_1402d28b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14031e970_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031e970_32) == 16, "");

// 0x14031e970 sub_14031e970 (560 bytes)
// likely: that there is no result (heuristic)
void sub_14031e970(uint64_t a1, struct s_1402d28b0_1 *a2, struct s_14031e970_2 *a3)
{
    uint32_t v1, v2;
    uint64_t v3, v8, v10, v17, v20;
    uint16_t v4;
    int32_t v5, v6, v7, v9, v13, v14, v16, v19;
    void *v11, *v12, *v18, *v21;
    struct s_14031e970_32 *v15;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = a1;
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    v1 = (uint32_t)sub_140397ce0(&shadow_0, &local_38, 0);
    for (; v1 != 0; v1 = (uint32_t)sub_140397ce0(&shadow_0, &local_38, 0)) {
        v2 = *(uint32_u *)local_30;
        if (v2 != 0) {
            v3 = local_38;
            v4 = *(uint16_u *)v3;
            if (v4 == 45 || v4 == 47) {
                v5 = a3->f0x8_32;
                v6 = v5 + 1;
                a3->f0x8_32 = v6;
                v7 = a3->f0xc_32;
                if (v6 <= v7) {
                    v8 = v2;
                } else {
                    v9 = (uint32_t)sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 16);
                    a3->f0xc_32 = v9;
                    v10 = a3->f0x0_64;
                    if (v10 != 0 || v9 >= 1) {
                        v11 = *(ptr_u *)&g_1423b8e90;
                        if (v11 == NULL) {
                            sub_140ddc960();
                            v11 = *(ptr_u *)&g_1423b8e90;
                        }
                        a3->f0x0_64 = VCALL(v11, 3)(v11, v10, (uint32_t)(v9 << 4), 8) /* likely */;
                    }
                    v8 = *(uint32_u *)local_30;
                    v3 = local_38;
                }
                v12 = (void *)(((int64_t)v5 << 4) + a3->f0x0_64);
                if (v12 == NULL) continue;
                v13 = (uint32_t)v8 == 0 ? 0 : (uint32_t)(v8 - 1);
                if (v13 < 1) {
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", 1, 0x7fffffff, (uint32_t)v8 != 0 ? v3 : (uint64_t)&g_141a682c0, v13) /* likely */;
                    *(uint64_u *)v12 = 0;
                    *(uint64_u *)(v12 + 8) = 0;
                    continue;
                }
                v14 = v13 - 1;
                sub_1402d31a0(v12, (uint32_t)(v14 < 2147483647 ? v14 : 2147483647), ((uint32_t)v8 != 0 ? v3 : (uint64_t)&g_141a682c0) + 2) /* likely */;
                continue;
            }
        }
        v15 = (struct s_14031e970_32 *)sub_1402d28b0(16, a2);
        shadow_3 = (uint64_t)v15;
        if (v15 == NULL) continue;
        v16 = *(uint32_u *)local_30;
        v15->f0x0_64 = 0;
        v15->f0x8_32 = v16;
        v15->f0xc_32 = v16;
        if (v16 < 1) {
            v17 = 0;
        } else {
            v18 = *(ptr_u *)&g_1423b8e90;
            if (v18 == NULL) {
                sub_140ddc960();
                v18 = *(ptr_u *)&g_1423b8e90;
            }
            v17 = VCALL(v18, 3)(v18, 0, (uint32_t)(v16 << 1), 8) /* likely */;
            v15->f0x0_64 = v17;
        }
        v19 = v15->f0x8_32;
        if (v19 != 0) {
            memcpy(v17, local_38, (int64_t)v19 << 1) /* likely */;
        }
    }
    *(uint64_u *)local_30 = 0;
    v20 = local_38;
    if (v20 != 0) {
        v21 = *(ptr_u *)&g_1423b8e90;
        if (v21 == NULL) {
            sub_140ddc960();
            v21 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v21, 4)(v21, v20) /* likely */;
    }
    return;
}
