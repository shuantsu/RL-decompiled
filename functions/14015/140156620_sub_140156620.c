/* sub_140156620 @ 0x140156620
 * 61 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_1420076e0::class_1420076e0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x14015664d (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140156620(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140156620_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140156620_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140156620_1) == 128, "");

struct s_140156620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140156620_32) == 16, "");

// 0x140156620 sub_140156620 (61 bytes)
// likely: that there is no result (heuristic)
void sub_140156620(uint64_t a1, struct s_140156620_1 *a2)
{
    void *v1;

    v1 = *(ptr_u *)(a2->f0x78_64 + 8);
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    return;
}
