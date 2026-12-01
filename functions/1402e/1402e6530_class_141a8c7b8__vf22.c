/* class_141a8c7b8::vf22 @ 0x1402e6530
 * name: class_141a8c7b8::vf22 (vtable); C name class_141a8c7b8__vf22
 * 410 bytes, 24 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b73d0
 * calls:
 *   0x1402e655d sub_14038f5c0
 *   0x1402e65d1 wcslen (import)
 *   0x1402e6602 sub_140324c10
 *   0x1402e661e memcpy (import)
 *   0x1402e6664 (indirect)
 *   0x1402e6679 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1402e6682 sub_1403345c0
 *   0x1402e6687 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1402e669f (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8c568 u"FAsyncSHAVerify"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141a8c8b0 g_141a8c8b0 arg|stored
 *   0x1424f2860 g_1424f2860 read 8
 *   0x1424f2868 g_1424f2868 read 8
 *   0x1424f2874 g_1424f2874 read 4
 * class: class_141a8c7b8 (slot 22, overrides sub_1402d5d60) [likely]
 * vtable slots:
 *   slot 22 of 0x141a8c7b8 vtable_141a8c7b8 [code]
 * interface:
 *   signature: i8@rax class_141a8c7b8__vf22(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8c7b8; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32, f0x90_64, f0xa0_64, f0xa8_32, f0xb0_64, f0xb8_32, f0xc0_32 */

struct class_141a8c8b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x30_64, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_8, f0x50_64 */

// 0x1402e6530 class_141a8c7b8__vf22 (410 bytes)
// likely: the result (heuristic)
int8_t class_141a8c7b8__vf22(struct class_141a8c7b8 *this)
{
    struct class_141a8c8b0 *v1;
    uint32_t v2, v4;
    void *v3, *v11;
    uint64_t v5, v6, v8, v9;
    int32_t v7, v10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (this->f0x90_64 == 0) {
        return this->f0x3c_32 == 0;
    }
    v1 = (struct class_141a8c8b0 *)sub_14038f5c0(88) /* likely */;
    *(ptr_u *)shadow_0 = v1;
    if (v1 != NULL) {
        v2 = this->f0xc0_32;
        if (this->f0xb8_32 == 0) {
            v3 = (void *)&g_141a682c0;
        } else {
            v3 = (void *)this->f0xb0_64;
        }
        v4 = this->f0xa8_32;
        v5 = this->f0xa0_64;
        v6 = this->f0x90_64;
        v1->vt = (void *)&g_141a8c8b0;
        v1->f0x8_64 = v6;
        v1->f0x10_64 = v5;
        if (v3 == NULL || *(uint16_u *)v3 == 0) {
            v7 = 0;
        } else {
            v7 = (uint32_t)(wcslen(v3, &g_141a8c8b0) /* likely */ + 1);
        }
        v1->f0x30_64 = 0;
        v1->f0x38_32 = v7;
        v1->f0x3c_32 = v7;
        v8 = v1->f0x30_64;
        if (v8 != 0 || v7 >= 1) {
            v9 = sub_140324c10(v8, (uint32_t)(v7 << 1), 8) /* likely */;
            v1->f0x30_64 = v9;
        } else {
            v9 = 0;
        }
        v10 = v1->f0x38_32;
        if (v10 != 0) {
            memcpy(v9, v3, (int64_t)v10 << 1) /* likely */;
        }
        v1->f0x40_32 = v2;
        v1->f0x44_32 = v4;
        v1->f0x48_8 = 2;
        v1->f0x50_64 = 0;
    }
    v11 = *(ptr_u *)&g_1424f2860;
    if (((uint64_t)v11 != *(uint64_u *)&g_1424f2868 || *(uint32_u *)&g_1424f2874 == 0) && v11 != NULL) {
        v1->f0x48_8 = 2;
        v1->f0x50_64 = 0;
        VCALL(v11, 3)(v11, v1) /* likely */;
    } else {
        *(uint32_u *)shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_1403345c0((void *)v1 + 8);
        AK__TempAlloc__DumpTempAllocsToFile();
        if (v1 != NULL) {
            v1->vt->vf0_deleting_dtor(v1, 1) /* likely */;
        }
    }
    this->f0x90_64 = 0;
    return this->f0x3c_32 == 0;
}
