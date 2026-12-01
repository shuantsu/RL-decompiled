/* sub_140486480 @ 0x140486480
 * 111 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404864bf (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140486480(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140486480_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140486480_1) == 84, "");

// 0x140486480 sub_140486480 (111 bytes)
// likely: that there is no result (heuristic)
void sub_140486480(uint64_t a1, struct s_140486480_1 *a2)
{
    uint64_t v1;
    int32_t v2, v3;

    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, a1 + 12, 4) /* likely */; return;
    }
    v1 = a1 + 15;
    v2 = 3;
    do {
        VCALL(a2, 1)(a2, v1, 1) /* likely */;
        v3 = v2 - 1;
        v1 = v1 - 1;
        v2 = v3;
    } while (v2 > -1);
    return;
}
