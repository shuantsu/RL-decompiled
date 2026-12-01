/* class_142054740::vf23 @ 0x14163efd0
 * name: class_142054740::vf23 (vtable); C name class_142054740__vf23
 * 192 bytes, 13 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163f04b sub_1416289d0
 *   0x14163f06e (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142054740 (slot 23, introduced)
 * vtable slots:
 *   slot 23 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i8@rax class_142054740__vf23(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163efd0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163efd0_2) == 40, "");

struct class_142054740; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14163efd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163efd0_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_14163efd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163efd0_1) == 104, "");

struct s_14163efd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163efd0_32) == 124, "");

struct s_14163efd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14163efd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163efd0_33) == 64, "");

struct s_14163efd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163efd0_34) == 110, "");

struct s_14163efd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14163efd0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163efd0_35) == 32, "");

struct s_14163efd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14163efd0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163efd0_36) == 24, "");

struct s_1416289d0_3; /* likely: accessed elsewhere (types.h) */

struct s_14163efd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163efd0_37) == 64, "");

// 0x14163efd0 class_142054740__vf23 (192 bytes)
// likely: the result (heuristic)
int8_t class_142054740__vf23(struct class_142054740 *this, struct s_14163efd0_1 *a2, struct s_14163efd0_2 *a3)
{
    struct s_14163efd0_32 *v1;
    struct s_14163efd0_33 *v2;
    struct s_14163efd0_34 *v3;
    void *v4, *v6;
    struct s_14163efd0_36 *v5;
    struct s_1416289d0_3 *v7;
    struct s_14163efd0_37 *v8;
    uint8_t local_18;

    v1 = (struct s_14163efd0_32 *)a2->f0x28_64;
    if (v1->f0x78_32 - 17 > 11) {
        return 0;
    }
    if ((~(v1->f0x70_8 >> 5) & 1) == 0) {
        return 0;
    }
    v2 = (struct s_14163efd0_33 *)a2->f0x60_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14163efd0_34 *)v2->f0x38_64;
    if (v3 == NULL) {
        if (((uint8_t)(a3->f0x18_32 >> 6) & 1) != 0) {
            v4 = (void *)a3->f0x10_64;
            VCALL(v4, 2)(v4, a3, a3->f0x20_64, this) /* likely */;
            a3->f0x10_64 = 0;
        }
        a3->f0x18_32 = 1;
        return 1;
    }
    v5 = *(ptr_u *)(this->f0x8_64 + 24);
    v6 = (void *)v3 + ((uint64_t)v3->f0x6d_8 << 2);
    v7 = *(ptr_u *)(v6 + 16);
    if (v7 == NULL) {
        v7 = *(ptr_u *)(v6 + 8);
    }
    if (((uint8_t)(uint64_t)v7 & 1) != 0) {
        v7 = (void *)v7 - 1;
    }
    v8 = (struct s_14163efd0_37 *)v5->f0x10_64;
    local_18 = 1;
    return sub_1416289d0(__noarg, a3, v8->f0x38_64, v7);
}
