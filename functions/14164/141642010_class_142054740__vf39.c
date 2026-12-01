/* class_142054740::vf39 @ 0x141642010
 * name: class_142054740::vf39 (vtable); C name class_142054740__vf39
 * 253 bytes, 7 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141642077 (indirect)
 *   0x14164208b (indirect)
 *   0x14164209f (indirect)
 *   0x1416420b3 sub_14164e8e0
 *   0x1416420bd sub_14162f240
 *   0x1416420ca sub_14162f240
 *   0x1416420d7 sub_14162f240
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142054740 (slot 39, introduced)
 * vtable slots:
 *   slot 39 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i8@rax class_142054740__vf39(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142054740; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_141642010_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141642010_33 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141642010_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642010_1) == 104, "");

struct s_141642010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141642010_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642010_32) == 32, "");

struct s_141642010_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642010_33) == 124, "");

struct s_141642010_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64; /* struct s_141642010_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642010_34) == 352, "");

struct s_141642010_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642010_35) == 108, "");

struct s_141642010_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_14164e8e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642010_36) == 288, "");

struct s_14164e8e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141642010 class_142054740__vf39 (253 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int8_t class_142054740__vf39(struct class_142054740 *this, struct s_141642010_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_141642010_33 *v1;
    struct s_141642010_34 *v2;
    struct s_141642010_35 *v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141642010_33 *)a2->f0x28_64;
    v2 = *(ptr_u *)(this->f0x8_64 + 24);
    if (v1->f0x78_32 - 17 > 11) {
        return 0;
    }
    if ((~(v1->f0x70_8 >> 5) & 1) == 0) {
        return 0;
    }
    v3 = (struct s_141642010_35 *)a2->f0x60_64;
    if (((uint8_t)(v3->f0x6a_16 >> 10) & 1) != 0) {
        if ((uint8_t)VCALL(v3, 109)(v3, a3, &shadow_0, 1) /* likely */ != 0) {
            VCALL(v3, 111)(v3, shadow_0) /* likely */;
            VCALL(v3, 115)(v3, (uint8_t)a4 != 0) /* likely */;
            sub_14164e8e0(*(uint64_u *)(v2->f0x158_64 + 280));
            sub_14162f240(v2, 0);
            sub_14162f240(v2, 1);
            sub_14162f240(v2, 3);
            return 1;
        }
    }
    return 0;
}
