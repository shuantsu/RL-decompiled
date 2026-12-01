/* sub_140d355d0 @ 0x140d355d0
 * 82 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d35607 sub_140467610
 *   0x140d35617 sub_140c46840
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250dd58 g_14250dd58 read 8
 * interface:
 *   signature: void sub_140d355d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d355d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d355d0_0) == 140, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d355d0 sub_140d355d0 (82 bytes)
// likely: that there is no result (heuristic)
void sub_140d355d0(struct s_140d355d0_0 *a1)
{
    uint32_t v1;
    uint8_t local_18[16];
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint64_u *)&g_14250dd58 != 0) {
        v1 = a1->f0x88_32;
        if (((uint8_t)v1 & 1) == 0) {
            shadow_1 = 0;
            a1->f0x88_32 = v1 | 1;
            sub_140c46840(a1, sub_140467610(local_18, (void *)a1 + 480), &shadow_1) /* likely */;
        }
    }
    return;
}
