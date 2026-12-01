/* class_141ca3b58::vf200 @ 0x140809790
 * name: class_141ca3b58::vf200 (vtable); C name class_141ca3b58__vf200
 * 228 bytes, 15 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140809813 sub_1402d7bd0
 *   0x140809834 sub_140324c10
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ca3b58 (slot 200, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 200 of 0x141ca3b58 vtable_141ca3b58 [code]
 * interface:
 *   signature: void class_141ca3b58__vf200(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140809790_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809790_1) == 16, "");

struct class_141ca3b58; /* likely: a class, its layout is in types.h; fields used here: f0x278_64, f0x280_32 */

// 0x140809790 class_141ca3b58__vf200 (228 bytes)
// likely: that there is no result (heuristic)
void class_141ca3b58__vf200(struct class_141ca3b58 *this, struct s_140809790_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v8, v9;
    int32_t v2, v5, v6, v7, v10;

    if ((int32_t)this->f0x280_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = this->f0x278_64 + v1;
        if ((*(uint32_u *)(v3 + 20) | *(uint32_u *)(v3 + 16) | *(uint32_u *)(v3 + 12) | *(uint32_u *)(v3 + 8)) == 0) goto continue_b12;
        v4 = *(uint64_u *)v3;
        if (a3 == 0) {
            if (v4 != 0) goto continue_b12;
        } else if (v4 == 0) goto continue_b12;
        v5 = a2->f0x8_32;
        v6 = a2->f0xc_32;
        v7 = v5 + 1;
        a2->f0x8_32 = v7;
        if (v7 > v6) {
            v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 8);
            a2->f0xc_32 = v8;
            v9 = a2->f0x0_64;
            if (v9 != 0 || (int32_t)v8 >= 1) {
                a2->f0x0_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a2->f0x0_64 + ((int64_t)v5 << 3)) = v3;
    continue_b12:
        v10 = v2 + 1;
        v1 = v1 + 24;
        v2 = v10;
    } while (v2 < (int32_t)this->f0x280_32);
    return;
}
