/* class_14201c9c8::vf21 @ 0x14150bf90
 * name: class_14201c9c8::vf21 (vtable); C name class_14201c9c8__vf21
 * 253 bytes, 13 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150bfbc (indirect)
 *   0x14150bfec sub_1413c4ca0
 *   0x14150c00d (indirect)
 *   0x14150c01e sub_1413c5580
 *   0x14150c03d sub_141532a70
 *   0x14150c051 sub_1414e77a0
 *   0x14150c065 sub_1414e77a0
 *   0x14150c06e sub_14146b710
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201a098 "tabEnabled"
 * class: class_14201c9c8 (slot 21, overrides class_14201abf8::vf21) [likely]
 * vtable slots:
 *   slot 21 of 0x14201c9c8 vtable_14201c9c8 [code]
 * interface:
 *   signature: i8@rax class_14201c9c8__vf21(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c9c8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

struct s_14150bf90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150bf90_32) == 40, "");

struct s_14150bf90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_14150bf90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150bf90_33) == 240, "");

struct s_14150bf90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14150bf90_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150bf90_34) == 48, "");

struct s_14150bf90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14150bf90_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150bf90_35) == 32, "");

struct s_14150bf90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150bf90_36) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14150bf90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150bf90_37) == 28, "");

struct s_14150bf90_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150bf90_38) == 28, "");

struct s_14146b710_0; /* likely: accessed elsewhere (types.h) */

// 0x14150bf90 class_14201c9c8__vf21 (253 bytes)
// likely: the result (heuristic)
int8_t class_14201c9c8__vf21(struct class_14201c9c8 *this)
{
    struct s_14150bf90_32 *v1;
    uint64_t v2, v6, v10;
    void *v3;
    struct s_14150bf90_33 *v4;
    struct s_14150bf90_37 *v5;
    struct s_14150bf90_38 *v7;
    uint32_t v8;
    uint8_t v9;
    uint8_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14150bf90_32 *)this->f0x18_64;
    if (v1 == NULL) {
        v2 = sub_14146b710(this->f0x20_64);
        return (uint8_t)v2 == 0;
    }
    v3 = (void *)(uint64_t)this->vt;
    local_28 = 0;
    v4 = (struct s_14150bf90_33 *)((struct class_14201c9c8_vtbl *)v3)->vf29(this) /* likely */;
    v5 = (struct s_14150bf90_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v4->f0xe8_64 + 40) + 24) + 1560), "tabEnabled", 10, 0);
    shadow_0 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    v6 = VCALL(&v1->f0x20_64, 11)((void *)v1 + 32, (void *)v4 + 232, &shadow_0, &local_28) /* likely */;
    v7 = (struct s_14150bf90_38 *)shadow_0;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v7);
    }
    v9 = local_28;
    if ((uint8_t)v6 != 0 && v9 != 0 && v9 != 10) {
        v10 = sub_141532a70(&local_28, v4);
        if (local_28 >= 5) {
            sub_1414e77a0(&local_28);
        }
        return v10;
    }
    if (v9 >= 5) {
        sub_1414e77a0(&local_28);
    }
    v2 = sub_14146b710(this->f0x20_64);
    return (uint8_t)v2 == 0;
}
