/* class_141bf2130::vf1 @ 0x14054cfb0
 * name: class_141bf2130::vf1 (vtable); C name class_141bf2130__vf1
 * 162 bytes, 5 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054cfd6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14054d004 sub_1402d7bd0
 *   0x14054d025 sub_140324c10
 *   0x14054d038 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f7060 g_1424f7060 read|write|addr|indexed 8
 *   0x1424f7068 g_1424f7068 read|write|addr|indexed 4
 *   0x1424f706c g_1424f706c read|write|addr|indexed 4
 * class: class_141bf2130 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141bf2130 vtable_141bf2130 [code]
 * interface:
 *   signature: i32@rax class_141bf2130__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf2130; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64 */

// 0x14054cfb0 class_141bf2130__vf1 (162 bytes)
// likely: the result (heuristic)
int32_t class_141bf2130__vf1(struct class_141bf2130 *this)
{
    uint64_t v1, v2, v3, v5, v8, v9;
    int32_t v4, v6, v7;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (int64_t)(int32_t)this->f0x8_32 << 4;
    v2 = v1 + (uint64_t)g_1424f7060;
    v3 = v1 + (uint64_t)g_1424f7068;
    v4 = *(uint32_u *)v3;
    v5 = v1 + (uint64_t)g_1424f706c;
    v6 = *(uint32_u *)v5;
    v7 = v4 + 1;
    *(uint32_u *)v3 = v7;
    if (v7 > v6) {
        v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 8);
        *(uint32_u *)v5 = v8;
        v9 = *(uint64_u *)v2;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            *(uint64_u *)v2 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(*(uint64_u *)v2 + ((int64_t)v4 << 3)) = this->f0x10_64;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
