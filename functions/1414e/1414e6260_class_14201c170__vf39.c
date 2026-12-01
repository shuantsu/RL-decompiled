/* class_14201c170::vf39 @ 0x1414e6260
 * name: class_14201c170::vf39 (vtable); C name class_14201c170__vf39
 * 177 bytes, 5 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e6292 (indirect)
 *   0x1414e62b4 sub_1413c4da0
 *   0x1414e62d8 sub_1414dc8a0
 *   0x1414e62e9 sub_1414e77a0
 *   0x1414e62f7 sub_1413c5580
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c170 (slot 39, introduced)
 * vtable slots:
 *   slot 39 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: void class_14201c170__vf39(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1414dc8a0_3; /* likely: accessed elsewhere (types.h) */

struct s_1414e6260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1414e6260_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6260_32) == 88, "");

struct s_1414e6260_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6260_33) == 110, "");

struct s_1414e6260_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414e6260_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6260_34) == 240, "");

struct s_1414e6260_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414e6260_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6260_35) == 48, "");

struct s_1414e6260_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414e6260_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6260_36) == 32, "");

struct s_1414e6260_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6260_37) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414e6260_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6260_38) == 28, "");

// 0x1414e6260 class_14201c170__vf39 (177 bytes)
// likely: that there is no result (heuristic)
void class_14201c170__vf39(struct class_14201c170 *this, struct s_1414dc8a0_3 *a2, void *a3)
{
    struct s_1414e6260_33 *v1;
    void *v2;
    struct s_1414e6260_34 *v3;
    struct s_1414e6260_38 *v4;
    uint32_t v5;
    uint8_t local_28;
    uint64_t local_20;

    v1 = *(ptr_u *)(this->f0x10_64 + 80);
    v2 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
    v3 = (struct s_1414e6260_34 *)VCALL(v2, 30)(v2, a2, a3, v1) /* likely */;
    v4 = (struct s_1414e6260_38 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v3->f0xe8_64 + 40) + 24) + 1560), a3);
    local_28 = 5;
    local_20 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 2;
    sub_1414dc8a0(this, v3, &local_28, a2);
    if (local_28 >= 5) {
        sub_1414e77a0(&local_28);
    }
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    return;
}
