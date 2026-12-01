/* class_141ea4068::vf82 @ 0x140eed1b0
 * name: class_141ea4068::vf82 (vtable); C name class_141ea4068__vf82
 * 207 bytes, 18 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eed204 (indirect)
 *   0x140eed257 (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ea4068 (slot 82, overrides class_141ea3dd0::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141ea4068 vtable_141ea4068 [code]
 * interface:
 *   signature: i32@rax class_141ea4068__vf82(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ea35c8::vf81 at 0x140eee683, through class_141ea35c8::vf82
 */
struct class_141ea4068; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xb8_32, f0xc0_32 */

// 0x140eed1b0 class_141ea4068__vf82 (207 bytes)
// likely: the result (heuristic)
int32_t class_141ea4068__vf82(struct class_141ea4068 *this, uint32_t a2)
{
    int32_t v1, v3, v4, v9, v10;
    int64_t v2;
    uint64_t v5;
    uint32_t v6, v8;
    void *v7;

    v1 = this->f0xb8_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    v5 = this->f0xc0_32;
    for (;;) {
        if (v2 < 0) {
            v6 = 0;
        } else if (v3 >= v4) {
            v6 = 0;
        } else {
            v7 = *(ptr_u *)(this->f0xb0_64 + (v2 << 3));
            v6 = (uint32_t)VCALL(v7, 79)(v7, (uint32_t)v3 == (uint32_t)v5, v5) /* likely */;
        }
        v8 = this->f0xc0_32;
        if ((uint32_t)v3 == v8) {
            if (v6 == 2) break;
            this->f0xc0_32 = 0xffffffff;
            break;
        }
        if (v6 == 0) goto continue_140eed220;
        if (a2 != 0) {
            this->vt->vf80(this) /* likely */;
        }
        if (v6 != 2) break;
        this->f0xc0_32 = v3;
        return v6;
    continue_140eed220:
        v9 = this->f0xb8_32;
        v10 = v3 + 1;
        if (v10 >= v9) {
            return 0;
        }
        v2 = v2 + 1;
        v3 = v10;
        v4 = v9;
        v5 = v8;
    }
    return v6;
}
