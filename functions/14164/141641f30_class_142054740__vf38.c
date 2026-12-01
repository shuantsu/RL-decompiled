/* class_142054740::vf38 @ 0x141641f30
 * name: class_142054740::vf38 (vtable); C name class_142054740__vf38
 * 219 bytes, 6 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141641f9b (indirect)
 *   0x141641faf (indirect)
 *   0x141641fc3 sub_14164e8e0
 *   0x141641fcd sub_14162f240
 *   0x141641fda sub_14162f240
 *   0x141641fe7 sub_14162f240
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142054740 (slot 38, introduced)
 * vtable slots:
 *   slot 38 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i8@rax class_142054740__vf38(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely), i8 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142054740; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_141641f30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141641f30_33 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141641f30_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141641f30_1) == 104, "");

struct s_141641f30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141641f30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141641f30_32) == 32, "");

struct s_141641f30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141641f30_33) == 124, "");

struct s_141641f30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64; /* struct s_141641f30_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141641f30_34) == 352, "");

struct s_141641f30_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141641f30_35) == 108, "");

struct s_141641f30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_14164e8e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141641f30_36) == 288, "");

struct s_14164e8e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141641f30 class_142054740__vf38 (219 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int8_t class_142054740__vf38(struct class_142054740 *this, struct s_141641f30_1 *a2, uint64_t a3, uint8_t a4)
{
    struct s_141641f30_33 *v1;
    struct s_141641f30_34 *v2;
    struct s_141641f30_35 *v3;

    v1 = (struct s_141641f30_33 *)a2->f0x28_64;
    v2 = *(ptr_u *)(this->f0x8_64 + 24);
    if (v1->f0x78_32 - 17 > 11) {
        return 0;
    }
    if ((~(v1->f0x70_8 >> 5) & 1) != 0) {
        v3 = (struct s_141641f30_35 *)a2->f0x60_64;
        if (((uint8_t)(v3->f0x6a_16 >> 10) & 1) != 0) {
            VCALL(v3, 111)(v3, (uint32_t)(a3 - 1)) /* likely */;
            VCALL(v3, 115)(v3, a4 != 0) /* likely */;
            sub_14164e8e0(*(uint64_u *)(v2->f0x158_64 + 280));
            sub_14162f240(v2, 0);
            sub_14162f240(v2, 1);
            sub_14162f240(v2, 3);
            return 1;
        }
        return 0;
    }
    return 0;
}
