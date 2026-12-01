/* class_141c80908::vf4_off8 @ 0x1400d2fe0
 * name: class_141c80908::vf4_off8 (vtable); C name class_141c80908__vf4_off8
 * 111 bytes, 3 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d3005 (indirect)
 *   0x1400d3011 (indirect)
 *   0x1400d3021 (indirect)
 *   0x1400d302e (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c80908 (slot 4 of its table at +0x8, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 4 of 0x141c80988 vtable_141c80988 [code]
 * interface:
 *   signature: void class_141c80908__vf4_off8(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d2fe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d2fe0_0) == 41, "");

// 0x1400d2fe0 class_141c80908__vf4_off8 (111 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void class_141c80908__vf4_off8(struct s_1400d2fe0_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v2, *v4;
    uint64_t v3;

    v1 = (void *)a1 - 8;
    if (a1->f0x28_8 == 0) {
        v2 = (void *)VCALL(v1, 15)(v1) /* likely */;
        v3 = VCALL(v2, 9)(v2) /* likely */;
        VCALL(v2, 4)(v2, a1->f0x20_64, (uint32_t)v3) /* likely */;
        a1->f0x28_8 = 1;
    }
    v4 = (void *)VCALL(v1, 15)(v1) /* likely */;
    VCALL(v4, 4)(v4, a2, a3) /* likely */; return;
}
