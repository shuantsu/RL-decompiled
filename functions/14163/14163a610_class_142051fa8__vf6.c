/* class_142051fa8::vf6 @ 0x14163a610
 * name: class_142051fa8::vf6 (vtable); C name class_142051fa8__vf6
 * 125 bytes, 4 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163a62d sub_1413cb440
 *   0x14163a640 sub_141374c20
 *   0x14163a64e sub_1413cc0b0
 *   0x14163a662 sub_141374c20
 *   0x14163a672 sub_1413c5580
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142010d38 g_142010d38 arg
 * class: class_142051fa8 (slot 6, overrides _purecall; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 6 of 0x142051fa8 vtable_142051fa8 [code]
 *   slot 6 of 0x142052318 vtable_142052318 [code]
 *   slot 6 of 0x1420526a0 vtable_1420526a0 [code]
 *   slot 6 of 0x142054318 vtable_142054318 [code]
 * interface:
 *   signature: i64@rax class_142051fa8__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051fa8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_14163a610_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163a610_1) == 8, "");

struct s_14163a610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413cb440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163a610_32) == 64, "");

struct s_1413cb440_0; /* likely: accessed elsewhere (types.h) */

struct s_14163a610_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163a610_33) == 28, "");

// 0x14163a610 class_142051fa8__vf6 (125 bytes)
// likely: the result (heuristic)
uint64_t class_142051fa8__vf6(struct class_142051fa8 *this, struct s_14163a610_1 *a2)
{
    struct s_1413cb440_0 *v1;
    struct s_14163a610_33 *v2;
    uint32_t v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(this->f0x18_64 + 56);
    if (v1 != NULL) {
        sub_1413cb440(v1);
        sub_141374c20(a2, &g_142010d38, 0xffffffffffffffff);
        sub_1413cc0b0(this->f0x18_64, &shadow_0);
        sub_141374c20(a2, *(uint64_u *)shadow_0, 0xffffffffffffffff);
        v2 = (struct s_14163a610_33 *)shadow_0;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v2);
        }
    }
    return (a2->f0x0_64 & 0xfffffffffffffffc) + 12;
}
