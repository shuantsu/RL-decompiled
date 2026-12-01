/* sub_140343c50 @ 0x140343c50
 * 111 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140343c8f (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140343c50(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (likely), i32 a3@r9 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140343c50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140343c50_1) == 84, "");

// 0x140343c50 sub_140343c50 (111 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_140343c50(uint64_t a1, struct s_140343c50_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2;
    int32_t v3, v4;

    v1 = a3 + ((int64_t)(int32_t)a4 << 1);
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, v1, 2, a4) /* likely */; return;
    }
    v2 = v1 + 1;
    v3 = 1;
    do {
        VCALL(a2, 1)(a2, v2, 1) /* likely */;
        v4 = v3 - 1;
        v2 = v2 - 1;
        v3 = v4;
    } while (v3 > -1);
    return;
}
