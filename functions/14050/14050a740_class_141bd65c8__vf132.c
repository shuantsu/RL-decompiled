/* class_141bd65c8::vf132 @ 0x14050a740
 * name: class_141bd65c8::vf132 (vtable); C name class_141bd65c8__vf132
 * 301 bytes, 17 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050a7cf sub_1402d7bd0
 *   0x14050a7ef sub_140324c10
 * tail calls:
 *   sub_1404fd240
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141bd65c8 (slot 132, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 132 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 132 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: void class_141bd65c8__vf132(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd65c8; /* likely: a class, its layout is in types.h; fields used here: f0x320_64, f0x328_32, f0x32c_32 */

struct s_14050a740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050a740_32) == 20, "");

struct s_14050a740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050a740_33) == 176, "");

// 0x14050a740 class_141bd65c8__vf132 (301 bytes)
// likely: that there is no result (heuristic)
void class_141bd65c8__vf132(struct class_141bd65c8 *this, uint64_t a2, uint64_t a3, uint32_t a4)
{
    int32_t v1, v4, v7, v8, v9;
    void *v2, *v3;
    int64_t v5;
    struct s_14050a740_32 *v6;
    uint64_t v10, v11, v12;

    v1 = this->f0x328_32;
    if (v1 >= 1) {
        v2 = (void *)this->f0x320_64;
        v3 = v2;
        v4 = 0;
        v5 = 0;
        do {
            if (*(uint64_u *)v3 == a2) {
                v6 = v2 + (int64_t)v4 * 40;
                if (v6 != NULL) goto L_b10;
                break;
            }
            v5 = v5 + 1;
            v3 = v3 + 40;
            v4 = v4 + 1;
        } while (v5 < v1);
    }
    v7 = this->f0x32c_32;
    v8 = this->f0x328_32;
    v9 = v8 + 1;
    this->f0x328_32 = v9;
    if (v9 > v7) {
        v10 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v7, 40);
        this->f0x32c_32 = v10;
        v11 = this->f0x320_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            this->f0x320_64 = sub_140324c10(v11, (uint32_t)(v10 * 5) << 3, 8) /* likely */;
        }
    }
    v6 = (struct s_14050a740_32 *)(this->f0x320_64 + (int64_t)v8 * 40);
    *(uint64_u *)v6 = a2;
    *(uint64_u *)((void *)v6 + 28) = 0;
    *(uint64_u *)((void *)v6 + 20) = 0;
    v12 = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 168);
    v6->f0x10_32 = a4 - 1;
    v6->f0x8_64 = a3 == v12 ? 0 : v12;
L_b10:
    if (v6->f0x8_64 != a3 || v6->f0x10_32 != a4) {
        v6->f0x8_64 = a3;
        v6->f0x10_32 = a4;
        sub_1404fd240(this, v6); return;
    }
    return;
}
