/* class_141ea3dd0::vf82 @ 0x140eed920
 * name: class_141ea3dd0::vf82 (vtable); C name class_141ea3dd0__vf82
 * 239 bytes, 18 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eed95a (indirect)
 *   0x140eed9d2 (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ea3dd0 (slot 82, overrides class_141ea35c8::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141ea3dd0 vtable_141ea3dd0 [code]
 * interface:
 *   signature: i64@rax class_141ea3dd0__vf82(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ea35c8::vf81 at 0x140eee683, through class_141ea35c8::vf82
 */
struct class_141ea3dd0; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xb8_32, f0xc0_32 */

// 0x140eed920 class_141ea3dd0__vf82 (239 bytes)
// likely: the result (heuristic)
uint64_t class_141ea3dd0__vf82(struct class_141ea3dd0 *this, uint32_t a2)
{
    int32_t v1, v5, v7, v8, v11, v12;
    uint32_t v2;
    void *v3, *v9;
    uint64_t v4, v10;
    int64_t v6;

    if (a2 != 0) {
        v1 = this->f0xc0_32;
        if (v1 < 0 || v1 >= (int32_t)this->f0xb8_32) {
            this->f0xc0_32 = 0xffffffff;
            v2 = 0;
        } else {
            v3 = *(ptr_u *)(this->f0xb0_64 + ((int64_t)v1 << 3));
            v4 = VCALL(v3, 79)(v3, 1) /* likely */;
            if ((uint32_t)v4 != 2) {
                this->f0xc0_32 = 0xffffffff;
                return v4;
            }
            v2 = v4;
        }
        return v2;
    }
    v5 = this->f0xb8_32;
    if (v5 < 1) {
        return 0;
    }
    v6 = 0;
    v7 = 0;
    v8 = v5;
    do {
        if (v6 < 0) goto continue_b12;
        if (v7 >= v8) goto continue_b12;
        v9 = *(ptr_u *)(this->f0xb0_64 + (v6 << 3));
        v10 = VCALL(v9, 79)(v9, (uint32_t)v7 == this->f0xc0_32) /* likely */;
        if ((uint32_t)v10 == 0) goto continue_b12;
        if ((uint32_t)v10 != 2) {
            return v10;
        }
        this->f0xc0_32 = v7;
        return v10;
    continue_b12:
        v11 = this->f0xb8_32;
        v12 = v7 + 1;
        v6 = v6 + 1;
        v7 = v12;
        v8 = v11;
    } while (v7 < v8);
    return 0;
}
