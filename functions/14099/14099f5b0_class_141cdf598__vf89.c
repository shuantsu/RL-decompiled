/* class_141cdf598::vf89 @ 0x14099f5b0
 * name: class_141cdf598::vf89 (vtable); C name class_141cdf598__vf89
 * 207 bytes, 14 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099f653 sub_14097f330
 * tail calls:
 *   sub_14097f330
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cdf598 (slot 89, overrides class_141b842f8::vf89; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 89 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 89 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 89 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 89 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 89 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 89 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 89 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 89 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf89(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64, f0x2f0_64, f0x2f8_64, f0x4d4_32, f0x4e8_32 */

struct s_14097f330_0; /* likely: accessed elsewhere (types.h) */

struct s_14099f5b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099f5b0_32) == 124, "");

struct s_14099f5b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099f5b0_33) == 112, "");

struct s_14099f5b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099f5b0_34) == 205, "");

// 0x14099f5b0 class_141cdf598__vf89 (207 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf89(struct class_141cdf598 *this, uint64_t a2)
{
    uint32_t v1, v2;
    struct s_14099f5b0_32 *v3;
    uint64_t v4, v7;
    int32_t v5, v8;
    struct s_14097f330_0 *v6;
    struct s_14097f330_0 *v9;

    v1 = this->f0x4e8_32;
    v2 = this->f0x4d4_32;
    this->f0x4e8_32 = ((((uint32_t)a2 << 24) ^ v1) & 0x1000000) ^ v1;
    if (v2 == 0) {
        v3 = (struct s_14099f5b0_32 *)this->f0x2f8_64;
        if (v3 == NULL) {
            return;
        }
        if ((int32_t)v3->f0x78_32 < 1) {
            return;
        }
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + v3->f0x70_64);
            if ((uint32_t)a2 != 0 || (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(this->f0x2f0_64 + 104) + v4) + 204) & 1) != 0) {
                v7 = 1;
            } else {
                v7 = 0;
            }
            sub_14097f330(v6, v7);
            v3 = (struct s_14099f5b0_32 *)this->f0x2f8_64;
            v8 = v5 + 1;
            v4 = v4 + 8;
            v5 = v8;
        } while (v5 < (int32_t)v3->f0x78_32);
    } else {
        v9 = (struct s_14097f330_0 *)this->f0x1d8_64;
        if (v9 != NULL) {
            sub_14097f330(v9, a2); return;
        }
    }
    return;
}
