/* class_142022220::vf40 @ 0x141533780
 * name: class_142022220::vf40 (vtable); C name class_142022220__vf40
 * 219 bytes, 7 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415337af (indirect)
 *   0x1415337c8 sub_141534a60
 *   0x1415337e5 sub_141533860
 *   0x1415337fa sub_141374040
 *   0x141533805 sub_1413743d0
 *   0x14153382a (indirect)
 *   0x141533838 sub_1413c5580
 *   0x141533849 sub_1414e77a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142022220 (slot 40, introduced)
 * vtable slots:
 *   slot 40 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: void class_142022220__vf40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_141534a60_1; /* likely: accessed elsewhere (types.h) */

struct s_1413743d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141533780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141533780_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533780_32) == 32, "");

struct s_141533780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141533780_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533780_33) == 24, "");

struct s_141533780_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141533780_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533780_34) == 88, "");

struct s_141533780_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533780_35) == 110, "");

struct s_141533860_2; /* likely: accessed elsewhere (types.h) */

struct s_1413743d0_1; /* likely: accessed elsewhere (types.h) */

struct s_141533780_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533780_36) == 28, "");

// 0x141533780 class_142022220__vf40 (219 bytes)
// likely: that there is no result (heuristic)
void class_142022220__vf40(struct class_142022220 *this, struct s_1413743d0_0 *a2, struct s_141534a60_1 *a3)
{
    struct s_141533780_33 *v1;
    struct s_141533780_35 *v2;
    void *v3, *v5, *v6, *v8;
    struct s_141533860_2 *v4;
    uint32_t v7, v10;
    struct s_141533780_36 *v9;
    uint8_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)(this->f0x8_64 + 24);
    v2 = *(ptr_u *)(v1->f0x10_64 + 80);
    v3 = (void *)v2 + ((uint64_t)v2->f0x6d_8 << 2);
    v4 = (struct s_141533860_2 *)VCALL(v3, 30)(v3, a2, a3, v2) /* likely */;
    local_38 = 0;
    sub_141534a60(v1, a3, &local_38);
    sub_141533860(&local_38, &shadow_0, v4, 0xffffffff, 0);
    sub_1413743d0(a2, sub_141374040(&shadow_3, *(uint64_u *)shadow_0));
    v5 = (void *)(shadow_3 & 0xfffffffffffffffc);
    v6 = v5 + 8;
    v7 = *(uint32_u *)v6;
    *(uint32_u *)v6 = v7 - 1;
    if (v7 == 1) {
        v8 = *(ptr_u *)&g_14251f348;
        VCALL(v8, 12)(v8, v5) /* likely */;
    }
    v9 = (struct s_141533780_36 *)shadow_0;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v9);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    return;
}
