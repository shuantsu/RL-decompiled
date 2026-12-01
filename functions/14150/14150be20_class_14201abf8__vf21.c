/* class_14201abf8::vf21 @ 0x14150be20
 * name: class_14201abf8::vf21 (vtable); C name class_14201abf8__vf21
 * 357 bytes, 21 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150be30 (indirect)
 *   0x14150be79 (indirect)
 *   0x14150bea9 sub_1413c4ca0
 *   0x14150beca (indirect)
 *   0x14150bedb sub_1413c5580
 *   0x14150befa sub_141532a70
 *   0x14150bf0e sub_1414e77a0
 *   0x14150bf35 sub_1414e77a0
 *   0x14150bf50 (indirect)
 *   0x14150bf59 (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201a098 "tabEnabled"
 * class: class_14201abf8 (slot 21, introduced)
 * vtable slots:
 *   slot 21 of 0x14201abf8 vtable_14201abf8 [code]
 * interface:
 *   signature: i64@rax class_14201abf8__vf21(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201abf8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

struct s_14150be20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[101];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[74];
    uint32_t f0xb8_32;
    uint16_t f0xbc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150be20_32) == 190, "");

struct s_14150be20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150be20_33) == 40, "");

struct s_14150be20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_14150be20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150be20_34) == 240, "");

struct s_14150be20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14150be20_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150be20_35) == 48, "");

struct s_14150be20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14150be20_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150be20_36) == 32, "");

struct s_14150be20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150be20_37) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14150be20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150be20_38) == 28, "");

struct s_14150be20_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150be20_39) == 28, "");

// 0x14150be20 class_14201abf8__vf21 (357 bytes)
// likely: the result (heuristic)
uint64_t class_14201abf8__vf21(struct class_14201abf8 *this)
{
    struct s_14150be20_32 *v1, *v3, *v14;
    uint64_t v2, v9, v13;
    uint32_t v4, v11;
    struct s_14150be20_33 *v5;
    void *v6, *v16, *v17;
    struct s_14150be20_34 *v7;
    struct s_14150be20_38 *v8;
    struct s_14150be20_39 *v10;
    uint8_t v12, v15;
    uint8_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14150be20_32 *)this->f0x20_64;
    v2 = VCALL(v1, 59)(v1) /* likely */;
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = (struct s_14150be20_32 *)this->f0x20_64;
    v4 = v3->f0xb8_32 & 0x60;
    if (v4 != 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v4 == 96);
    }
    v5 = (struct s_14150be20_33 *)this->f0x18_64;
    if (v5 != NULL) {
        v6 = (void *)(uint64_t)this->vt;
        local_28 = v4;
        v7 = (struct s_14150be20_34 *)((struct class_14201abf8_vtbl *)v6)->vf29(this) /* likely */;
        v8 = (struct s_14150be20_38 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v7->f0xe8_64 + 40) + 24) + 1560), "tabEnabled", 10, 0);
        shadow_0 = (uint64_t)v8;
        v8->f0x18_32 = v8->f0x18_32 + 1;
        v9 = VCALL(&v5->f0x20_64, 11)((void *)v5 + 32, (void *)v7 + 232, &shadow_0, &local_28) /* likely */;
        v10 = (struct s_14150be20_39 *)shadow_0;
        v11 = v10->f0x18_32;
        v10->f0x18_32 = v11 - 1;
        if (v11 == 1) {
            sub_1413c5580(v10);
        }
        v12 = local_28;
        if ((uint8_t)v9 != 0 && v12 != 0 && v12 != 10) {
            v13 = sub_141532a70(&local_28, v7);
            if (local_28 >= 5) {
                sub_1414e77a0(&local_28);
            }
            return (uint8_t)v13;
        }
        if (v12 >= 5) {
            sub_1414e77a0(&local_28);
        }
    }
    v14 = (struct s_14150be20_32 *)this->f0x20_64;
    v15 = v14->f0x6d_8;
    if (v15 != 0) {
        v16 = (void *)v14 + ((uint64_t)v15 << 2);
        v17 = (void *)VCALL(v16, 1)(v16) /* likely */;
        if ((uint8_t)VCALL(v17, 12)(v17) /* likely */ != 0) {
            return 1;
        }
    }
    if (*(int16_u *)(this->f0x20_64 + 188) > 0) {
        return 1;
    }
    return 0;
}
