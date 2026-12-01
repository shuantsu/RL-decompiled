/* sub_140ff21e0 @ 0x140ff21e0
 * 96 bytes, 8 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff2216 sub_140ff0850
 *   0x140ff2227 (indirect)
 *   0x140ff2230 sub_140ff3160
 * tail calls:
 *   sub_140ff04b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ff21e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff21e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[301];
    uint8_t f0x12d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff21e0_0) == 302, "");

struct s_140ff21e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff21e0_32) == 16, "");

// 0x140ff21e0 sub_140ff21e0 (96 bytes)
// likely: that there is no result (heuristic)
void sub_140ff21e0(struct s_140ff21e0_0 *a1, uint64_t a2)
{
    int8_t v1;
    void *v2, *v4;
    struct s_140ff21e0_32 *v3;

    v1 = a1->f0x12d_8;
    if ((v1 & 0x40) != 0) {
        return;
    }
    if (a2 == 0) {
        sub_140ff04b0(a1); return;
    }
    if (v1 >= 0) {
        v2 = (void *)a1 + 256;
        v3 = (struct s_140ff21e0_32 *)sub_140ff0850(v2, a2);
        if (v3 != NULL) {
            v4 = (void *)v3->f0x8_64;
            VCALL(v4, 1)(v4) /* likely */;
            sub_140ff3160(v2, a2);
        }
    }
    return;
}
