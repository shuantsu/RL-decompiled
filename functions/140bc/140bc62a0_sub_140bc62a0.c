/* sub_140bc62a0 @ 0x140bc62a0
 * 87 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc62c9 sub_140bc1ed0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e64 g_1423b8e64 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x14250aa58 g_14250aa58 read 8
 * interface:
 *   signature: i64@rax sub_140bc62a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bc62a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc62a0_32) == 104, "");

struct s_140bbf6e0_2; /* likely: accessed elsewhere (types.h) */

// 0x140bc62a0 sub_140bc62a0 (87 bytes)
// likely: the result (heuristic)
void *sub_140bc62a0(void *a1, void *a2)
{
    struct s_140bc62a0_32 *v1;

    if (a2 == NULL) {
        *(uint64_u *)a1 = 0;
        return a1;
    }
    v1 = *(ptr_u *)&g_14250aa58;
    if (v1 != NULL) {
        *(uint64_u *)a1 = v1->f0x60_64;
        return a1;
    }
    if (*(uint32_u *)&g_1423b8e64 == (uint32_t)(uint64_t)v1) {
        sub_140bc1ed0(a1, *(uint64_u *)&g_1424fb810);
        return a1;
    }
    *(uint64_u *)a1 = 0;
    return a1;
}
