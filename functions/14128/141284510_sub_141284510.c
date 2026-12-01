/* sub_141284510 @ 0x141284510
 * 54 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141284517 __chkstk
 *   0x141284527 sub_1411ec470
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141284510(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141284510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141284510_32) == 48, "");

// 0x141284510 sub_141284510 (54 bytes)
// likely: the result (heuristic)
uint64_t sub_141284510(uint32_t a1, void *a2)
{
    struct s_141284510_32 *v1;
    uint64_t v2;

    __chkstk();
    v1 = *(ptr_u *)a2;
    if (a1 == 1) {
        v2 = sub_1411ec470();
        v1->f0x28_64 = v2;
        if (v2 == 0) {
            return v2;
        }
    }
    return 1;
}
