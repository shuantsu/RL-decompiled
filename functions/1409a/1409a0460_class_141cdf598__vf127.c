/* class_141cdf598::vf127 @ 0x1409a0460
 * name: class_141cdf598::vf127 (vtable); C name class_141cdf598__vf127
 * 242 bytes, 11 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a0495 sub_140984590
 *   0x1409a04af sub_14096d4e0
 *   0x1409a04d3 sub_1402c57b0
 *   0x1409a052b sub_140984590
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cdf598 (slot 127, overrides class_141b842f8::vf127; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 127 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 127 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 127 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 127 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 127 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 127 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 127 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 127 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf127(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409a0460_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[24];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a0460_1) == 140, "");

struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x1d0_64, f0x1d8_64, f0x2f8_64, f0x4d4_32 */

struct s_14096d4e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409a0460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint8_t _pad_0x104[36];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a0460_32) == 300, "");

struct s_1409a0460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a0460_33) == 124, "");

struct s_140984590_0; /* likely: accessed elsewhere (types.h) */

// 0x1409a0460 class_141cdf598__vf127 (242 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf127(struct class_141cdf598 *this, struct s_1409a0460_1 *a2)
{
    struct s_1409a0460_33 *v1;
    uint64_t v2;
    int32_t v3, v4;
    struct s_14096d4e0_0 *v5, *v6;
    struct s_1409a0460_32 *v7;
    uint32_t v8, v9;

    this->f0x1d0_64 = (uint64_t)a2;
    if (this->f0x4d4_32 == 0) {
        v1 = (struct s_1409a0460_33 *)this->f0x2f8_64;
        if (v1 != NULL) {
            if ((int32_t)v1->f0x78_32 >= 1) {
                v2 = 0;
                v3 = 0;
                do {
                    sub_140984590(*(uint64_u *)(v1->f0x70_64 + v2));
                    v1 = (struct s_1409a0460_33 *)this->f0x2f8_64;
                    v4 = v3 + 1;
                    v2 = v2 + 8;
                    v3 = v4;
                } while (v3 < (int32_t)v1->f0x78_32);
            }
        }
    } else {
        v5 = (struct s_14096d4e0_0 *)this->f0x1d8_64;
        if (v5 != NULL) {
            sub_140984590(v5);
        }
        v6 = (struct s_14096d4e0_0 *)this->f0x1d8_64;
        if (v6 != NULL) {
            v7 = (struct s_1409a0460_32 *)sub_14096d4e0(v6, 0xffffffff);
            if (v7 != NULL) {
                sub_1402c57b0(v7, a2->f0x88_32, a2->f0x84_32);
                v8 = a2->f0x68_32;
                v7->f0x128_32 = v7->f0x128_32 + 1;
                v7->f0x100_32 = v8;
                v9 = a2->f0x64_32;
                v7->f0x128_32 = v7->f0x128_32 + 1;
                v7->f0xfc_32 = v9;
                return;
            }
        }
    }
    return;
}
