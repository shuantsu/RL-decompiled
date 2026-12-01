/* sub_1413459e0 @ 0x1413459e0
 * 128 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413459f0 __chkstk
 *   0x141345a27 sub_141346330
 *   0x141345a39 (indirect)
 *   0x141345a4e (indirect)
 * tail calls:
 *   sub_14133c9d0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413459e0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141315690_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_1413459e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413459e0_0) == 112, "");

// 0x1413459e0 sub_1413459e0 (128 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void sub_1413459e0(struct s_1413459e0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    __chkstk();
    if (a1->f0x30_64 == 0) {
        sub_14133c9d0(a1->f0x8_64); return;
    }
    if (a1->f0x68_64 == 0) {
        return;
    }
    if ((uint32_t)sub_141346330(a1) != 0) {
        ((fn_t)a1->f0x68_64)(a1, a2, a3) /* likely */;
        v1 = a1->f0x30_64;
        if (v1 != 0) {
            v2 = a1->f0x48_64;
            if (v2 != 0) {
                ((fn_t)v2)(v1) /* likely */;
            }
        }
    }
    return;
}
