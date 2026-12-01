/* class_141cdf598::vf104 @ 0x1408dc550
 * name: class_141cdf598::vf104 (vtable); C name class_141cdf598__vf104
 * 202 bytes, 12 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408dc5a8 (indirect)
 *   0x1408dc5c8 sub_1402d7bd0
 *   0x1408dc5e9 sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cdf598 (slot 104, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 104 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 104 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 104 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 104 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 104 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 104 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 104 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 104 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf104(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x268_32, f0x280_64 */

struct s_1408dc550_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dc550_1) == 16, "");

struct s_1408dc550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dc550_32) == 140, "");

// 0x1408dc550 class_141cdf598__vf104 (202 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf104(struct class_141cdf598 *this, struct s_1408dc550_1 *a2)
{
    struct s_1408dc550_32 *v1;
    int32_t v2, v3, v4, v7, v8, v9, v12;
    uint32_t v5;
    uint64_t v6, v10, v11;

    v1 = (struct s_1408dc550_32 *)this->f0x280_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x88_32;
    v3 = this->f0x268_32;
    v4 = v2 >= v3 ? v2 : v3;
    if (v4 < 1) {
        return;
    }
    v5 = 0;
    do {
        v6 = this->vt->vf168(this, v5) /* likely */;
        v7 = a2->f0x8_32;
        v8 = a2->f0xc_32;
        v9 = v7 + 1;
        a2->f0x8_32 = v9;
        if (v9 <= v8) goto continue_b7;
        v10 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v8, 8);
        a2->f0xc_32 = v10;
        v11 = a2->f0x0_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            a2->f0x0_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
        }
    continue_b7:
        v12 = v5 + 1;
        *(uint64_u *)(a2->f0x0_64 + ((int64_t)v7 << 3)) = v6;
        v5 = v12;
    } while ((int32_t)v5 < v4);
    return;
}
