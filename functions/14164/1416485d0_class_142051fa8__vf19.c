/* class_142051fa8::vf19 @ 0x1416485d0
 * name: class_142051fa8::vf19 (vtable); C name class_142051fa8__vf19
 * 353 bytes, 16 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164860e sub_14157ac90
 *   0x141648637 sub_1415b03a0
 *   0x141648648 sub_14157ac90
 *   0x141648659 sub_1415b1750
 *   0x14164867c sub_141543270
 *   0x141648684 sub_141645c30
 *   0x14164869c (indirect)
 *   0x1416486ba (indirect)
 *   0x1416486dc sub_1415b02a0
 *   0x1416486f3 (indirect)
 *   0x141648717 sub_141543270
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051fa8 (slot 19, introduced; also inherited by 9 classes) [likely]
 * vtable slots:
 *   slot 19 of 0x142051230 vtable_142051230 [code]
 *   slot 19 of 0x142051fa8 vtable_142051fa8 [code]
 *   slot 19 of 0x142052318 vtable_142052318 [code]
 *   slot 19 of 0x1420526a0 vtable_1420526a0 [code]
 *   slot 19 of 0x142052750 vtable_142052750 [code]
 *   slot 19 of 0x142052988 vtable_142052988 [code]
 *   slot 19 of 0x142053610 vtable_142053610 [code]
 *   slot 19 of 0x142053c90 vtable_142053c90 [code]
 *   slot 19 of 0x142054318 vtable_142054318 [code]
 *   slot 19 of 0x1420543e0 vtable_1420543e0 [code]
 * interface:
 *   signature: void class_142051fa8__vf19(i64 a0@rcx, i8 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051fa8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_1416485d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1416485d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416485d0_32) == 40, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_1416485d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64; /* struct s_1416485d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416485d0_33) == 80, "");

struct s_1415b1750_1; /* likely: accessed elsewhere (types.h) */

struct s_1416485d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416485d0_34) == 36, "");

struct s_1416485d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[743];
    uint64_t f0x398_64; /* struct s_1415b02a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416485d0_35) == 928, "");

struct s_1415b02a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416485d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416485d0_36) == 36, "");

// 0x1416485d0 class_142051fa8__vf19 (353 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_142051fa8__vf19(struct class_142051fa8 *this, uint8_t a2)
{
    struct s_14157ac90_1 *v1;
    struct s_1416485d0_33 *v2, *v5, *v6;
    struct s_1416485d0_34 *v3;
    uint32_t v4, v8;
    struct s_1416485d0_36 *v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14157ac90_1 *)this->f0x10_64;
    v2 = *(ptr_u *)(this->f0x18_64 + 32);
    if (v1 == NULL) {
        v1 = (struct s_14157ac90_1 *)this->f0x8_64;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        v1 = (void *)v1 - 1;
    }
    sub_14157ac90((void *)this + 8, v1);
    this->f0x10_64 = 0;
    if (v1 != NULL) {
        sub_1415b03a0(v1, &shadow_0, (void *)v2 + 584, 1, 0);
        sub_14157ac90(shadow_0 + 80, v1);
        sub_1415b1750(v1, shadow_0, this->f0x18_64);
        v3 = (struct s_1416485d0_34 *)shadow_0;
        if (v3 != NULL && ((uint8_t)(uint64_t)v3 & 1) == 0) {
            v4 = v3->f0x20_32;
            if ((v4 & 0x3fffff) != 0) {
                v3->f0x20_32 = v4 - 1;
                sub_141543270(v3);
            }
        }
    }
    if ((uint8_t)sub_141645c30(this) == 0) {
        return;
    }
    v5 = *(ptr_u *)(this->f0x18_64 + 32);
    VCALL(v5, 4)(v5) /* likely */;
    v6 = *(ptr_u *)(this->f0x18_64 + 32);
    if (*(uint8_t *)(v6->f0x48_64 + 176) != 0) {
        return;
    }
    VCALL(v6, 4)(v6) /* likely */;
    sub_1415b02a0(*(uint64_u *)(v6->f0x48_64 + 920), &shadow_0, (void *)v6 + 592, 0, 0);
    this->vt->vf18(this, shadow_0, a2 == 0) /* likely */;
    v7 = (struct s_1416485d0_36 *)shadow_0;
    if (v7 != NULL && ((uint8_t)(uint64_t)v7 & 1) == 0) {
        v8 = v7->f0x20_32;
        if ((v8 & 0x3fffff) != 0) {
            v7->f0x20_32 = v8 - 1;
            sub_141543270(v7);
        }
    }
    return;
}
