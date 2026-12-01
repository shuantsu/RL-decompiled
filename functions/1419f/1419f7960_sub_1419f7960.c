/* sub_1419f7960 @ 0x1419f7960
 * 39 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_140e9f600; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1419f797b std::_Locinfo::~_Locinfo(void) (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1419f7960(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419f7960_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f7960_1) == 52, "");

// 0x1419f7960 sub_1419f7960 (39 bytes)
// likely: that there is no result (heuristic)
void sub_1419f7960(uint64_t a1, struct s_1419f7960_1 *a2)
{
    if ((a2->f0x30_32 & 2) != 0) {
        a2->f0x30_32 = a2->f0x30_32 & 0xfffffffd;
        std__Locinfo__dtor((void *)a2 + 80) /* likely */;
    }
    return;
}
