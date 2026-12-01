/* sub_140d770e0 @ 0x140d770e0
 * 282 bytes, 16 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7714a sub_1403a9c70
 *   0x140d77160 (indirect)
 *   0x140d7716a sub_1402ede50
 *   0x140d7719d sub_140396550
 *   0x140d771b6 sub_140324820
 *   0x140d771e2 sub_140d67290
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e282c0 u"OnHttpResponse_UpdatedBlockList - Couldn't download the bloc..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e2d748 g_141e2d748 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fc710 g_1424fc710 read 8
 * interface:
 *   signature: void sub_140d770e0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ede50_0; /* likely: accessed elsewhere (types.h) */

struct s_140d770e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_140d770e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d770e0_0) == 160, "");

struct s_140d67290_2; /* likely: accessed elsewhere (types.h) */

struct s_140d770e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* pointer */
    uint32_t f0x200_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d770e0_32) == 516, "");

struct s_140d770e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d770e0_33) == 113, "");

struct s_140d770e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d770e0_34) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d770e0 sub_140d770e0 (282 bytes)
// likely: that there is no result (heuristic)
void sub_140d770e0(struct s_140d770e0_0 *a1, int32_t a2, struct s_140d67290_2 *a3, struct s_1402ede50_0 *a4)
{
    struct s_140d770e0_32 *v1;
    struct s_140d770e0_33 *v2;
    uint64_t v3, v5, v6;
    struct s_140d770e0_34 *v4;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_20;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_140d770e0_32 *)a1->f0x98_64;
    if (a2 < 0 || a2 >= (int32_t)v1->f0x200_32) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(v1->f0x1f8_64 + ((int64_t)a2 << 3));
    }
    if (a4 == NULL) {
        local_58 = (uint64_t)&g_141e2d748;
        local_50 = (uint64_t)v2;
        local_20 = (uint64_t)&local_58;
        sub_140d67290(a1, (uint8_t)a2, a3, &local_58);
    } else {
        if (v2 != NULL && v2->f0x70_8 != 2) {
            shadow_1 = 1;
            v3 = *(uint64_u *)(v2->f0x0_64 + 536);
            ((fn_t)v3)(v2, sub_1403a9c70(v2, *(uint64_u *)&g_1424fc710, 0), &shadow_1, 0) /* likely */;
        }
        v4 = (struct s_140d770e0_34 *)sub_1402ede50(a4, &local_68);
        if (v4->f0x8_32 == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = v4->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 223, u"OnHttpResponse_UpdatedBlockList - Couldn't download the blocklist for player #%d (error: %s)", (uint32_t)a2, v5) /* likely */;
        local_60 = 0;
        v6 = local_68;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
    }
    return;
}
