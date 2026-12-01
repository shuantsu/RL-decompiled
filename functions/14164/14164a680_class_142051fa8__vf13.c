/* class_142051fa8::vf13 @ 0x14164a680
 * name: class_142051fa8::vf13 (vtable); C name class_142051fa8__vf13
 * 402 bytes, 25 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164a6cf sub_1415b03a0
 *   0x14164a6e0 sub_14157ac90
 *   0x14164a6f1 sub_1415b1750
 *   0x14164a714 sub_141543270
 *   0x14164a71c sub_141645c30
 *   0x14164a739 (indirect)
 *   0x14164a757 (indirect)
 *   0x14164a779 sub_1415b02a0
 *   0x14164a790 (indirect)
 *   0x14164a7b4 sub_141543270
 *   0x14164a7ff sub_141543270
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051fa8 (slot 13, introduced; also inherited by 9 classes) [likely]
 * vtable slots:
 *   slot 13 of 0x142051230 vtable_142051230 [code]
 *   slot 13 of 0x142051fa8 vtable_142051fa8 [code]
 *   slot 13 of 0x142052318 vtable_142052318 [code]
 *   slot 13 of 0x1420526a0 vtable_1420526a0 [code]
 *   slot 13 of 0x142052750 vtable_142052750 [code]
 *   slot 13 of 0x142052988 vtable_142052988 [code]
 *   slot 13 of 0x142053610 vtable_142053610 [code]
 *   slot 13 of 0x142053c90 vtable_142053c90 [code]
 *   slot 13 of 0x142054318 vtable_142054318 [code]
 *   slot 13 of 0x1420543e0 vtable_1420543e0 [code]
 * interface:
 *   signature: void class_142051fa8__vf13(i64 a0@rcx, i8 a1@rdx (likely))  [parameters likely, at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051fa8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_14164a680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14164a680_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164a680_32) == 40, "");

struct s_14164a680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164a680_33) == 36, "");

struct s_14164a680_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64; /* struct s_14164a680_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164a680_34) == 80, "");

struct s_1415b1750_1; /* likely: accessed elsewhere (types.h) */

struct s_14164a680_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164a680_35) == 36, "");

struct s_14164a680_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[743];
    uint64_t f0x398_64; /* struct s_1415b02a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164a680_36) == 928, "");

struct s_1415b02a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14164a680_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164a680_37) == 36, "");

// 0x14164a680 class_142051fa8__vf13 (402 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_142051fa8__vf13(struct class_142051fa8 *this, uint8_t a2)
{
    struct s_14164a680_33 *v1, *v9;
    void *v2;
    struct s_14164a680_35 *v3;
    uint32_t v4, v8, v10;
    struct s_14164a680_34 *v5, *v6;
    struct s_14164a680_37 *v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14164a680_33 *)this->f0x10_64;
    v2 = (void *)(*(uint64_u *)(this->f0x18_64 + 32) + 600);
    if (v1 == NULL) {
        v1 = (struct s_14164a680_33 *)this->f0x8_64;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        v1 = (void *)v1 - 1;
    }
    if (v1 != NULL) {
        sub_1415b03a0(v1, &shadow_0, v2, 1, 0);
        sub_14157ac90(shadow_0 + 80, v1);
        sub_1415b1750(v1, shadow_0, this->f0x18_64);
        v3 = (struct s_14164a680_35 *)shadow_0;
        if (v3 != NULL && ((uint8_t)(uint64_t)v3 & 1) == 0) {
            v4 = v3->f0x20_32;
            if ((v4 & 0x3fffff) != 0) {
                v3->f0x20_32 = v4 - 1;
                sub_141543270(v3);
            }
        }
    }
    if ((uint8_t)sub_141645c30(this) != 0) {
        v5 = *(ptr_u *)(this->f0x18_64 + 32);
        VCALL(v5, 4)(v5) /* likely */;
        v6 = *(ptr_u *)(this->f0x18_64 + 32);
        if (*(uint8_t *)(v6->f0x48_64 + 176) == 0) {
            VCALL(v6, 4)(v6) /* likely */;
            sub_1415b02a0(*(uint64_u *)(v6->f0x48_64 + 920), &shadow_0, (void *)v6 + 608, 0, 0);
            this->vt->vf18(this, shadow_0, a2 == 0) /* likely */;
            v7 = (struct s_14164a680_37 *)shadow_0;
            if (v7 != NULL && ((uint8_t)(uint64_t)v7 & 1) == 0) {
                v8 = v7->f0x20_32;
                if ((v8 & 0x3fffff) != 0) {
                    v7->f0x20_32 = v8 - 1;
                    sub_141543270(v7);
                }
            }
        }
    }
    this->f0x10_64 = (uint64_t)v1;
    v9 = (struct s_14164a680_33 *)this->f0x8_64;
    if (v9 == NULL) {
        return;
    }
    if (((uint8_t)(uint64_t)v9 & 1) != 0) {
        this->f0x8_64 = (uint64_t)v9 - 1;
        this->f0x8_64 = 0;
        return;
    }
    v10 = v9->f0x20_32;
    if ((v10 & 0x3fffff) != 0) {
        v9->f0x20_32 = v10 - 1;
        sub_141543270(v9);
    }
    this->f0x8_64 = 0;
    return;
}
