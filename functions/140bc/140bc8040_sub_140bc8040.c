/* sub_140bc8040 @ 0x140bc8040
 * 98 bytes, 10 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc806e sub_140bc1ed0
 * tail calls:
 *   sub_140bc7f10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e64 g_1423b8e64 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x14250aa58 g_14250aa58 read 8
 * interface:
 *   signature: void sub_140bc8040(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bc7c50_2; /* likely: accessed elsewhere (types.h) */

struct s_140bbf6e0_2; /* likely: accessed elsewhere (types.h) */

struct s_140bc8040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140bc7f10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc8040_32) == 104, "");

struct s_140bc7f10_0; /* likely: accessed elsewhere (types.h) */

// 0x140bc8040 sub_140bc8040 (98 bytes)
// likely: that there is no result (heuristic)
void sub_140bc8040(uint64_t a1, struct s_140bc7c50_2 *a2)
{
    struct s_140bbf6e0_2 *v1;
    struct s_140bc7f10_0 *v2;
    struct s_140bc8040_32 *v3;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14250aa58;
        if (v3 != NULL) {
            v2 = (struct s_140bc7f10_0 *)v3->f0x60_64;
        } else if (*(uint32_u *)&g_1423b8e64 != (uint32_t)(uint64_t)v3) {
            v2 = NULL;
        } else {
            sub_140bc1ed0(&shadow_2, v1);
            v2 = (struct s_140bc7f10_0 *)shadow_2;
        }
    }
    if (v2 == NULL || a2 == NULL) {
        return;
    }
    sub_140bc7f10(v2, a2, a2); return;
}
