/* class_14205c3f8::vf21 @ 0x1416b8b40
 * name: class_14205c3f8::vf21 (vtable); C name class_14205c3f8__vf21
 * 274 bytes, 22 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b8bbd (indirect)
 *   0x1416b8be8 (indirect)
 *   0x1416b8c42 sub_1416b6420
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14205c3f8 (slot 21, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 21 of 0x14205c3f8 vtable_14205c3f8 [code]
 * interface:
 *   signature: void class_14205c3f8__vf21(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416b8b40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b8b40_1) == 24, "");

struct class_14205c3f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x64_32, f0x98_32, f0xa0_8, f0xa0_16, f0xc1_8 */

// 0x1416b8b40 class_14205c3f8__vf21 (274 bytes)
// likely: that there is no result (heuristic)
void class_14205c3f8__vf21(struct class_14205c3f8 *this, struct s_1416b8b40_1 *a2)
{
    void *v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint32_t local_28;
    uint8_t local_24;
    uint32_t local_20;
    uint8_t local_1c;
    uint32_t local_18;
    uint8_t local_14;

    if (a2->f0xc_32 == 256 && a2->f0x10_64 == 16) {
        this->f0xa0_16 = 1;
    }
    if (a2->f0xc_32 == 257 && this->f0xa0_8 == 1 && a2->f0x10_64 == 229) {
        v1 = (void *)this->f0x8_64;
        local_24 = 0;
        local_28 = 6;
        local_20 = 16;
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        if (v1 != NULL) {
            VCALL(v1, 35)(v1, &local_28) /* likely */;
        }
    }
    v2 = a2->f0xc_32;
    if (v2 == 257 || v2 == 514) {
        if (this->f0xc1_8 != 0) {
            this->vt->vf34(this, -this->f0x64_32) /* likely */;
            this->f0xc1_8 = 0;
        }
    }
    v3 = this->f0x98_32;
    if (v3 != 0xd00001) {
        if (v3 - 5 >= 2 && v3 != 0xa10000 && v3 != 0xb10000) {
            return;
        }
    }
    if (a2->f0xc_32 != 256 || a2->f0x10_64 != 37) {
        v4 = a2->f0x10_64;
        if (v4 - 38 >= 3 && v4 != 13) {
            return;
        }
    }
    sub_1416b6420(this);
    return;
}
