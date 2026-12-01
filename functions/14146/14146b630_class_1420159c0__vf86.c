/* class_1420159c0::vf86 @ 0x14146b630
 * name: class_1420159c0::vf86 (vtable); C name class_1420159c0__vf86
 * 79 bytes, 7 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146b665 class_142010d80::vf86
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420159c0 (slot 86, overrides class_142010d80::vf86) [likely]
 * vtable slots:
 *   slot 86 of 0x1420159c0 vtable_1420159c0 [code]
 * interface:
 *   signature: i8@rax class_1420159c0__vf86(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0x128_32 */

struct s_14146b630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146b630_32) == 130, "");

// 0x14146b630 class_1420159c0__vf86 (79 bytes)
// likely: the result (heuristic)
int8_t class_1420159c0__vf86(struct class_1420159c0 *this, void *a2, uint64_t a3)
{
    uint32_t v1;

    if (((uint8_t)(*(uint16_u *)(this->f0xd8_64 + 128) >> 12) & 1) != 0) {
        return 0;
    }
    v1 = this->f0x128_32;
    if (v1 == -1 || v1 == (uint32_t)a3) {
        if ((uint8_t)class_142010d80__vf86((struct class_142010d80 *)this, a2, a3) != 0) {
            return 1;
        }
    }
    return 0;
}
