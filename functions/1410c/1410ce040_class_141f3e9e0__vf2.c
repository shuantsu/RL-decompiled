/* class_141f3e9e0::vf2 @ 0x1410ce040
 * name: class_141f3e9e0::vf2 (vtable); C name class_141f3e9e0__vf2
 * 126 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ce064 memset (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f3e9e0 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141f3e9e0 vtable_141f3e9e0 [code]
 * interface:
 *   signature: i32@rax class_141f3e9e0__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f3e9e0::vf7 at 0x1410cc663, through class_141f3e9e0::vf2 (vf2__purecall)
 */
struct class_141f3e9e0; /* likely: a class, its layout is in types.h; fields used here: f0x28_8, f0x34_32, f0x38_32, f0x40_64, f0x48_64, f0x64_8 */

// 0x1410ce040 class_141f3e9e0__vf2 (126 bytes)
// likely: the result (heuristic)
int32_t class_141f3e9e0__vf2(struct class_141f3e9e0 *this)
{
    uint64_t v1, v4;
    uint32_t v2, v3;

    v1 = this->f0x48_64;
    if (v1 != 0) {
        memset(v1, 0, (this->f0x28_8 * (uint64_t)this->f0x38_32) << 2) /* likely */;
    }
    if (this->f0x40_64 != 0) {
        if (this->f0x34_32 != 0) {
            v2 = 0;
            do {
                v3 = v2 + 1;
                v4 = (uint64_t)v2 << 4;
                *(uint32_u *)(this->f0x40_64 + v4 + 4) = 0;
                *(uint32_u *)(this->f0x40_64 + v4 + 8) = 0;
                *(uint32_u *)(this->f0x40_64 + v4) = 0;
                *(uint32_u *)(this->f0x40_64 + v4 + 12) = 0;
                v2 = v3;
            } while (v2 < this->f0x34_32);
        }
    }
    this->f0x64_8 = 1;
    return 1;
}
