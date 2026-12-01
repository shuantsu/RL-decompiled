/* class_14209aed8::vf2 @ 0x1418d2590
 * name: class_14209aed8::vf2 (vtable); C name class_14209aed8__vf2
 * 98 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d25af sub_141802f00
 *   0x1418d25d6 sub_141753c30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209aed8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x14209aed8 vtable_14209aed8 [code]
 * interface:
 *   signature: void class_14209aed8__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209aed8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_1418d2590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1418d2590_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d2590_32) == 128, "");

struct s_1418d2590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1418053e0_0 * */
    uint8_t _pad_0x288[1000];
    uint64_t f0x670_64;
    uint64_t f0x678_64;
    uint64_t f0x680_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d2590_33) == 1672, "");

struct s_1418053e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1418d2590 class_14209aed8__vf2 (98 bytes)
// likely: that there is no result (heuristic)
void class_14209aed8__vf2(struct class_14209aed8 *this)
{
    struct s_1418d2590_33 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)(this->f0x40_64 + 120);
    sub_141802f00(v1->f0x280_64, this);
    v2 = v1->f0x678_64;
    if (v1->f0x680_64 <= v2) {
        sub_141753c30((void *)v1 + 1648, (uint32_t)(((int64_t)(v2 - v1->f0x670_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)v1->f0x678_64 = this;
    v1->f0x678_64 = v1->f0x678_64 + 8;
    return;
}
