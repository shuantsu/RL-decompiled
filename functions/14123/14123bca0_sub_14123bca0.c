/* sub_14123bca0 @ 0x14123bca0
 * 56 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123bca7 __chkstk
 *   0x14123bcc5 sub_1411ec620
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14123bca0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14123bca0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411ec620_0 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123bca0_1) == 12, "");

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x14123bca0 sub_14123bca0 (56 bytes)
// likely: that there is no result (heuristic)
void sub_14123bca0(uint64_t a1, struct s_14123bca0_1 *a2)
{
    uint32_t v1;

    __chkstk();
    v1 = a2->f0x8_32;
    if (((uint8_t)v1 & 1) == 0) {
        a2->f0x8_32 = v1 | 1;
        if ((int32_t)sub_1411ec620(a2->f0x0_64, a1) >= 1) {
            a2->f0x8_32 = a2->f0x8_32 & 0xfffffffe;
        }
    }
    return;
}
