/* class_141f23a68::vf17 @ 0x1410a0ff0
 * name: class_141f23a68::vf17 (vtable); C name class_141f23a68__vf17
 * 140 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a1013 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23a68 (slot 17, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 17 of 0x141f23a68 vtable_141f23a68 [code]
 * interface:
 *   signature: i64@rax class_141f23a68__vf17(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23a68; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xb8_64, f0xc0_32 */

// 0x1410a0ff0 class_141f23a68__vf17 (140 bytes)
// likely: the result (heuristic)
uint64_t class_141f23a68__vf17(struct class_141f23a68 *this, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 14)(v1) /* likely */ != 0) {
            return VCALL(v1, 17)(v1, a2) /* likely */;
        }
    }
    v2 = (void *)this->f0xb8_64;
    v3 = ((uint64_t)this->f0xc0_32 << 5) + (uint64_t)v2;
    for (; (uint64_t)v2 != v3; v2 = (uint64_t)v2 + 32) {
        if (*(uint32_u *)v2 == a2) break;
    }
    return (uint64_t)v2 == v3 ? 0 : (uint64_t)v2 + 8;
}
