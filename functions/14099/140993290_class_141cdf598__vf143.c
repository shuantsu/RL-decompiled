/* class_141cdf598::vf143 @ 0x140993290
 * name: class_141cdf598::vf143 (vtable); C name class_141cdf598__vf143
 * 203 bytes, 13 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409932d8 sub_1402790b0
 *   0x1409932fd sub_1402d7bd0
 *   0x14099331e sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cdf598 (slot 143, overrides class_141b842f8::vf143; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 143 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 143 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 143 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 143 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 143 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 143 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 143 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 143 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf143(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x2f8_64 */

struct s_140993290_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140993290_1) == 16, "");

struct s_140993290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140993290_32) == 124, "");

struct s_1402790b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140993290 class_141cdf598__vf143 (203 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf143(struct class_141cdf598 *this, struct s_140993290_1 *a2)
{
    struct s_140993290_32 *v1;
    uint64_t v2, v4, v8, v9;
    int32_t v3, v5, v6, v7, v10;

    v1 = (struct s_140993290_32 *)this->f0x2f8_64;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x78_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = sub_1402790b0(*(uint64_u *)(v1->f0x70_64 + v2));
        if (v4 == 0) goto continue_b9;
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
        *(uint64_u *)(a2->f0x0_64 + ((int64_t)v5 << 3)) = v4;
    continue_b9:
        v1 = (struct s_140993290_32 *)this->f0x2f8_64;
        v10 = v3 + 1;
        v2 = v2 + 8;
        v3 = v10;
    } while (v3 < (int32_t)v1->f0x78_32);
    return;
}
