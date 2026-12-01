/* class_141bd6a58::vf131 @ 0x14050b6a0
 * name: class_141bd6a58::vf131 (vtable); C name class_141bd6a58__vf131
 * 310 bytes, 19 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050b727 sub_1402d7bd0
 *   0x14050b744 sub_140324c10
 * tail calls:
 *   sub_1404fe190
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141bd6a58 (slot 131, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 131 of 0x141bd6a58 vtable_141bd6a58 [code]
 * interface:
 *   signature: void class_141bd6a58__vf131(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bd6178::vf13 at 0x14050a537, through class_141bd6178::vf131 (vf131_DumpTempAllocsToFile)
 * virtual caller (likely): class_141bd6178::vf13 at 0x14050a55b, through class_141bd6178::vf131 (vf131_DumpTempAllocsToFile)
 * virtual caller (likely): class_141bd6178::vf13 at 0x14050a57f, through class_141bd6178::vf131 (vf131_DumpTempAllocsToFile)
 * virtual caller (likely): class_141bd6178::vf13 at 0x14050a5a3, through class_141bd6178::vf131 (vf131_DumpTempAllocsToFile)
 * virtual caller (likely): class_141bd6178::vf13 at 0x14050a5c7, through class_141bd6178::vf131 (vf131_DumpTempAllocsToFile)
 * virtual caller (likely): class_141bd6178::vf13 at 0x14050a5eb, through class_141bd6178::vf131 (vf131_DumpTempAllocsToFile)
 */
struct class_141bd6a58; /* likely: a class, its layout is in types.h; fields used here: f0x340_64, f0x348_32, f0x34c_32 */

struct s_14050b6a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050b6a0_32) == 56, "");

struct s_14050b6a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050b6a0_33) == 496, "");

// 0x14050b6a0 class_141bd6a58__vf131 (310 bytes)
// likely: that there is no result (heuristic)
void class_141bd6a58__vf131(struct class_141bd6a58 *this, uint64_t a2, uint64_t a3)
{
    int32_t v1, v4, v7, v8, v9, v10;
    void *v2, *v3, *v12, *v13, *v14;
    int64_t v5;
    struct s_14050b6a0_32 *v6;
    uint64_t v11, v16, v17;
    struct s_14050b6a0_33 *v15;

    v1 = this->f0x348_32;
    if (v1 >= 1) {
        v2 = (void *)this->f0x340_64;
        v3 = v2 + 20;
        v4 = 0;
        v5 = 0;
        do {
            if (*(uint64_u *)v3 == a2) {
                v6 = v2 + (int64_t)v4 * 56;
                if (v6 != NULL) goto L_b13;
                break;
            }
            v5 = v5 + 1;
            v3 = v3 + 56;
            v4 = v4 + 1;
        } while (v5 < v1);
    }
    v7 = this->f0x34c_32;
    v8 = this->f0x348_32;
    v9 = v8 + 1;
    this->f0x348_32 = v9;
    if (v9 > v7) {
        v10 = (uint32_t)sub_1402d7bd0((uint32_t)v9, (uint32_t)v7, 56);
        this->f0x34c_32 = v10;
        v11 = this->f0x340_64;
        if (v11 != 0 || v10 >= 1) {
            this->f0x340_64 = sub_140324c10(v11, (uint32_t)(v10 * 56), 8) /* likely */;
        }
    }
    v6 = (struct s_14050b6a0_32 *)((int64_t)v8 * 56 + this->f0x340_64);
    v12 = (void *)v6 + 28;
    *(uint32_u *)v12 = *(uint32_u *)v12 & 0xfffffffe;
    *(uint32_u *)v12 = *(uint32_u *)v12 | 2;
    v13 = (void *)v6 + 36;
    *(uint32_u *)v13 = *(uint32_u *)v13 & 0xfffffffe;
    v14 = (void *)v6 + 44;
    *(uint32_u *)v14 = *(uint32_u *)v14 & 0xfffffffe;
    *(uint64_u *)((void *)v6 + 20) = a2;
    *(uint32_u *)((void *)v6 + 16) = 0xbf800000;
    *(uint32_u *)((void *)v6 + 32) = 0x3f800000;
    *(uint32_u *)((void *)v6 + 40) = 0;
    *(uint64_u *)((void *)v6 + 8) = 0;
    *(uint64_u *)v6 = 0;
    v15 = *(ptr_u *)&g_1424fb810;
    if (v15 == NULL) {
        v16 = 0;
    } else {
        v17 = v15->f0x1e8_64;
        v16 = a3 == v17 ? 0 : v17;
    }
    v6->f0x30_64 = v16;
L_b13:
    if (v6->f0x30_64 == a3) {
        return;
    }
    v6->f0x30_64 = a3;
    sub_1404fe190(this, v6); return;
}
