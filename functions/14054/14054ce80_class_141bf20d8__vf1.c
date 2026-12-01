/* class_141bf20d8::vf1 @ 0x14054ce80
 * name: class_141bf20d8::vf1 (vtable); C name class_141bf20d8__vf1
 * 293 bytes, 14 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054ce9f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14054cf5f memmove (import)
 *   0x14054cf92 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f7060 g_1424f7060 read|addr|indexed 8
 *   0x1424f7068 g_1424f7068 read|write|addr|indexed 4
 * class: class_141bf20d8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141bf20d8 vtable_141bf20d8 [code]
 * interface:
 *   signature: i32@rax class_141bf20d8__vf1(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf20d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64 */

// 0x14054ce80 class_141bf20d8__vf1 (293 bytes)
// likely: the result (heuristic)
int32_t class_141bf20d8__vf1(struct class_141bf20d8 *this)
{
    uint64_t v1, v2, v3, v9, v11, v14;
    int32_t v4, v5, v8, v13;
    int64_t v6;
    uint32_t v7, v10;
    void *v12;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (int64_t)(int32_t)this->f0x8_32 << 4;
    v2 = v1 + (uint64_t)g_1424f7060;
    v3 = v1 + (uint64_t)g_1424f7068;
    v4 = *(uint32_u *)v3;
    if (v4 == 0) {
        AK__TempAlloc__DumpTempAllocsToFile();
        return 24;
    }
    v5 = 0;
    v6 = 0;
    v7 = *(uint64_u *)*(uint64_u *)v2 != this->f0x10_64;
    v8 = 0;
    do {
        v9 = v5;
        v6 = v6 + 1;
        v10 = v5 + 1;
        if (v6 < v4) {
            v11 = this->f0x10_64;
            v12 = (void *)(*(uint64_u *)v2 + (v6 << 3));
            while (v7 == (*(uint64_u *)v12 != v11)) {
                v10 = v10 + 1;
                v6 = v6 + 1;
                if (v6 >= v4) break;
                v12 = v12 + 8;
            }
        }
        v13 = v10 - v5;
        if (v7 == 0) goto continue_b10;
        if (v8 != v5) {
            v14 = *(uint64_u *)v2;
            memmove(v14 + ((int64_t)v8 << 3), v14 + (v9 << 3), (int64_t)v13 << 3, v9) /* likely */;
        }
        v8 = v8 + v13;
    continue_b10:
        v5 = v10;
        v7 = v7 ^ 1;
    } while (v6 < v4);
    *(uint32_u *)v3 = v8;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
