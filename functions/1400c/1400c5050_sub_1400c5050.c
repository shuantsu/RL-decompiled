/* sub_1400c5050 @ 0x1400c5050
 * 48 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_1420003b0::vf2; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400c5075 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400c5050(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400c5050_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1400c5050_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c5050_1) == 40, "");

struct s_1400c5050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c5050_32) == 32, "");

// 0x1400c5050 sub_1400c5050 (48 bytes)
// likely: that there is no result (heuristic)
void sub_1400c5050(uint64_t a1, struct s_1400c5050_1 *a2)
{
    void *v1;

    v1 = *(ptr_u *)(a2->f0x20_64 + 24);
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    return;
}
