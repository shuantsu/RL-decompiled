/* class_1420533e0::vf16 @ 0x14163fba0
 * name: class_1420533e0::vf16 (vtable); C name class_1420533e0__vf16
 * 118 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163fbca sub_14163fb10
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420533e0 (slot 16, introduced)
 * vtable slots:
 *   slot 16 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: i64@rax class_1420533e0__vf16(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420533e0::vf2 at 0x141621bd9, through class_1420533e0::vf16
 * virtual caller (likely): class_1420533e0::vf16 at 0x14163fc0f, through class_1420533e0::vf16
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x158_64 */

struct s_14163fba0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163fba0_1) == 110, "");

struct s_14163fba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163fba0_32) == 280, "");

struct s_14163fba0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[42];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163fba0_16) == 108, "");

// 0x14163fba0 class_1420533e0__vf16 (118 bytes)
// likely: the result (heuristic)
uint64_t class_1420533e0__vf16(struct class_1420533e0 *this, struct s_14163fba0_1 *a2)
{
    struct s_14163fba0_16 *v1;

    if (a2 == NULL) {
        return *(uint64_u *)(this->f0x158_64 + 272);
    }
    v1 = (struct s_14163fba0_16 *)sub_14163fb10((void *)a2 + ((uint64_t)a2->f0x6d_8 << 2));
    if (v1 == NULL) {
        return *(uint64_u *)(this->f0x158_64 + 272);
    }
    if (((uint8_t)(v1->f0x6a_16 >> 9) & 1) == 0) {
        return this->vt->vf16(this, v1->f0x38_64) /* likely */;
    }
    return (uint64_t)v1;
}
