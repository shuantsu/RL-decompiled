/* class_141b7b220::vf4 @ 0x1403e0820
 * name: class_141b7b220::vf4 (vtable); C name class_141b7b220__vf4
 * 131 bytes, 8 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e0840 (indirect)
 *   0x1403e0851 WaitForSingleObject (import)
 *   0x1403e085f CloseHandle (import)
 *   0x1403e0884 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b7b220 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x141b7b220 vtable_141b7b220 [code]
 * interface:
 *   signature: i32@rax class_141b7b220__vf4(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x1c_32 */

// 0x1403e0820 class_141b7b220__vf4 (131 bytes)
// likely: the result (heuristic)
int32_t class_141b7b220__vf4(struct class_141b7b220 *this, uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
    }
    if (a2 == 1) {
        WaitForSingleObject(this->f0x8_64, 0xffffffff) /* likely */;
    }
    CloseHandle(this->f0x8_64) /* likely */;
    v2 = (void *)this->f0x10_64;
    this->f0x8_64 = 0;
    if (v2 != NULL && this->f0x1c_32 == 1) {
        VCALL(v2, 4)(v2, 1) /* likely */;
        this->f0x10_64 = 0;
    }
    return 1;
}
