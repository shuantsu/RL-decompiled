/* class_141ea4300::vf82 @ 0x140eeda10
 * name: class_141ea4300::vf82 (vtable); C name class_141ea4300__vf82
 * 201 bytes, 15 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eeda72 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ea4300 (slot 82, overrides class_141ea35c8::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141ea4300 vtable_141ea4300 [code]
 * interface:
 *   signature: i32@rax class_141ea4300__vf82(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ea35c8::vf81 at 0x140eee683, through class_141ea35c8::vf82
 */
struct class_141ea4300; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xb8_32, f0xc0_32 */

// 0x140eeda10 class_141ea4300__vf82 (201 bytes)
// likely: the result (heuristic)
int32_t class_141ea4300__vf82(struct class_141ea4300 *this, uint32_t a2)
{
    int32_t v1, v2, v3, v8, v9;
    uint64_t v4;
    uint32_t v5, v7;
    void *v6;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v1 = this->f0xc0_32;
    }
    v2 = this->f0xb8_32;
    if (v1 >= v2) {
        return 1;
    }
    v3 = v2;
    v4 = (int64_t)v1 << 3;
    for (;;) {
        if (v1 < 0 || v1 >= v3) {
            v5 = 0;
            this->f0xc0_32 = 0xffffffff;
            return v5;
        }
        v6 = *(ptr_u *)(v4 + this->f0xb0_64);
        v7 = (uint32_t)VCALL(v6, 79)(v6, (uint32_t)v1 == this->f0xc0_32) /* likely */;
        if (v7 == 1) goto continue_140eeda86;
        if (v7 != 2) {
            v5 = v7;
            break;
        }
        this->f0xc0_32 = v1;
        return v7;
    continue_140eeda86:
        this->f0xc0_32 = 0xffffffff;
        v8 = v1 + 1;
        v9 = this->f0xb8_32;
        if (v8 >= v9) {
            return 1;
        }
        v1 = v8;
        v3 = v9;
        v4 = v4 + 8;
    }
    this->f0xc0_32 = 0xffffffff;
    return v5;
}
