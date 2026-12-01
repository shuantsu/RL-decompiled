/* class_141c34d00::vf90 @ 0x1405f9c30
 * name: class_141c34d00::vf90 (vtable); C name class_141c34d00__vf90
 * 188 bytes, 10 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f9c86 sub_140324820
 *   0x1405f9cc5 sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c34d00 (slot 90, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 90 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 90 of 0x141e9c250 vtable_141e9c250 [code]
 * interface:
 *   signature: void class_141c34d00__vf90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c34d00; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x188_64, f0x190_64, f0x198_32, f0x19c_32 */

struct s_1405f9c30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f9c30_1) == 72, "");

// 0x1405f9c30 class_141c34d00__vf90 (188 bytes)
// likely: that there is no result (heuristic)
void class_141c34d00__vf90(struct class_141c34d00 *this, struct s_1405f9c30_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3, v4, v6, v7;
    void *v5;

    if (a2->f0x40_64 == this->f0x40_64) {
        return;
    }
    this->f0x188_64 = (uint64_t)a2;
    v1 = this->f0x198_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = this->f0x190_64 + v2;
            *(uint64_u *)(v4 + 32) = 0;
            v5 = (void *)(v4 + 24);
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                *(uint64_u *)v5 = 0;
            }
            v2 = v2 + 112;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    this->f0x198_32 = 0;
    if (this->f0x19c_32 != 0) {
        this->f0x19c_32 = 0;
        v7 = this->f0x190_64;
        if (v7 != 0) {
            this->f0x190_64 = sub_140324c10(v7, 0, 8) /* likely */;
        }
    }
    return;
}
