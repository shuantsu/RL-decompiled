/* sub_140c20ec0 @ 0x140c20ec0
 * 361 bytes, 24 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c20efa _wcsicmp (import)
 *   0x140c20f26 memcpy (import)
 *   0x140c20f42 sub_1402dc290
 *   0x140c20f5a sub_140c2b2b0
 *   0x140c20f6f sub_140324820
 *   0x140c20f94 sub_1402d2f10
 *   0x140c20fb0 sub_140324820
 *   0x140c20fcf sub_1402d2f10
 *   0x140c20ff0 sub_140324820
 *   0x140c2100a sub_140324820
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d7816c g_141d7816c arg
 * interface:
 *   signature: i64@rax sub_140c20ec0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c20ec0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c20ec0_2) == 12, "");

struct s_140c20ec0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c20ec0_1) == 16, "");

struct s_1402dc290_1; /* likely: accessed elsewhere (types.h) */

struct s_1402d2f10_1; /* likely: accessed elsewhere (types.h) */

// 0x140c20ec0 sub_140c20ec0 (361 bytes)
// likely: the result (heuristic)
struct s_140c20ec0_1 *sub_140c20ec0(void *a1, struct s_140c20ec0_1 *a2, struct s_140c20ec0_2 *a3, int32_t a4, uint64_t a5)
{
    uint64_t v1, v2, v6, v7, v9, v10;
    int32_t v3;
    void *v4, *v5, *v8;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;

    if (a3->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a3->f0x0_64;
    }
    if ((uint32_t)_wcsicmp(v1, &g_141d7816c) /* likely */ != 0) {
        local_40 = 0;
        *(uint64_u *)local_38 = 0;
        sub_140c2b2b0(a1 + 272, sub_1402dc290(a3, &local_30), &local_40, 0);
        local_28 = 0;
        v2 = local_30;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
        }
        v3 = *(uint32_u *)local_38;
        if (a4 < 0 || a4 >= v3) {
            sub_1402d2f10(a2, a5);
            v4 = (void *)local_40;
            if (v3 >= 1) {
                v5 = v4;
                v6 = v3;
                do {
                    *(uint64_u *)(v5 + 8) = 0;
                    v7 = *(uint64_u *)v5;
                    if (v7 != 0) {
                        sub_140324820(v7) /* likely */;
                        *(uint64_u *)v5 = 0;
                    }
                    v5 = v5 + 16;
                    v6 = v6 - 1;
                } while (v6 != 0);
            }
        } else {
            v4 = (void *)local_40;
            sub_1402d2f10(a2, v4 + ((int64_t)a4 << 4));
            if (v3 >= 1) {
                v8 = v4;
                v9 = v3;
                do {
                    *(uint64_u *)(v8 + 8) = 0;
                    v10 = *(uint64_u *)v8;
                    if (v10 != 0) {
                        sub_140324820(v10) /* likely */;
                        *(uint64_u *)v8 = 0;
                    }
                    v8 = v8 + 16;
                    v9 = v9 - 1;
                } while (v9 != 0);
            }
        }
        if (v4 != NULL) {
            sub_140324820(v4) /* likely */;
        }
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
    }
    return a2;
}
