/* class_14201e390::vf15 @ 0x1414e5930
 * name: class_14201e390::vf15 (vtable); C name class_14201e390__vf15
 * 151 bytes, 6 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e5955 (indirect)
 *   0x1414e5963 class_14201e1a8::class_14201e1a8
 *   0x1414e59a4 (indirect)
 *   0x1414e59b4 sub_1414e77a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201e390 (slot 15, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 15 of 0x14201e390 vtable_14201e390 [code]
 * interface:
 *   signature: i64@rax class_14201e390__vf15(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e5930_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414e5930_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5930_1) == 240, "");

struct s_1414e5930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414e5930_33 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5930_32) == 56, "");

struct class_14201e1a8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_1414e5930_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5930_33) == 32, "");

// 0x1414e5930 class_14201e390__vf15 (151 bytes)
// likely: the result (heuristic)
struct class_14201e1a8 *class_14201e390__vf15(uint64_t a1, struct s_1414e5930_1 *a2)
{
    void *v1, *v5;
    struct class_14201e1a8 *v2;
    struct class_14201e1a8 *v3;
    struct s_1414e5930_32 *v4;
    uint8_t local_28;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)(a2->f0xe8_64 + 48);
    v2 = (struct class_14201e1a8 *)VCALL(v1, 10)(v1, 112, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_14201e1a8 *)class_14201e1a8__ctor(v2, a2);
    }
    v4 = (struct s_1414e5930_32 *)a2->f0xe8_64;
    v5 = (void *)v3->f0x20_64;
    shadow_1 = 0;
    local_28 = 10;
    VTCALL(v5, 10)((void *)v3 + 32, (void *)a2 + 232, *(uint64_u *)(v4->f0x28_64 + 24) + 1552, &local_28, &shadow_1) /* likely */;
    if (local_28 >= 5) {
        sub_1414e77a0(&local_28);
    }
    return (struct class_14201e1a8 *)v3;
}
