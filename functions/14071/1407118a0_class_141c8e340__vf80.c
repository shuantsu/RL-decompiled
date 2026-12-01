/* class_141c8e340::vf80 @ 0x1407118a0
 * name: class_141c8e340::vf80 (vtable); C name class_141c8e340__vf80
 * 58 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407118b0 class_141c8a330::vf80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c8e340 (slot 80, overrides class_141c8a330::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141c8e340 vtable_141c8e340 [code]
 * interface:
 *   signature: void class_141c8e340__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407118a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407118a0_1) == 217, "");

struct class_141c8e340; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x64_32 */

struct s_1407118a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1407118a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407118a0_32) == 72, "");

struct s_1407118a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[540];
    uint32_t f0x21c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407118a0_33) == 544, "");

// 0x1407118a0 class_141c8e340__vf80 (58 bytes)
// likely: that there is no result (heuristic)
void class_141c8e340__vf80(struct class_141c8e340 *this, struct s_1407118a0_1 *a2)
{
    class_141c8a330__vf80((struct class_141c8a330 *)this, a2);
    if ((a2->f0xd8_8 & 0x10) == 0) {
        this->f0x64_32 = *(uint32_u *)(*(uint64_u *)(this->f0x40_64 + 64) + 540);
    }
    return;
}
