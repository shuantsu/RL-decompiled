/* class_141ea38a0::vf82 @ 0x140eed280
 * name: class_141ea38a0::vf82 (vtable); C name class_141ea38a0__vf82
 * 181 bytes, 13 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eed2e2 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ea38a0 (slot 82, overrides class_141ea35c8::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141ea38a0 vtable_141ea38a0 [code]
 * interface:
 *   signature: i64@rax class_141ea38a0__vf82(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ea35c8::vf81 at 0x140eee683, through class_141ea35c8::vf82
 */
struct class_141ea38a0; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xb8_32, f0xc0_32 */

// 0x140eed280 class_141ea38a0__vf82 (181 bytes)
// likely: the result (heuristic)
uint64_t class_141ea38a0__vf82(struct class_141ea38a0 *this, uint32_t a2)
{
    int32_t v1, v2, v4, v7, v8;
    int64_t v3;
    void *v5;
    uint64_t v6;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v1 = this->f0xc0_32;
    }
    v2 = this->f0xb8_32;
    if (v1 >= v2) {
        return 1;
    }
    v3 = v1;
    v4 = v2;
    do {
        if (v3 >= 0) {
            if (v1 < v4) {
                v5 = *(ptr_u *)(this->f0xb0_64 + (v3 << 3));
                v6 = VCALL(v5, 79)(v5, (uint32_t)v1 == this->f0xc0_32) /* likely */;
                if ((uint32_t)v6 != 2) goto continue_b10;
                this->f0xc0_32 = v1;
                return v6;
            }
        }
    continue_b10:
        this->f0xc0_32 = 0xffffffff;
        v7 = v1 + 1;
        v8 = this->f0xb8_32;
        v3 = v3 + 1;
        v1 = v7;
        v4 = v8;
    } while (v1 < v4);
    return 1;
}
