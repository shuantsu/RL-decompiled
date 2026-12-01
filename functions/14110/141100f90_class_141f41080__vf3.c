/* class_141f41080::vf3 @ 0x141100f90
 * name: class_141f41080::vf3 (vtable); C name class_141f41080__vf3
 * 133 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141100fc9 memset (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f41080 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141f41080 vtable_141f41080 [code]
 * interface:
 *   signature: i32@rax class_141f41080__vf3(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41080; /* likely: a class, its layout is in types.h; fields used here: f0x2c_32, f0x34_16, f0x58_64, f0x60_32, f0x64_32 */

// 0x141100f90 class_141f41080__vf3 (133 bytes)
// likely: the result (heuristic)
int32_t class_141f41080__vf3(struct class_141f41080 *this)
{
    void *v1;
    uint64_t v2, v3;
    uint32_t v4;

    v1 = (void *)this->f0x58_64;
    if (v1 == NULL) {
        this->f0x60_32 = 0;
        return 1;
    }
    if (this->f0x64_32 == 0) {
        this->f0x60_32 = 0;
        return 1;
    }
    v2 = 0;
    do {
        v3 = *(uint64_u *)(v1 + (v2 << 3));
        if (v3 != 0) {
            memset(v3, 0, (this->f0x34_16 * this->f0x2c_32) << 3) /* likely */;
            v1 = (void *)this->f0x58_64;
        }
        v4 = (uint32_t)v2 + 1;
        v2 = v4;
    } while (v4 < this->f0x64_32);
    this->f0x60_32 = 0;
    return 1;
}
