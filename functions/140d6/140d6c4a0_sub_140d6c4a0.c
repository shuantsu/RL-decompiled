/* sub_140d6c4a0 @ 0x140d6c4a0
 * 386 bytes, 21 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6c4c5 sub_140d6c780
 *   0x140d6c4f6 sub_140396550
 *   0x140d6c50b sub_140334f40
 *   0x140d6c542 sub_14033f150
 *   0x140d6c558 sub_140d6fca0
 *   0x140d6c56b sub_140d82910
 *   0x140d6c57a sub_140d7b840
 *   0x140d6c588 sub_1402d4070
 *   0x140d6c597 sub_140d82910
 *   0x140d6c5a7 sub_140d80ae0
 *   0x140d6c5b8 sub_140d882c0
 *   0x140d6c5c3 sub_1402d35a0
 *   0x140d6c5cd sub_140d886f0
 *   0x140d6c60a sub_140396550
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e29500 u"[EOS SDK] Voice - LeaveRoom triggered for a room (%s) that i..."
 *   0x141e295a0 u"[EOS SDK] Voice - LeaveRoom triggered for a player (%s) that..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250f870 g_14250f870 arg
 * interface:
 *   signature: void sub_140d6c4a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d6bfc0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_140d6c4a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6c4a0_2) == 12, "");

struct s_140d6c4a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6c4a0_1) == 12, "");

struct s_140d80ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d6c4a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6c4a0_32) == 8, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d80ae0_1; /* likely: accessed elsewhere (types.h) */

// 0x140d6c4a0 sub_140d6c4a0 (386 bytes)
// likely: that there is no result (heuristic)
void sub_140d6c4a0(struct s_140d80ae0_0 *a1, struct s_140d6c4a0_1 *a2, struct s_140d6c4a0_2 *a3)
{
    struct s_140d6c4a0_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v5, v6, v7;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_140d6c4a0_32 *)sub_140d6c780(&g_14250f870, a3);
    if (v1 != NULL) {
        sub_140334f40(v1, &shadow_3, a2);
        v2 = shadow_3;
        if (v2 != -1) {
            v3 = ((int64_t)v2 << 5) + v1->f0x0_64;
            v4 = v3 == 0 ? 0 : v3 + 16;
            if (v4 != 0) {
                sub_14033f150(v1, a2);
                if ((*(uint8_t *)v4 & 1) == 0) {
                    sub_140d886f0(a1, a2, a3);
                    return;
                }
                sub_140d6fca0(a1, &local_28, a3);
                if (local_20 != 0) {
                    if ((uint32_t)sub_1402d4070((void *)v1 + 80, a2) != 0) {
                        sub_140d82910(a1, a3);
                        sub_140d80ae0(a1, local_28, a3);
                    }
                } else {
                    sub_140d82910(a1, a3);
                    sub_140d7b840(&g_14250f870, a3);
                }
                sub_140d882c0(a1, a2, a3, 0);
                sub_1402d35a0(&local_28);
                return;
            }
        }
        if (a3->f0x8_32 == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = a3->f0x0_64;
        }
        if (a2->f0x8_32 == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = a2->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EOS SDK] Voice - LeaveRoom triggered for a player (%s) that isn't in room (%s)!", v6, v5) /* likely */;
    } else {
        if (a3->f0x8_32 == (uint32_t)(uint64_t)v1) {
            v7 = (uint64_t)&g_141a682c0;
        } else {
            v7 = a3->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EOS SDK] Voice - LeaveRoom triggered for a room (%s) that isn't being tracked!", v7) /* likely */;
    }
    return;
}
