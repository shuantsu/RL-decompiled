/* class_14201c170::vf43 @ 0x1414e4f20
 * name: class_14201c170::vf43 (vtable); C name class_14201c170__vf43
 * 317 bytes, 15 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e4f59 (indirect)
 *   0x1414e4f7c (indirect)
 *   0x1414e4f95 class_1420220f0::class_1420220f0
 *   0x1414e4fb9 sub_1414e77a0
 *   0x1414e4fff sub_14151f780
 *   0x1414e5012 sub_1414dc8a0
 *   0x1414e502e sub_14151f780
 *   0x1414e503f sub_1414e77a0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c170 (slot 43, introduced)
 * vtable slots:
 *   slot 43 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: void class_14201c170__vf43(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1414dc8a0_3; /* likely: accessed elsewhere (types.h) */

struct s_1414e4f20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1414e4f20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4f20_32) == 88, "");

struct s_1414e4f20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4f20_33) == 110, "");

struct s_1414e4f20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414e4f20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4f20_34) == 240, "");

struct s_1414e4f20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4f20_35) == 56, "");

struct class_1420220f0; /* likely: a class, its layout is in types.h */

struct s_1414e4f20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4f20_36) == 28, "");

// 0x1414e4f20 class_14201c170__vf43 (317 bytes)
// likely: that there is no result (heuristic)
void class_14201c170__vf43(struct class_14201c170 *this, struct s_1414dc8a0_3 *a2, struct s_14135f680_0 *a3, uint64_t a4)
{
    struct s_1414e4f20_33 *v1;
    void *v2, *v4;
    struct s_1414e4f20_34 *v3;
    struct class_1420220f0 *v5;
    struct s_1414e4f20_36 *v6;
    bool v7;
    uint32_t v8, v9;
    uint8_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;

    v1 = *(ptr_u *)(this->f0x10_64 + 80);
    v2 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
    v3 = (struct s_1414e4f20_34 *)VCALL(v2, 30)(v2) /* likely */;
    local_38 = 0;
    v4 = *(ptr_u *)(v3->f0xe8_64 + 48);
    v5 = (struct class_1420220f0 *)VCALL(v4, 10)(v4, 120, 0) /* likely */;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_1414e4f20_36 *)class_1420220f0__ctor(v5, (void *)v3 + 232, a3, a4);
        if (v6 != NULL) {
            v6->f0x18_32 = (v6->f0x18_32 + 1) & 0x8fffffff;
        }
    }
    sub_1414e77a0(&local_38);
    local_38 = 8;
    local_20 = 0;
    local_30 = (uint64_t)v6;
    v7 = v6 == NULL;
    if (!v7) {
        v6->f0x18_32 = (v6->f0x18_32 + 1) & 0x8fffffff;
    }
    local_28 = 0;
    if (!v7) {
        v8 = v6->f0x18_32;
        if ((v8 & 0x3ffffff) != 0) {
            v6->f0x18_32 = v8 - 1;
            sub_14151f780(v6);
        }
    }
    sub_1414dc8a0(this, v3, &local_38, a2);
    if (!v7) {
        v9 = v6->f0x18_32;
        if ((v9 & 0x3ffffff) != 0) {
            v6->f0x18_32 = v9 - 1;
            sub_14151f780(v6);
        }
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    return;
}
