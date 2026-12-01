/* class_141cbe600::vf89 @ 0x14089efb0
 * name: class_141cbe600::vf89 (vtable); C name class_141cbe600__vf89
 * 196 bytes, 13 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089f02d sub_140871680
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cbe600 (slot 89, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 89 of 0x141cbe600 vtable_141cbe600 [code]
 * interface:
 *   signature: void class_141cbe600__vf89(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cbe600::vf18 at 0x14088dc7f, through class_141cbe600::vf89 (vf89_DumpTempAllocsToFile)
 */
struct class_141cbe600; /* likely: a class, its layout is in types.h; fields used here: f0x180_64, f0x188_32, f0x190_8, f0x190_32 */

struct s_14089efb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089efb0_32) == 104, "");

// 0x14089efb0 class_141cbe600__vf89 (196 bytes)
// likely: that there is no result (heuristic)
void class_141cbe600__vf89(struct class_141cbe600 *this)
{
    uint32_t v1, v9;
    uint8_t v2, v8;
    uint64_t v3, v5, v7;
    int32_t v4, v10;
    struct s_14089efb0_32 *v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x190_32 | 2;
    this->f0x190_32 = v1;
    if ((int32_t)this->f0x188_32 < 1) {
        return;
    }
    v2 = v1;
    v3 = 0;
    v4 = 0;
    do {
        if ((v2 & 2) == 0) break;
        v5 = this->f0x180_64 + v3;
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            v7 = *(uint64_u *)(v5 + 8);
            if (v7 != 0 && v6->f0x60_64 != v7) {
                *(uint64_u *)v5 = 0;
                v6 = NULL;
            }
        }
        v8 = this->f0x190_8 & 2;
        shadow_0 = (uint64_t)v6;
        if (v8 != 0) {
            if (sub_140871680(&shadow_0, *(uint64_u *)(v5 + 8)) != 0) {
                v9 = 2;
                goto continue_b10;
            }
        }
        v9 = 0;
    continue_b10:
        this->f0x190_32 = this->f0x190_32 & 0xfffffffd;
        v10 = v4 + 1;
        this->f0x190_32 = this->f0x190_32 | v9;
        v2 = this->f0x190_32;
        v3 = v3 + 16;
        v4 = v10;
    } while (v4 < (int32_t)this->f0x188_32);
    return;
}
