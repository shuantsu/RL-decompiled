/* class_1420a5f80::vf6 @ 0x141975e80
 * name: class_1420a5f80::vf6 (vtable); C name class_1420a5f80__vf6
 * 118 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141975ea3 sub_141976700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a5f80 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x1420a5f80 vtable_1420a5f80 [code]
 * interface:
 *   signature: void class_1420a5f80__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5f80; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x14_32, f0x18_64 */

struct s_141975e80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141975e80_1) == 28, "");

struct s_141976700_1; /* likely: accessed elsewhere (types.h) */

struct s_141975e80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141975e80_32) == 96, "");

// 0x141975e80 class_1420a5f80__vf6 (118 bytes)
// likely: that there is no result (heuristic)
void class_1420a5f80__vf6(struct class_1420a5f80 *this, struct s_141975e80_1 *a2)
{
    uint64_t v1, v5;
    uint32_t v2, v3, v4;

    if ((int32_t)this->f0x14_32 <= -1) {
        sub_141976700(this->f0x8_64, this->f0x18_64, /*out rax*/ &v1);
        this->f0x14_32 = v1;
    }
    v2 = a2->f0x18_32;
    v3 = a2->f0x10_32;
    v4 = a2->f0x14_32;
    v5 = *(uint64_u *)(this->f0x8_64 + 88) + (uint64_t)this->f0x14_32 * 144;
    *(uint128_u *)(v5 + 28) = *(uint128_u *)a2;
    *(uint32_u *)(v5 + 44) = v3;
    *(uint32_u *)(v5 + 48) = v4;
    *(uint32_u *)(v5 + 52) = v2;
    return;
}
