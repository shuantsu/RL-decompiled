/* sub_140bc5790 @ 0x140bc5790
 * 92 bytes, 8 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc57be sub_140bc1ed0
 * tail calls:
 *   sub_140307700
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e64 g_1423b8e64 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x14250aa58 g_14250aa58 read 8
 * interface:
 *   signature: i64@rax sub_140bc5790(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bbf6e0_2; /* likely: accessed elsewhere (types.h) */

struct s_140bc5790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc5790_32) == 104, "");

// 0x140bc5790 sub_140bc5790 (92 bytes)
// likely: the result (heuristic)
uint64_t sub_140bc5790(uint64_t a1, uint64_t a2)
{
    struct s_140bbf6e0_2 *v1;
    struct s_140bc5790_32 *v2;
    void *v3;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14250aa58;
    if (v2 != NULL) {
        v3 = (void *)v2->f0x60_64;
    } else {
        if (*(uint32_u *)&g_1423b8e64 != (uint32_t)(uint64_t)v2) {
            return 0;
        }
        sub_140bc1ed0(&shadow_2, v1);
        v3 = (void *)shadow_2;
    }
    if (v3 != NULL) {
        return sub_140307700(v3 + 104, a2);
    }
    return 0;
}
