/* class_141bd65c8::vf131 @ 0x14050b580
 * name: class_141bd65c8::vf131 (vtable); C name class_141bd65c8__vf131
 * 280 bytes, 19 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050b606 sub_1402d7bd0
 *   0x14050b625 sub_140324c10
 * tail calls:
 *   sub_1404fd580
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141bd65c8 (slot 131, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 131 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 131 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: void class_141bd65c8__vf131(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bd6178::vf13 at 0x14050a537, through class_141bd6178::vf131 (vf131_DumpTempAllocsToFile)
 * virtual caller (likely): class_141bd6178::vf13 at 0x14050a55b, through class_141bd6178::vf131 (vf131_DumpTempAllocsToFile)
 * virtual caller (likely): class_141bd6178::vf13 at 0x14050a57f, through class_141bd6178::vf131 (vf131_DumpTempAllocsToFile)
 * virtual caller (likely): class_141bd6178::vf13 at 0x14050a5a3, through class_141bd6178::vf131 (vf131_DumpTempAllocsToFile)
 * virtual caller (likely): class_141bd6178::vf13 at 0x14050a5c7, through class_141bd6178::vf131 (vf131_DumpTempAllocsToFile)
 * virtual caller (likely): class_141bd6178::vf13 at 0x14050a5eb, through class_141bd6178::vf131 (vf131_DumpTempAllocsToFile)
 */
struct class_141bd65c8; /* likely: a class, its layout is in types.h; fields used here: f0x340_64, f0x348_32, f0x34c_32 */

struct s_14050b580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050b580_32) == 16, "");

struct s_14050b580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050b580_33) == 496, "");

// 0x14050b580 class_141bd65c8__vf131 (280 bytes)
// likely: that there is no result (heuristic)
void class_141bd65c8__vf131(struct class_141bd65c8 *this, uint64_t a2, uint64_t a3)
{
    int32_t v1, v4, v7, v8, v9, v10;
    void *v2, *v3;
    int64_t v5;
    struct s_14050b580_32 *v6;
    uint64_t v11, v13, v14;
    struct s_14050b580_33 *v12;

    v1 = this->f0x348_32;
    if (v1 >= 1) {
        v2 = (void *)this->f0x340_64;
        v3 = v2;
        v4 = 0;
        v5 = 0;
        do {
            if (*(uint64_u *)v3 == a2) {
                v6 = v2 + ((int64_t)v4 << 5);
                if (v6 != NULL) goto L_b13;
                break;
            }
            v5 = v5 + 1;
            v3 = v3 + 32;
            v4 = v4 + 1;
        } while (v5 < v1);
    }
    v7 = this->f0x34c_32;
    v8 = this->f0x348_32;
    v9 = v8 + 1;
    this->f0x348_32 = v9;
    if (v9 > v7) {
        v10 = (uint32_t)sub_1402d7bd0((uint32_t)v9, (uint32_t)v7, 32);
        this->f0x34c_32 = v10;
        v11 = this->f0x340_64;
        if (v11 != 0 || v10 >= 1) {
            this->f0x340_64 = sub_140324c10(v11, (uint32_t)(v10 << 5), 8) /* likely */;
        }
    }
    v6 = (struct s_14050b580_32 *)(((int64_t)v8 << 5) + this->f0x340_64);
    *(uint64_u *)v6 = a2;
    *(uint64_u *)((void *)v6 + 24) = 0;
    *(uint64_u *)((void *)v6 + 16) = 0;
    v12 = *(ptr_u *)&g_1424fb810;
    if (v12 == NULL) {
        v13 = 0;
    } else {
        v14 = v12->f0x1e8_64;
        v13 = a3 == v14 ? 0 : v14;
    }
    v6->f0x8_64 = v13;
L_b13:
    if (v6->f0x8_64 == a3) {
        return;
    }
    v6->f0x8_64 = a3;
    sub_1404fd580(this, v6); return;
}
