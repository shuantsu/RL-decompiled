/* sub_140bc0f70 @ 0x140bc0f70
 * 150 bytes, 15 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc0fa4 sub_140bc1ed0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e64 g_1423b8e64 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x14250aa58 g_14250aa58 read 8
 * interface:
 *   signature: i64@rax sub_140bc0f70(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bbf6e0_2; /* likely: accessed elsewhere (types.h) */

struct s_140bc0f70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140bc0f70_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc0f70_32) == 104, "");

struct s_140bc0f70_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc0f70_16) == 244, "");

// 0x140bc0f70 sub_140bc0f70 (150 bytes)
// likely: the result (heuristic)
struct s_140bc0f70_16 *sub_140bc0f70(uint64_t a1, uint64_t a2)
{
    struct s_140bbf6e0_2 *v1;
    struct s_140bc0f70_16 *v2;
    struct s_140bc0f70_32 *v3;
    void *v4;
    uint64_t v5;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14250aa58;
        if (v3 != NULL) {
            v2 = (struct s_140bc0f70_16 *)v3->f0x60_64;
        } else if (*(uint32_u *)&g_1423b8e64 != 0) {
            v2 = NULL;
        } else {
            sub_140bc1ed0(&shadow_2, v1);
            v2 = (struct s_140bc0f70_16 *)shadow_2;
        }
    }
    if (v2 == NULL || a2 == 0) {
        return v2;
    }
    v4 = (void *)v2->f0xe8_64;
    v5 = ((int64_t)(int32_t)v2->f0xf0_32 << 5) + (uint64_t)v4;
    if ((uint64_t)v4 == v5) {
        return v2;
    }
    do {
        if (*(uint64_u *)v4 == a2 || *(uint64_u *)(v4 + 8) == a2) {
            *(uint64_u *)(v4 + 8) = 0;
            *(uint64_u *)v4 = 0;
        }
        v4 = v4 + 32;
    } while ((uint64_t)v4 != v5);
    return v2;
}
