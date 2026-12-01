/* class_141d51d18::vf139 @ 0x140b553a0
 * name: class_141d51d18::vf139 (vtable); C name class_141d51d18__vf139
 * 159 bytes, 13 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5542f sub_1405d54c0
 * structure: 7 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d51d18 (slot 139, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 139 of 0x141d51d18 vtable_141d51d18 [code]
 *   slot 139 of 0x141e69c10 vtable_141e69c10 [code]
 * interface:
 *   signature: void class_141d51d18__vf139(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d51d18::vf168 at 0x140b555a3, through class_141d51d18::vf139 (vf139_DumpTempAllocsToFile)
 */
struct class_141d51d18; /* likely: a class, its layout is in types.h; fields used here: f0x258_64, f0x2a0_64, f0x2a8_32 */

// 0x140b553a0 class_141d51d18__vf139 (159 bytes)
// likely: that there is no result (heuristic)
void class_141d51d18__vf139(struct class_141d51d18 *this, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v5;
    uint32_t v2, v4, v8;
    int32_t v3, v6, v9;
    int64_t v7;

    if (this->f0x258_64 == 0) {
        return;
    }
    if ((int32_t)this->f0x2a8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0xffffffff;
    v3 = 0;
    v4 = 0;
    do {
        v5 = this->f0x2a0_64 + v1;
        v6 = *(uint32_u *)(v5 + 8);
        if (v6 < 1) goto continue_b8;
        v7 = 0;
        for (;;) {
            v8 = v2 + 1;
            if (v8 == a2) break;
            v7 = v7 + 1;
            if (v7 >= v6) {
                v2 = v8;
                goto continue_b8;
            }
            v2 = v8;
        }
        *(uint64_u *)(*(uint64_u *)v5 + (v7 << 3)) = a3;
        v2 = v8;
        v4 = 1;
    continue_b8:
        v9 = v3 + 1;
        v1 = v1 + 16;
        v3 = v9;
    } while (v3 < (int32_t)this->f0x2a8_32);
    if (v4 == 1) {
        sub_1405d54c0(this);
    }
    return;
}
