/* class_141e1c400::vf6 @ 0x140d28890
 * name: class_141e1c400::vf6 (vtable); C name class_141e1c400__vf6
 * 289 bytes, 16 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d288e9 sub_140398300
 *   0x140d288f8 sub_140d2ca30
 *   0x140d2890c sub_1402d7c50
 *   0x140d28918 sub_1402d5360
 *   0x140d28943 (indirect)
 *   0x140d28976 sub_140324c10
 *   0x140d28992 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d870d0 u"%I64u"
 * globals:
 *   0x14250dd40 g_14250dd40 read 8
 * class: class_141e1c400 (slot 6, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 6 of 0x141e1c400 vtable_141e1c400 [code]
 * interface:
 *   signature: void class_141e1c400__vf6(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1c400; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x24_32, f0x30_32, f0x38_32, f0x40_64, f0x4c_32 */

struct s_140d2ca30_0; /* likely: accessed elsewhere (types.h) */

struct s_140d28890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d28890_32) == 40, "");

// 0x140d28890 class_141e1c400__vf6 (289 bytes)
// likely: that there is no result (heuristic)
void class_141e1c400__vf6(struct class_141e1c400 *this)
{
    uint32_t v1, v3;
    struct s_140d28890_32 *v2;
    void *v4;
    uint64_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;

    if (this->f0x30_32 != 0) {
        this->f0x24_32 = 0;
        return;
    }
    if (this->f0x38_32 != 1) {
        this->f0x24_32 = 0;
        return;
    }
    this->f0x24_32 = 1;
    v1 = this->f0x4c_32;
    if ((int32_t)v1 < 1 || v1 > 0x6400000) {
        return;
    }
    sub_140398300(&local_28, u"%I64u", this->f0x40_64) /* likely */;
    v2 = (struct s_140d28890_32 *)sub_140d2ca30(this->f0x18_64, &local_28);
    if (v2 == NULL) {
        this->f0x24_32 = 0;
    } else {
        sub_1402d7c50((void *)v2 + 24, this->f0x4c_32);
        sub_1402d5360((void *)v2 + 24, this->f0x4c_32);
        v3 = this->f0x4c_32;
        v4 = *(ptr_u *)&g_14250dd40;
        if ((uint32_t)VCALL(v4, 27)(v4, this->f0x40_64, v2->f0x18_64, v2->f0x20_32, 0, 2) /* likely */ != v3) {
            v2->f0x10_8 = 3;
            v2->f0x20_32 = 0;
            if (v2->f0x24_32 == 0) {
                this->f0x24_32 = 0;
            } else {
                v2->f0x24_32 = 0;
                v5 = v2->f0x18_64;
                if (v5 == 0) {
                    this->f0x24_32 = 0;
                } else {
                    v2->f0x18_64 = sub_140324c10(v5, 0, 8) /* likely */;
                    this->f0x24_32 = 0;
                }
            }
        } else {
            v2->f0x10_8 = 2;
        }
    }
    local_20 = 0;
    v6 = local_28;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
