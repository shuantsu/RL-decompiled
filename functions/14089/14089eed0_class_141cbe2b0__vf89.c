/* class_141cbe2b0::vf89 @ 0x14089eed0
 * name: class_141cbe2b0::vf89 (vtable); C name class_141cbe2b0__vf89
 * 110 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089ef1a sub_140871680
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cbe2b0 (slot 89, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 89 of 0x141cbe2b0 vtable_141cbe2b0 [code]
 * interface:
 *   signature: void class_141cbe2b0__vf89(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cbe2b0::vf18 at 0x14088da5f, through class_141cbe2b0::vf89 (vf89_DumpTempAllocsToFile)
 */
struct class_141cbe2b0; /* likely: a class, its layout is in types.h; fields used here: f0x180_64, f0x188_64, f0x190_32 */

struct s_14089eed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089eed0_32) == 104, "");

// 0x14089eed0 class_141cbe2b0__vf89 (110 bytes)
// likely: that there is no result (heuristic)
void class_141cbe2b0__vf89(struct class_141cbe2b0 *this)
{
    struct s_14089eed0_32 *v1;
    uint64_t v2, v3;
    bool v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14089eed0_32 *)this->f0x180_64;
    if (v1 != NULL) {
        v2 = this->f0x188_64;
        if (v2 != 0 && v1->f0x60_64 != v2) {
            this->f0x180_64 = 0;
            v1 = NULL;
        }
    }
    v3 = this->f0x188_64;
    shadow_0 = (uint64_t)v1;
    v4 = sub_140871680(&shadow_0, v3) != 0;
    this->f0x190_32 = this->f0x190_32 & 0xfffffffe;
    this->f0x190_32 = this->f0x190_32 | v4;
    return;
}
