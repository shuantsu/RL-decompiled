/* class_141b5c738::vf13 @ 0x140342560
 * name: class_141b5c738::vf13 (vtable); C name class_141b5c738__vf13
 * 113 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140342570 sub_1403b6a50
 *   0x14034257c sub_14032d970
 *   0x14034259b sub_140324c10
 *   0x1403425c1 sub_1402d6370
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b5c738 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141b5c738 vtable_141b5c738 [code]
 * interface:
 *   signature: void class_141b5c738__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140342560_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140342560_1) == 28, "");

struct class_141b5c738; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0xa4_32, f0xb0_64, f0xb8_32 */

// 0x140342560 class_141b5c738__vf13 (113 bytes)
// likely: that there is no result (heuristic)
void class_141b5c738__vf13(struct class_141b5c738 *this, struct s_140342560_1 *a2)
{
    void *v1;
    uint64_t v2;

    sub_1403b6a50(this, a2);
    v1 = (void *)this + 112;
    sub_14032d970(a2, v1);
    if (a2->f0x18_32 != 0) {
        v2 = this->f0xb0_64;
        if (v2 != 0) {
            this->f0xb0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
        this->f0xb8_32 = 0;
        sub_1402d6370(v1, this->f0x78_32 - this->f0xa4_32, 0);
    }
    return;
}
