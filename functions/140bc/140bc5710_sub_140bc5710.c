/* sub_140bc5710 @ 0x140bc5710
 * 116 bytes, 8 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc5745 sub_140bc1ed0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e64 g_1423b8e64 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x14250aa58 g_14250aa58 read 8
 * interface:
 *   signature: i64@rax sub_140bc5710(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bbf640_0 (likely: the first parameter of 4 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_140bc5710_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc5710_0) == 16, "");

struct s_140bc5710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc5710_32) == 104, "");

struct s_140bbf6e0_2; /* likely: accessed elsewhere (types.h) */

// 0x140bc5710 sub_140bc5710 (116 bytes)
// likely: the result (heuristic)
struct s_140bc5710_0 *sub_140bc5710(struct s_140bc5710_0 *a1, void *a2)
{
    struct s_140bc5710_32 *v1;
    uint64_t v2;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        a1->f0x0_64 = 0;
        return a1;
    }
    v1 = *(ptr_u *)&g_14250aa58;
    if (v1 != NULL) {
        v2 = v1->f0x60_64;
    } else {
        if (*(uint32_u *)&g_1423b8e64 != (uint32_t)(uint64_t)v1) {
            a1->f0x0_64 = 0;
            return a1;
        }
        sub_140bc1ed0(&shadow_1, *(uint64_u *)&g_1424fb810);
        v2 = shadow_1;
    }
    if (v2 != 0) {
        a1->f0x0_64 = v2;
        a1->f0x8_64 = (uint64_t)a2;
        return a1;
    }
    a1->f0x0_64 = 0;
    return a1;
}
