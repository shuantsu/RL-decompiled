/* sub_1416b2de0 @ 0x1416b2de0
 * 189 bytes, 11 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b2e05 sub_141374610
 *   0x1416b2e1a sub_141374610
 *   0x1416b2e31 sub_141374610
 *   0x1416b2e48 sub_141374610
 *   0x1416b2e5f sub_141374610
 *   0x1416b2e74 sub_141374610
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffec98 "Unknown"
 *   0x14205a5b0 "Japanese"
 *   0x14205a5bc "Korean"
 *   0x14205a5c8 "English"
 *   0x14205a7e0 "Chinese (Simplified)"
 *   0x14205a7f8 "Chinese (Traditional)"
 * interface:
 *   signature: void sub_1416b2de0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416b2de0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[168];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b2de0_0) == 184, "");

// 0x1416b2de0 sub_1416b2de0 (189 bytes)
// likely: that there is no result (heuristic)
void sub_1416b2de0(struct s_1416b2de0_0 *a1, uint32_t a2)
{
    sub_141374610((void *)a1 + 176, "Unknown");
    if ((a2 >> 28) & 1) {
        sub_141374610((void *)a1 + 176, "English");
    }
    if ((a2 & 0xf00) != 0) {
        sub_141374610((void *)a1 + 176, "Japanese");
    }
    if ((a2 & 0xf000) != 0) {
        sub_141374610((void *)a1 + 176, "Korean");
    }
    if ((a2 & 0xff0000) != 0) {
        sub_141374610((void *)a1 + 176, "Chinese (Simplified)");
    }
    if (((uint8_t)a2 & 0xf) != 0) {
        sub_141374610((void *)a1 + 176, "Chinese (Traditional)");
    }
    VCALL(a1, 12)(a1, (a1->f0xb0_64 & 0xfffffffffffffffc) + 12) /* likely */; return;
}
