/* class_1420543e0::vf24_off72 @ 0x141648340
 * name: class_1420543e0::vf24_off72 (vtable); C name class_1420543e0__vf24_off72
 * 208 bytes, 12 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141648388 sub_1415b48c0
 *   0x14164839a sub_1415b48c0
 *   0x1416483b6 sub_1415b03a0
 *   0x1416483c7 sub_14157ac90
 *   0x1416483d8 sub_1415b1750
 *   0x1416483fb sub_141543270
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420543e0 (slot 24 of its table at +0x48, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 24 of 0x142054560 vtable_142054560 [code]
 * interface:
 *   signature: void class_1420543e0__vf24_off72(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141648340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648340_32) == 40, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_1415b1750_1; /* likely: accessed elsewhere (types.h) */

struct s_141648340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648340_33) == 36, "");

// 0x141648340 class_1420543e0__vf24_off72 (208 bytes)
// likely: that there is no result (heuristic)
void class_1420543e0__vf24_off72(void *a1)
{
    void *v1, *v3;
    struct s_14157ac90_1 *v2;
    struct s_141648340_33 *v4;
    uint32_t v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1 - 48;
    v2 = *(ptr_u *)(a1 - 56);
    v3 = (void *)(*(uint64_u *)(*(uint64_u *)v1 + 32) + 840);
    if (v2 == NULL) {
        v2 = *(ptr_u *)(a1 - 64);
    }
    if (((uint8_t)(uint64_t)v2 & 1) != 0) {
        v2 = (void *)v2 - 1;
    }
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1415b48c0(v2, v3, 0) == 0) {
        if ((uint8_t)sub_1415b48c0(v2, v3, 1) == 0) {
            return;
        }
    }
    sub_1415b03a0(v2, &shadow_0, v3, 1, 0);
    sub_14157ac90(shadow_0 + 80, v2);
    sub_1415b1750(v2, shadow_0, *(uint64_u *)v1);
    v4 = (struct s_141648340_33 *)shadow_0;
    if (v4 != NULL && ((uint8_t)(uint64_t)v4 & 1) == 0) {
        v5 = v4->f0x20_32;
        if ((v5 & 0x3fffff) != 0) {
            v4->f0x20_32 = v5 - 1;
            sub_141543270(v4);
        }
    }
    return;
}
