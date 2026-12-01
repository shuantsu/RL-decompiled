/* class_1420a5f80::vf10 @ 0x141976010
 * name: class_1420a5f80::vf10 (vtable); C name class_1420a5f80__vf10
 * 87 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14197602e sub_141976700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a5f80 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x1420a5f80 vtable_1420a5f80 [code]
 * interface:
 *   signature: void class_1420a5f80__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5f80; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x14_32, f0x18_64 */

struct s_141976010_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141976010_1) == 12, "");

struct s_141976700_1; /* likely: accessed elsewhere (types.h) */

struct s_141976010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141976010_32) == 96, "");

// 0x141976010 class_1420a5f80__vf10 (87 bytes)
// likely: that there is no result (heuristic)
void class_1420a5f80__vf10(struct class_1420a5f80 *this, struct s_141976010_1 *a2)
{
    uint64_t v1, v2;

    if ((int32_t)this->f0x14_32 <= -1) {
        sub_141976700(this->f0x8_64, this->f0x18_64, /*out rax*/ &v1);
        this->f0x14_32 = v1;
    }
    v2 = *(uint64_u *)(this->f0x8_64 + 88) + (uint64_t)this->f0x14_32 * 144;
    *(uint32_u *)(v2 + 68) = a2->f0x0_32;
    *(uint32_u *)(v2 + 72) = a2->f0x4_32;
    *(uint32_u *)(v2 + 76) = a2->f0x8_32;
    return;
}
