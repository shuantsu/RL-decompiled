/* sub_14119f3c0 @ 0x14119f3c0
 * source (likely, from 2 reporter calls): ssl\ssl_lib.c:165-167
 * 80 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119f3cb __chkstk
 *   0x14119f3e7 sub_1411e1720
 *   0x14119f3f0 sub_1411fa4c0
 *   0x14119f405 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55b48 "ssl\\ssl_lib.c"
 * interface:
 *   signature: void sub_14119f3c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14119f3c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1411fa4c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119f3c0_0) == 32, "");

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14119f3c0 sub_14119f3c0 (80 bytes)
// likely: that there is no result (heuristic)
void sub_14119f3c0(struct s_14119f3c0_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_1411e1720();
        sub_1411fa4c0(a1->f0x18_64);
        sub_1411e1720();
    }
    return;
}
