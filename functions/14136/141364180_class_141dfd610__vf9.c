/* class_141dfd610::vf9 @ 0x141364180
 * name: class_141dfd610::vf9 (vtable); C name class_141dfd610__vf9
 * 154 bytes, 3 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136419a EnterCriticalSection (import)
 *   0x1413641da (indirect)
 *   0x1413641fa (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dfd610 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x141dfd610 vtable_141dfd610 [code]
 * interface:
 *   signature: void class_141dfd610__vf9(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd610; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x38_32, f0x50_64 */

struct s_141364180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141364180_32) == 32, "");

struct s_141364180_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141364180_33) == 24, "");

// 0x141364180 class_141dfd610__vf9 (154 bytes)
// likely: that there is no result (heuristic)
void class_141dfd610__vf9(struct class_141dfd610 *this)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = this->f0x20_64 + 24;
    EnterCriticalSection(v1) /* likely */;
    *(uint64_u *)(this->f0x10_64 + 24) = this->f0x18_64;
    *(uint64_u *)(this->f0x18_64 + 16) = this->f0x10_64;
    this->f0x10_64 = 0xffffffffffffffff;
    this->f0x18_64 = 0xffffffffffffffff;
    v2 = (void *)(uint64_t)this->vt;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    ((struct class_141dfd610_vtbl *)v2)->vf11__purecall(this, 1) /* likely */;
    v3 = (void *)this->f0x28_64;
    this->f0x38_32 = 4;
    this->f0x50_64 = 0;
    if (v3 != NULL) {
        this->f0x28_64 = 0;
        VCALL(v3, 24)(v3, 0) /* likely */;
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
