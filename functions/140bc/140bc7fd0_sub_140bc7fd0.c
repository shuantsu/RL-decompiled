/* sub_140bc7fd0 @ 0x140bc7fd0
 * 102 bytes, 9 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc8006 sub_140bc1ed0
 *   0x140bc8026 sub_140bc7f10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e64 g_1423b8e64 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x14250aa58 g_14250aa58 read 8
 * interface:
 *   signature: void sub_140bc7fd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bc7fd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bc7fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc7fd0_0) == 104, "");

struct s_140bc7c50_2; /* likely: accessed elsewhere (types.h) */

struct s_140bc7fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140bc7f10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc7fd0_32) == 104, "");

struct s_140bbf6e0_2; /* likely: accessed elsewhere (types.h) */

struct s_140bc7f10_0; /* likely: accessed elsewhere (types.h) */

// 0x140bc7fd0 sub_140bc7fd0 (102 bytes)
// likely: that there is no result (heuristic)
void sub_140bc7fd0(struct s_140bc7fd0_0 *a1, struct s_140bc7c50_2 *a2)
{
    uint64_t v1;
    struct s_140bc7fd0_32 *v2;
    struct s_140bc7f10_0 *v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x60_64;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14250aa58;
    if (v2 != NULL) {
        v3 = (struct s_140bc7f10_0 *)v2->f0x60_64;
    } else {
        if (*(uint32_u *)&g_1423b8e64 != (uint32_t)(uint64_t)v2) {
            return;
        }
        sub_140bc1ed0(&shadow_0, *(uint64_u *)&g_1424fb810);
        v3 = (struct s_140bc7f10_0 *)shadow_0;
    }
    if (v3 != NULL && a2 != NULL) {
        sub_140bc7f10(v3, v1, a2);
    }
    return;
}
