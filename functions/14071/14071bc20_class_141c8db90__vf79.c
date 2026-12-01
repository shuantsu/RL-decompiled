/* class_141c8db90::vf79 @ 0x14071bc20
 * name: class_141c8db90::vf79 (vtable); C name class_141c8db90__vf79
 * 69 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071bc30 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c8db90 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141c8db90 vtable_141c8db90 [code]
 * interface:
 *   signature: void class_141c8db90__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8db90; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_14071bc20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071bc20_1) == 240, "");

// 0x14071bc20 class_141c8db90__vf79 (69 bytes)
// likely: that there is no result (heuristic)
void class_141c8db90__vf79(struct class_141c8db90 *this, struct s_14071bc20_1 *a2)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)this->f0x40_64;
    v2 = (void *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint64_u *)(*(uint64_u *)v2 + 1328);
    ((fn_t)v3)(v2, a2->f0xe8_64, v3) /* likely */; return;
}
