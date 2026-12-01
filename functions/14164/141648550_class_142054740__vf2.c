/* class_142054740::vf2 @ 0x141648550
 * name: class_142054740::vf2 (vtable); C name class_142054740__vf2
 * 123 bytes, 12 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164858f sub_141543270
 *   0x14164859a sub_14135f700
 *   0x1416485ab sub_1413c5580
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142054740 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: void class_142054740__vf2(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141648550_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141648550_32 * */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648550_1) == 28, "");

struct s_141648550_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648550_2) == 36, "");

struct class_142054740; /* likely: a class, its layout is in types.h */

struct s_141648550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648550_32) == 16, "");

// 0x141648550 class_142054740__vf2 (123 bytes)
// likely: that there is no result (heuristic)
void class_142054740__vf2(uint64_t a1, struct s_141648550_1 *a2, struct s_141648550_2 *a3)
{
    uint32_t v1, v2, v3;

    v1 = a2->f0x18_32 & 0x8f;
    if (v1 == 6) {
        v2 = a3->f0x18_32;
        a3->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            sub_1413c5580(a3);
        }
    } else if (v1 == 7) {
        sub_14135f700((void *)a3 - 24);
    } else if (v1 >= 8) {
        if (v1 >= 11) {
            if (v1 != 11) goto L_b11;
            a3 = (struct s_141648550_2 *)((uint64_t)a3 & 0xfffffffffffffffd);
        }
        v3 = a3->f0x20_32;
        if ((v3 & 0x3fffff) != 0) {
            a3->f0x20_32 = v3 - 1;
            sub_141543270(a3);
        }
    }
L_b11:
    *(uint64_u *)(a2->f0x0_64 + 8) = a2->f0x8_64;
    *(uint64_u *)a2->f0x8_64 = a2->f0x0_64;
    return;
}
