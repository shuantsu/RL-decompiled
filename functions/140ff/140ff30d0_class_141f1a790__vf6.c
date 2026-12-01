/* class_141f1a790::vf6 @ 0x140ff30d0
 * name: class_141f1a790::vf6 (vtable); C name class_141f1a790__vf6
 * 143 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff30e5 class_141f1b9b0::vf6
 *   0x140ff30f4 sub_140ff0850
 *   0x140ff3105 (indirect)
 *   0x140ff3112 sub_140ff0850
 *   0x140ff3144 memmove (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a790 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141f1a790 vtable_141f1a790 [code]
 * interface:
 *   signature: void class_141f1a790__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a790; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32 */

struct s_140ff30d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff30d0_32) == 16, "");

// 0x140ff30d0 class_141f1a790__vf6 (143 bytes)
// likely: that there is no result (heuristic)
void class_141f1a790__vf6(struct class_141f1a790 *this, uint64_t a2)
{
    struct s_140ff30d0_32 *v1;
    void *v2, *v3;
    uint64_t v4;

    class_141f1b9b0__vf6((struct class_141f1b9b0 *)this, a2);
    v1 = (struct s_140ff30d0_32 *)sub_140ff0850((void *)this + 256, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x8_64;
    VCALL(v2, 1)(v2) /* likely */;
    v3 = (void *)sub_140ff0850((void *)this + 256, a2);
    if (v3 != NULL) {
        v4 = ((uint64_t)(this->f0x108_32 - 1) << 4) + this->f0x100_64;
        if ((uint64_t)v3 < v4) {
            memmove(v3, v3 + 16, (uint32_t)(v4 - (uint64_t)v3) & 0xfffffff0) /* likely */;
        }
        this->f0x108_32 = this->f0x108_32 - 1;
    }
    return;
}
