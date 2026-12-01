/* class_141c4b858::vf21 @ 0x1406414d0
 * name: class_141c4b858::vf21 (vtable); C name class_141c4b858__vf21
 * 141 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406414e7 sub_140520bc0
 *   0x140641500 sub_140635d30
 *   0x140641521 (indirect)
 *   0x14064154b (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4b858 (slot 21, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 21 of 0x141c4b858 vtable_141c4b858 [code]
 * interface:
 *   signature: void class_141c4b858__vf21(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b858; /* likely: a class, its layout is in types.h */

struct s_1406414d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406414d0_32) == 8, "");

// 0x1406414d0 class_141c4b858__vf21 (141 bytes)
// likely: that there is no result (heuristic)
void class_141c4b858__vf21(struct class_141c4b858 *this, void *a2)
{
    struct s_1406414d0_32 *v1;
    uint64_t v2;
    void *v3;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_1406414d0_32 *)sub_140520bc0((void *)this + 336, a2);
    if (v1 != NULL) {
        if (v1->f0x4_32 == 0) {
            return;
        }
    } else if (*(uint32_u *)sub_140635d30((void *)this + 176, shadow_0, a2) == -1) {
        return;
    }
    v2 = VCALL(a2, 86)(a2) /* likely */;
    v3 = (void *)(uint64_t)this->vt;
    if ((uint32_t)v2 == 0) {
        ((struct class_141c4b858_vtbl *)v3)->vf18_DumpTempAllocsToFile(this, a2) /* likely */;
        return;
    }
    ((struct class_141c4b858_vtbl *)v3)->vf17_DumpTempAllocsToFile(this, a2, 1) /* likely */; return;
}
