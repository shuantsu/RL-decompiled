/* class_141c47d78::vf91 @ 0x14061c8d0
 * name: class_141c47d78::vf91 (vtable); C name class_141c47d78__vf91
 * 221 bytes, 5 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061c8ec class_141c45fe0::vf91
 *   0x14061c910 sub_1402d7bd0
 *   0x14061c931 sub_140324c10
 *   0x14061c95c memmove (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c47d78 (slot 91, overrides class_141c45fe0::vf91) [likely]
 * vtable slots:
 *   slot 91 of 0x141c47d78 vtable_141c47d78 [code]
 * interface:
 *   signature: void class_141c47d78__vf91(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c45fe0::vf90 at 0x14060fbc6, through class_141c45fe0::vf91
 */
struct class_141c47d78; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32, f0x84_32 */

// 0x14061c8d0 class_141c47d78__vf91 (221 bytes)
// likely: that there is no result (heuristic)
void class_141c47d78__vf91(struct class_141c47d78 *this, int32_t a2)
{
    uint32_t v1;
    int32_t v2, v3, v4;
    uint64_t v5, v6, v7, v8;

    class_141c45fe0__vf91((struct class_141c45fe0 *)this, (uint32_t)a2);
    v1 = this->f0x80_32;
    v2 = this->f0x84_32;
    v3 = v1 + 1;
    this->f0x80_32 = v3;
    if (v3 > v2) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 104);
        this->f0x84_32 = v4;
        v5 = this->f0x78_64;
        if (v5 != 0 || v4 >= 1) {
            this->f0x78_64 = sub_140324c10(v5, (uint32_t)(v4 * 104), 8) /* likely */;
        }
    }
    v6 = this->f0x78_64;
    v7 = (int64_t)a2 * 104;
    memmove((int64_t)(a2 + 1) * 104 + v6, v7 + v6, (int64_t)(int32_t)(v1 - a2) * 104, v6) /* likely */;
    v8 = v7 + this->f0x78_64;
    *(uint128_u *)v8 = 0;
    *(uint128_u *)(v8 + 16) = 0;
    *(uint128_u *)(v8 + 32) = 0;
    *(uint128_u *)(v8 + 48) = 0;
    *(uint128_u *)(v8 + 64) = 0;
    *(uint128_u *)(v8 + 80) = 0;
    *(uint64_u *)(v8 + 96) = 0;
    *(uint32_u *)(v7 + this->f0x78_64 + 16) = 0x3f800000;
    return;
}
