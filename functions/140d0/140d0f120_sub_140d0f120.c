/* sub_140d0f120 @ 0x140d0f120
 * 421 bytes, 21 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0f175 (indirect)
 *   0x140d0f1a0 (indirect)
 *   0x140d0f1cb (indirect)
 *   0x140d0f1ea sub_140d2ce40
 *   0x140d0f23a _wcsicmp (import)
 *   0x140d0f269 sub_140d3ece0
 *   0x140d0f286 sub_140324820
 *   0x140d0f29f sub_140324820
 * structure: 11 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d0f120(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d2ce40_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140d0f120_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0f120_1) == 48, "");

struct s_140d2ce40_0; /* likely: accessed elsewhere (types.h) */

struct s_140d0f120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0f120_32) == 28, "");

// 0x140d0f120 sub_140d0f120 (421 bytes)
// likely: that there is no result (heuristic)
void sub_140d0f120(struct s_140d2ce40_0 *a1, struct s_140d0f120_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v10, v12, v13, v14, v16, v17;
    uint32_t v7, v8, v11;
    struct s_140d0f120_32 *v9;
    int32_t v15;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;

    local_38 = 0;
    local_30 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = *(uint32_u *)local_40;
    if ((int32_t)(v7 == 0 ? 0 : v7 - 1) < 1) {
        v8 = 0;
    } else {
        v9 = (struct s_140d0f120_32 *)sub_140d2ce40(a1, &local_38);
        if (v9 == NULL) {
            v8 = 0;
        } else if ((int32_t)v9->f0x18_32 < 1) {
            v8 = 1;
        } else {
            v10 = 0;
            v11 = 0;
            do {
                v12 = *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0;
                v13 = v9->f0x10_64 + v10;
                if (*(uint32_u *)(v13 + 8) == 0) {
                    v14 = (uint64_t)&g_141a682c0;
                } else {
                    v14 = *(uint64_u *)v13;
                }
                if ((uint32_t)_wcsicmp(v14, v12) /* likely */ != 0) goto continue_140d0f244;
                if (*(uint8_t *)(v13 + 16) == 1) {
                    v8 = 0;
                    goto L_b16;
                }
                if (v11 == -1) {
                    v8 = 1;
                    goto L_b16;
                }
                sub_140d3ece0((void *)v9 + 16, v11, 1, 1);
                v8 = 1;
                goto L_b16;
            continue_140d0f244:
                v15 = v11 + 1;
                v10 = v10 + 40;
                v11 = v15;
            } while ((int32_t)v11 < (int32_t)v9->f0x18_32);
            v8 = 1;
        }
    }
L_b16:
    *(uint32_u *)a3 = v8;
    *(uint64_u *)local_40 = 0;
    v16 = local_48;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        local_48 = 0;
    }
    local_30 = 0;
    v17 = local_38;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    return;
}
