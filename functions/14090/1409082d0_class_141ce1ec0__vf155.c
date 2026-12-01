/* class_141ce1ec0::vf155 @ 0x1409082d0
 * name: class_141ce1ec0::vf155 (vtable); C name class_141ce1ec0__vf155
 * 266 bytes, 15 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140908328 sub_1402d7bd0
 *   0x140908350 sub_140324c10
 *   0x14090836a sub_14090e120
 *   0x14090837b sub_1408dc670
 *   0x1409083ab sub_1408e2510
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce1ec0 (slot 155, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 155 of 0x141ce1ec0 vtable_141ce1ec0 [code]
 *   slot 155 of 0x141ce2560 vtable_141ce2560 [code]
 *   slot 155 of 0x141ce2c00 vtable_141ce2c00 [code]
 *   slot 155 of 0x141ee42e0 vtable_141ee42e0 [code]
 * interface:
 *   signature: void class_141ce1ec0__vf155(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce1ec0; /* likely: a class, its layout is in types.h; fields used here: f0x270_64, f0x2b0_64, f0x2b8_32, f0x2bc_32 */

struct s_1409082d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1296];
    uint64_t f0x510_64; /* pointer */
    uint32_t f0x518_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409082d0_32) == 1308, "");

// 0x1409082d0 class_141ce1ec0__vf155 (266 bytes)
// likely: that there is no result (heuristic)
void class_141ce1ec0__vf155(struct class_141ce1ec0 *this, uint64_t a2)
{
    int32_t v1, v3, v4, v5, v6, v12;
    void *v2;
    uint64_t v7, v8, v10;
    struct s_1409082d0_32 *v9;
    uint32_t v11;

    v1 = this->f0x2b8_32;
    if (v1 >= 1) {
        v2 = (void *)this->f0x2b0_64;
        v3 = 0;
        do {
            if (*(uint64_u *)v2 == a2) goto L_b9;
            v4 = v3 + 1;
            v2 = v2 + 8;
            v3 = v4;
        } while (v3 < v1);
    }
    v5 = this->f0x2bc_32;
    v6 = v1 + 1;
    this->f0x2b8_32 = v6;
    if (v6 > v5) {
        v7 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v5, 8);
        this->f0x2bc_32 = v7;
        v8 = this->f0x2b0_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            this->f0x2b0_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(this->f0x2b0_64 + ((int64_t)v1 << 3)) = a2;
L_b9:
    sub_14090e120(this);
    sub_1408dc670(this->f0x270_64, 1);
    v9 = (struct s_1409082d0_32 *)this->f0x270_64;
    if ((int32_t)v9->f0x518_32 < 1) {
        return;
    }
    v10 = 0;
    v11 = 0;
    do {
        if (*(uint8_t *)(v9->f0x510_64 + v10 + 20) == 1) {
            sub_1408e2510(v9, 1, v11);
        }
        v9 = (struct s_1409082d0_32 *)this->f0x270_64;
        v12 = v11 + 1;
        v10 = v10 + 32;
        v11 = v12;
    } while ((int32_t)v11 < (int32_t)v9->f0x518_32);
    return;
}
