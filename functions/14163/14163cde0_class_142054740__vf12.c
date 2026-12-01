/* class_142054740::vf12 @ 0x14163cde0
 * name: class_142054740::vf12 (vtable); C name class_142054740__vf12
 * 140 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163ce19 (indirect)
 *   0x14163ce42 sub_141560fd0
 *   0x14163ce50 sub_14161bd80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142054740 (slot 12, introduced)
 * vtable slots:
 *   slot 12 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i8@rax class_142054740__vf12(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163cde0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cde0_3) == 40, "");

struct s_14163cde0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cde0_1) == 68, "");

struct class_142054740; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14163cde0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14161bd80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cde0_32) == 32, "");

struct s_14161bd80_0; /* likely: accessed elsewhere (types.h) */

struct s_14161bd80_1; /* likely: accessed elsewhere (types.h) */

// 0x14163cde0 class_142054740__vf12 (140 bytes)
// likely: the result (heuristic)
int8_t class_142054740__vf12(struct class_142054740 *this, struct s_14163cde0_1 *a2, uint32_t a3, struct s_14163cde0_3 *a4)
{
    uint32_t v1;
    void *v2;
    struct s_14161bd80_0 *v3;
    uint8_t v4;

    v1 = a4->f0x18_32;
    if (((uint8_t)(v1 >> 6) & 1) == 0) {
    } else {
        v2 = (void *)a4->f0x10_64;
        VCALL(v2, 2)(v2, a4, a4->f0x20_64) /* likely */;
        a4->f0x10_64 = 0;
    }
    a4->f0x18_32 = 0;
    if (a3 < a2->f0x40_32) {
        v3 = *(ptr_u *)(this->f0x8_64 + 24);
        sub_14161bd80(v3, sub_141560fd0((void *)a2 + 64, a3), a4);
        v4 = 1;
    } else {
        v4 = 0;
    }
    return v4;
}
