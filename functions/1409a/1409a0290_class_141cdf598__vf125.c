/* class_141cdf598::vf125 @ 0x1409a0290
 * name: class_141cdf598::vf125 (vtable); C name class_141cdf598__vf125
 * 157 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a02c8 sub_1402790b0
 *   0x1409a02ea (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cdf598 (slot 125, overrides class_141b842f8::vf125; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 125 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 125 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 125 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 125 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 125 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 125 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 125 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 125 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf125(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x190_32, f0x2f8_64 */

struct s_1409a0290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a0290_32) == 124, "");

struct s_1402790b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409a0290 class_141cdf598__vf125 (157 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf125(struct class_141cdf598 *this, uint32_t a2)
{
    struct s_1409a0290_32 *v1;
    uint32_t v2;
    uint64_t v3;
    int32_t v4, v6;
    void *v5;

    v1 = (struct s_1409a0290_32 *)this->f0x2f8_64;
    if (v1 == NULL) {
        v2 = this->f0x190_32;
        this->f0x190_32 = (((a2 << 12) ^ v2) & 0x1000) ^ v2;
        return;
    }
    if ((int32_t)v1->f0x78_32 < 1) {
        v2 = this->f0x190_32;
        this->f0x190_32 = (((a2 << 12) ^ v2) & 0x1000) ^ v2;
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)sub_1402790b0(*(uint64_u *)(v1->f0x70_64 + v3));
        if (v5 != NULL) {
            VCALL(v5, 21)(v5, -(int32_t)(a2 != 0) & 2) /* likely */;
        }
        v1 = (struct s_1409a0290_32 *)this->f0x2f8_64;
        v6 = v4 + 1;
        v3 = v3 + 8;
        v4 = v6;
    } while (v4 < (int32_t)v1->f0x78_32);
    v2 = this->f0x190_32;
    this->f0x190_32 = (((a2 << 12) ^ v2) & 0x1000) ^ v2;
    return;
}
