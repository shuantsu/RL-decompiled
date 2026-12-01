/* class_1420a5f80::vf27 @ 0x141976540
 * name: class_1420a5f80::vf27 (vtable); C name class_1420a5f80__vf27
 * 72 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14197655e sub_141976700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a5f80 (slot 27, introduced)
 * vtable slots:
 *   slot 27 of 0x1420a5f80 vtable_1420a5f80 [code]
 * interface:
 *   signature: void class_1420a5f80__vf27(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5f80; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x14_32, f0x18_64 */

struct s_141976700_1; /* likely: accessed elsewhere (types.h) */

struct s_141976540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141976540_32) == 96, "");

// 0x141976540 class_1420a5f80__vf27 (72 bytes)
// likely: that there is no result (heuristic)
void class_1420a5f80__vf27(struct class_1420a5f80 *this, uint8_t a2)
{
    uint64_t v1;

    if ((int32_t)this->f0x14_32 <= -1) {
        sub_141976700(this->f0x8_64, this->f0x18_64, /*out rax*/ &v1);
        this->f0x14_32 = v1;
    }
    *(uint8_t *)(*(uint64_u *)(this->f0x8_64 + 88) + (uint64_t)this->f0x14_32 * 144 + 116) = a2;
    return;
}
