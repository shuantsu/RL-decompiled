/* class_141ee7ae8::vf5 @ 0x140f2d8f0
 * name: class_141ee7ae8::vf5 (vtable); C name class_141ee7ae8__vf5
 * 312 bytes, 26 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2d8f9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140f2d93f sub_140324c10
 *   0x140f2d98f (indirect)
 *   0x140f2d9b9 sub_140ebe360
 *   0x140f2d9ef (indirect)
 * structure: 15 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ee7ae8 (slot 5, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 5 of 0x141ee7ae8 vtable_141ee7ae8 [code]
 * interface:
 *   signature: void class_141ee7ae8__vf5(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee7ae8; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x50_64, f0x268_64, f0x270_32, f0x274_32 */

struct s_140f2d8f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_140f2d8f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2d8f0_32) == 144, "");

struct s_140f2d8f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f2d8f0_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140f2d8f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2d8f0_33) == 104, "");

struct s_140f2d8f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2d8f0_34) == 492, "");

// 0x140f2d8f0 class_141ee7ae8__vf5 (312 bytes)
// likely: that there is no result (heuristic)
void class_141ee7ae8__vf5(struct class_141ee7ae8 *this)
{
    int32_t v1;
    uint64_t v2;
    struct s_140f2d8f0_32 *v3;
    struct s_140f2d8f0_33 *v4;

    AK__TempAlloc__DumpTempAllocsToFile();
    if ((this->f0x10_32 >> 9) & 1) {
        return;
    }
    v1 = this->f0x274_32;
    this->f0x270_32 = 0;
    if (v1 <= -1) {
        this->f0x274_32 = 0;
        v2 = this->f0x268_64;
        if (v2 != 0) {
            this->f0x268_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = (struct s_140f2d8f0_32 *)this->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140f2d8f0_33 *)v3->f0x88_64;
    for (;;) {
        while (v4 != NULL) {
            if ((*(uint32_u *)(v4->f0x50_64 + 488) & 0x8000) == 0) goto continue_140f2d980;
            if (v4 == NULL) {
                return;
            }
            do {
                sub_140ebe360(this, v4, (void *)this + 616);
                v4 = (struct s_140f2d8f0_33 *)v4->f0x60_64;
                if (v3 == NULL) continue;
                for (;;) {
                    while (v4 != NULL) {
                        if ((*(uint32_u *)(v4->f0x50_64 + 488) & 0x8000) != 0) goto break_b21;
                        v4 = (struct s_140f2d8f0_33 *)v4->f0x60_64;
                    }
                    v3 = (struct s_140f2d8f0_32 *)VCALL(v3, 82)(v3) /* likely */;
                    if (v3 == NULL) break;
                    v4 = (struct s_140f2d8f0_33 *)v3->f0x88_64;
                }
            break_b21:;
            } while (v4 != NULL);
            return;
        continue_140f2d980:
            v4 = (struct s_140f2d8f0_33 *)v4->f0x60_64;
        }
        v3 = (struct s_140f2d8f0_32 *)VCALL(v3, 82)(v3) /* likely */;
        if (v3 == NULL) break;
        v4 = (struct s_140f2d8f0_33 *)v3->f0x88_64;
    }
    return;
}
