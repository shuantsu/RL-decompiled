/* class_14200e958::vf21 @ 0x1413a3050
 * name: class_14200e958::vf21 (vtable); C name class_14200e958__vf21
 * 101 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a306f (indirect)
 *   0x1413a3080 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200e958 (slot 21, overrides virtual unsigned char* AK::WriteBytesMem::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 21 of 0x14200e958 vtable_14200e958 [code]
 * interface:
 *   signature: i64@rax class_14200e958__vf21(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200e958; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xa8_64 */

// 0x1413a3050 class_14200e958__vf21 (101 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t class_14200e958__vf21(struct class_14200e958 *this, uint64_t a2)
{
    void *v1, *v2, *v3;

    v1 = (void *)this->f0xa8_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 3)(v1) /* likely */ != 0) {
            v2 = (void *)this->f0xa8_64;
            if ((uint32_t)VCALL(v2, 3)(v2) /* likely */ != 7) {
                v3 = (void *)this->f0xa8_64;
                return VCALL(v3, 21)(v3, a2) /* likely */;
            }
        }
    }
    return this->f0x10_64;
}
