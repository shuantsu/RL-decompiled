/* class_1420159c0::vf117 @ 0x141469ca0
 * name: class_1420159c0::vf117 (vtable); C name class_1420159c0__vf117
 * 90 bytes, 8 blocks, 23 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_142010d80::vf117
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420159c0 (slot 117, overrides class_142010d80::vf117) [likely]
 * vtable slots:
 *   slot 117 of 0x1420159c0 vtable_1420159c0 [code]
 * interface:
 *   signature: i64@rax class_1420159c0__vf117(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420159c0::vf100 at 0x14146d0e2, through class_1420159c0::vf117
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xe0_64, f0xfc_32 */

struct s_141469ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_141469ca0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141469ca0_32) == 224, "");

struct s_141469ca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141469ca0_33) == 162, "");

struct s_141469ca0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141469ca0_34) == 130, "");

// 0x141469ca0 class_1420159c0__vf117 (90 bytes)
// likely: the result (heuristic)
uint64_t class_1420159c0__vf117(struct class_1420159c0 *this)
{
    struct s_141469ca0_33 *v1;
    uint8_t v2;

    if (((uint8_t)(this->f0xfc_32 >> 5) & 1) != 0) {
        return 1;
    }
    v1 = *(ptr_u *)(this->f0xe0_64 + 216);
    if (v1 == NULL) {
        v2 = *(uint16_u *)(this->f0xd8_64 + 128) >> 5;
    } else {
        v2 = v1->f0xa0_16 >> 1;
    }
    if ((v2 & 1) == 0) {
        return class_142010d80__vf117((struct class_142010d80 *)this, this) /* likely */;
    }
    return 2;
}
