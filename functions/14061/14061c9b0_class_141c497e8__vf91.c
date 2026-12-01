/* class_141c497e8::vf91 @ 0x14061c9b0
 * name: class_141c497e8::vf91 (vtable); C name class_141c497e8__vf91
 * 229 bytes, 5 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061c9ca sub_140613470
 *   0x14061c9d2 sub_140613370
 *   0x14061c9e3 sub_14061c750
 *   0x14061ca12 sub_1402d7bd0
 *   0x14061ca3a sub_140324c10
 *   0x14061ca64 memmove (import)
 * tail calls:
 *   class_141c45fe0::vf91
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c497e8 (slot 91, overrides class_141c45fe0::vf91) [likely]
 * vtable slots:
 *   slot 91 of 0x141c497e8 vtable_141c497e8 [code]
 * interface:
 *   signature: void class_141c497e8__vf91(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c45fe0::vf90 at 0x14060fbc6, through class_141c45fe0::vf91
 */
struct class_141c497e8; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x90_64, f0x98_32, f0x9c_32 */

// 0x14061c9b0 class_141c497e8__vf91 (229 bytes)
// likely: that there is no result (heuristic)
void class_141c497e8__vf91(struct class_141c497e8 *this, int32_t a2)
{
    uint64_t v1, v5, v6, v7;
    uint32_t v2;
    int32_t v3, v4;

    sub_140613470(this);
    sub_140613370(this);
    sub_14061c750((void *)this + 120, (uint32_t)a2, 1);
    v1 = (int64_t)a2 << 2;
    *(uint32_u *)(this->f0x78_64 + v1) = 0x3f800000;
    v2 = this->f0x98_32;
    v3 = this->f0x9c_32;
    v4 = v2 + 1;
    this->f0x98_32 = v4;
    if (v4 > v3) {
        v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 4);
        this->f0x9c_32 = v5;
        v6 = this->f0x90_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            this->f0x90_64 = sub_140324c10(v6, (uint32_t)(v5 << 2), 8) /* likely */;
        }
    }
    v7 = this->f0x90_64;
    memmove(v7 + ((int64_t)(a2 + 1) << 2), v7 + v1, (int64_t)(int32_t)(v2 - a2) << 2, v7) /* likely */;
    *(uint32_u *)(this->f0x90_64 + v1) = 0;
    class_141c45fe0__vf91((struct class_141c45fe0 *)this, (uint32_t)a2); return;
}
