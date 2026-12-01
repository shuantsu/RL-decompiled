/* class_14201c170::vf42 @ 0x1414e4970
 * name: class_14201c170::vf42 (vtable); C name class_14201c170__vf42
 * 202 bytes, 6 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e499f (indirect)
 *   0x1414e49d0 sub_141513a60
 *   0x1414e49e0 sub_1414d6820
 *   0x1414e49f3 sub_1414dc8a0
 *   0x1414e4a04 sub_1414e77a0
 *   0x1414e4a20 sub_14151f780
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c170 (slot 42, introduced)
 * vtable slots:
 *   slot 42 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: void class_14201c170__vf42(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1414dc8a0_3; /* likely: accessed elsewhere (types.h) */

struct s_1414e4970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1414e4970_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4970_32) == 88, "");

struct s_1414e4970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4970_33) == 110, "");

struct s_1414e4970_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414e4970_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4970_34) == 240, "");

struct s_1414e4970_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414e4970_36 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141513a60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4970_35) == 104, "");

struct s_1414e4970_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4970_36) == 32, "");

struct s_141513a60_1; /* likely: accessed elsewhere (types.h) */

struct s_1414e4970_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4970_37) == 28, "");

// 0x1414e4970 class_14201c170__vf42 (202 bytes)
// likely: that there is no result (heuristic)
void class_14201c170__vf42(struct class_14201c170 *this, struct s_1414dc8a0_3 *a2)
{
    struct s_1414e4970_33 *v1;
    void *v2;
    struct s_1414e4970_34 *v3;
    struct s_1414e4970_35 *v4;
    struct s_1414e4970_37 *v5;
    uint32_t v6;
    uint8_t local_28;

    v1 = *(ptr_u *)(this->f0x10_64 + 80);
    v2 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
    v3 = (struct s_1414e4970_34 *)VCALL(v2, 30)(v2, a2, v1) /* likely */;
    v4 = (struct s_1414e4970_35 *)v3->f0xe8_64;
    v5 = (struct s_1414e4970_37 *)sub_141513a60(v3, v4->f0x60_64, *(uint64_u *)(v4->f0x28_64 + 24) + 328, 0, 0xffffffff) /* likely */;
    sub_1414d6820(&local_28, v5);
    sub_1414dc8a0(this, v3, &local_28, a2);
    if (local_28 >= 5) {
        sub_1414e77a0(&local_28);
    }
    if (v5 != NULL) {
        v6 = v5->f0x18_32;
        if ((v6 & 0x3ffffff) != 0) {
            v5->f0x18_32 = v6 - 1;
            sub_14151f780(v5);
        }
    }
    return;
}
