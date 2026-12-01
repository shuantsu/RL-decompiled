/* sub_140d78830 @ 0x140d78830
 * 117 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d78839 sub_140550b30
 *   0x140d78864 sub_140467610
 *   0x140d78874 sub_140c46840
 *   0x140d78895 sub_140396550
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e248f0 u"Successfully showed social overlay"
 *   0x141e24938 u"Failed to show social overlay"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140d78830(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d78830_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d78830_0) == 16, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d78830 sub_140d78830 (117 bytes)
// likely: that there is no result (heuristic)
void sub_140d78830(struct s_140d78830_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t local_18[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if ((uint32_t)sub_140550b30() == 0) {
        return;
    }
    v1 = (void *)a1->f0x8_64;
    if (a1->f0x0_32 != 0) {
        v2 = (uint64_t)u"Failed to show social overlay";
    } else {
        shadow_1 = 1;
        sub_140c46840(v1, sub_140467610(local_18, v1 + 1240), &shadow_1) /* likely */;
        v2 = (uint64_t)u"Successfully showed social overlay";
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, v2) /* likely */;
    return;
}
