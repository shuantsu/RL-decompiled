/* class_141bd6a58::vf132 @ 0x14050a870
 * name: class_141bd6a58::vf132 (vtable); C name class_141bd6a58__vf132
 * 328 bytes, 17 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050a903 sub_1402d7bd0
 *   0x14050a922 sub_140324c10
 * tail calls:
 *   sub_1404fd8b0
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141bd6a58 (slot 132, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 132 of 0x141bd6a58 vtable_141bd6a58 [code]
 * interface:
 *   signature: void class_141bd6a58__vf132(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6a58; /* likely: a class, its layout is in types.h; fields used here: f0x320_64, f0x328_32, f0x32c_32 */

struct s_14050a870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050a870_32) == 60, "");

struct s_14050a870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050a870_33) == 176, "");

// 0x14050a870 class_141bd6a58__vf132 (328 bytes)
// likely: that there is no result (heuristic)
void class_141bd6a58__vf132(struct class_141bd6a58 *this, uint64_t a2, uint64_t a3, uint32_t a4)
{
    int32_t v1, v4, v7, v8, v9, v10;
    void *v2, *v3, *v12, *v13, *v14;
    int64_t v5;
    struct s_14050a870_32 *v6;
    uint64_t v11, v15;

    v1 = this->f0x328_32;
    if (v1 >= 1) {
        v2 = (void *)this->f0x320_64;
        v3 = v2 + 20;
        v4 = 0;
        v5 = 0;
        do {
            if (*(uint64_u *)v3 == a2) {
                v6 = v2 + ((int64_t)v4 << 6);
                if (v6 != NULL) goto L_b10;
                break;
            }
            v5 = v5 + 1;
            v3 = v3 + 64;
            v4 = v4 + 1;
        } while (v5 < v1);
    }
    v7 = this->f0x32c_32;
    v8 = this->f0x328_32;
    v9 = v8 + 1;
    this->f0x328_32 = v9;
    if (v9 > v7) {
        v10 = (uint32_t)sub_1402d7bd0((uint32_t)v9, (uint32_t)v7, 64);
        this->f0x32c_32 = v10;
        v11 = this->f0x320_64;
        if (v11 != 0 || v10 >= 1) {
            this->f0x320_64 = sub_140324c10(v11, (uint32_t)(v10 << 6), 8) /* likely */;
        }
    }
    v6 = (struct s_14050a870_32 *)(((int64_t)v8 << 6) + this->f0x320_64);
    v12 = (void *)v6 + 28;
    *(uint32_u *)v12 = *(uint32_u *)v12 & 0xfffffffe;
    *(uint32_u *)v12 = *(uint32_u *)v12 | 2;
    v13 = (void *)v6 + 36;
    *(uint32_u *)v13 = *(uint32_u *)v13 & 0xfffffffe;
    v14 = (void *)v6 + 44;
    *(uint32_u *)v14 = *(uint32_u *)v14 & 0xfffffffe;
    *(uint64_u *)((void *)v6 + 20) = a2;
    *(uint32_u *)((void *)v6 + 32) = 0x3f800000;
    *(uint32_u *)((void *)v6 + 40) = 0;
    *(uint64_u *)((void *)v6 + 8) = 0;
    *(uint64_u *)v6 = 0;
    v15 = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 168);
    v6->f0x38_32 = a4 - 1;
    v6->f0x30_64 = a3 == v15 ? 0 : v15;
L_b10:
    if (v6->f0x30_64 != a3 || v6->f0x38_32 != a4) {
        v6->f0x30_64 = a3;
        v6->f0x38_32 = a4;
        sub_1404fd8b0(this, v6); return;
    }
    return;
}
