/* class_141e2d6e8::vf2 @ 0x140d872e0
 * name: class_141e2d6e8::vf2 (vtable); C name class_141e2d6e8__vf2
 * 87 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d87318 (indirect)
 *   0x140d87324 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e2d6e8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e2d6e8 vtable_141e2d6e8 [code]
 * interface:
 *   signature: void class_141e2d6e8__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2d6e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x48_64, f0x50_32 */

// 0x140d872e0 class_141e2d6e8__vf2 (87 bytes)
// likely: that there is no result (heuristic)
void class_141e2d6e8__vf2(struct class_141e2d6e8 *this, void *a2)
{
    void *v1, *v3;
    uint64_t v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x8_64;
    v2 = *(uint64_u *)a2;
    if (v1 == NULL) {
        return;
    }
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    if (*(uint32_u *)this->f0x8_64 == this->f0x50_32) {
        v3 = (void *)this->f0x48_64;
        if (v3 != NULL) {
            shadow_0 = v2;
            VCALL(v3, 2)(v3, &shadow_0, v2) /* likely */;
        }
        sub_14038f780();
        this->f0x8_64 = 0;
    }
    return;
}
