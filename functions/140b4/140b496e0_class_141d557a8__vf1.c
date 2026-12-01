/* class_141d557a8::vf1 @ 0x140b496e0
 * name: class_141d557a8::vf1 (vtable); C name class_141d557a8__vf1
 * 327 bytes, 11 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b49709 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b49778 sub_1402d7bd0
 *   0x140b4979a sub_140324c10
 *   0x140b4980b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141d557a8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d557a8 vtable_141d557a8 [code]
 * interface:
 *   signature: i32@rax class_141d557a8__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d557a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x24_32 */

struct s_140b496e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint8_t _pad_0x148[4472];
    uint32_t f0x12c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b496e0_32) == 4804, "");

// 0x140b496e0 class_141d557a8__vf1 (327 bytes)
// likely: the result (heuristic)
int32_t class_141d557a8__vf1(struct class_141d557a8 *this)
{
    struct s_140b496e0_32 *v1;
    uint32_t v2, v3;
    float v4, v14;
    void *v5, *v6, *v8;
    int32_t v7, v9, v10;
    uint64_t v11, v12, v13;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_140b496e0_32 *)this->f0x8_64;
    v2 = this->f0x24_32;
    v3 = this->f0x20_32;
    v4 = this->f0x1c_f32;
    if (v1->f0x140_32 == 0 && v1->f0x144_32 == 0) {
        AK__TempAlloc__DumpTempAllocsToFile();
        return 40;
    }
    v5 = (void *)v1 + (((int64_t)(int32_t)(1 - v1->f0x12c0_32) + 26) << 4);
    v6 = v5 + 8;
    v7 = *(uint32_u *)v6;
    v8 = v5 + 12;
    v9 = *(uint32_u *)v8;
    v10 = v7 + 1;
    *(uint32_u *)v6 = v10;
    if (v10 > v9) {
        v11 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 24);
        *(uint32_u *)v8 = v11;
        v12 = *(uint64_u *)v5;
        if (v12 != 0 || (int32_t)v11 >= 1) {
            *(uint64_u *)v5 = sub_140324c10(v12, (uint32_t)(v11 * 3) << 3, 8) /* likely */;
        }
    }
    v13 = *(uint64_u *)((void *)v1 + (((int64_t)(int32_t)(1 - v1->f0x12c0_32) + 26) << 4)) + (int64_t)v7 * 24;
    *(uint64_u *)v13 = this->f0x10_64;
    *(uint32_u *)(v13 + 8) = this->f0x18_32;
    if (v2 == 0) {
        v14 = 0.5f;
    } else {
        v14 = 40.0f;
    }
    *(uint32_u *)(v13 + 20) = v2;
    *(uint32_u *)(v13 + 16) = v3;
    *(float_u *)(v13 + 12) = v14 * v4;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 40;
}
