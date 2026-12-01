/* class_1420533e0::vf9 @ 0x141638160
 * name: class_1420533e0::vf9 (vtable); C name class_1420533e0__vf9
 * 89 bytes, 11 blocks, 25 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141637ff0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420533e0 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: i64@rax class_1420533e0__vf9(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420533e0::vf38 at 0x14165893f, through class_1420533e0::vf9
 * virtual caller (likely): class_1420533e0::vf38 at 0x141658a45, through class_1420533e0::vf9
 * virtual caller (likely): class_1420533e0::vf38 at 0x141658a5c, through class_1420533e0::vf9
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x40_64 */

struct s_141638160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14135f680_0 * */
    uint8_t _pad_0x38[80];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[17076];
    uint32_t f0x4344_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141638160_32) == 17224, "");

struct s_141638160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141637ff0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141638160_33) == 40, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_141637ff0_0; /* likely: accessed elsewhere (types.h) */

// 0x141638160 class_1420533e0__vf9 (89 bytes)
// likely: the result (heuristic)
uint64_t class_1420533e0__vf9(struct class_1420533e0 *this, uint32_t a2)
{
    uint64_t v1;
    struct s_141638160_32 *v2;

    if (a2 == 0) {
        v1 = 8;
    } else if (a2 == 1) {
        v1 = 16;
    } else if (a2 == 2) {
        v1 = 32;
    } else {
        v1 = 0;
    }
    v2 = (struct s_141638160_32 *)this->f0x10_64;
    if (v2->f0x88_64 == 0 || ((uint8_t)(v2->f0x4344_32 >> 2) & 1) != 0) {
        v1 = (uint32_t)v1 | 1;
    }
    return sub_141637ff0(*(uint64_u *)(this->f0x40_64 + 32), v2->f0x30_64, v1);
}
