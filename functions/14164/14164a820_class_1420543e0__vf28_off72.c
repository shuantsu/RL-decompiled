/* class_1420543e0::vf28_off72 @ 0x14164a820
 * name: class_1420543e0::vf28_off72 (vtable); C name class_1420543e0__vf28_off72
 * 187 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164a861 sub_1415b28d0
 *   0x14164a881 sub_1415b03a0
 *   0x14164a892 sub_14157ac90
 *   0x14164a8a3 sub_1415b1750
 *   0x14164a8c6 sub_141543270
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420543e0 (slot 28 of its table at +0x48, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 28 of 0x142054560 vtable_142054560 [code]
 * interface:
 *   signature: void class_1420543e0__vf28_off72(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14164a820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164a820_32) == 40, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_1415b1750_1; /* likely: accessed elsewhere (types.h) */

struct s_14164a820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164a820_33) == 36, "");

// 0x14164a820 class_1420543e0__vf28_off72 (187 bytes)
// likely: that there is no result (heuristic)
void class_1420543e0__vf28_off72(void *a1)
{
    void *v1, *v3, *v4;
    struct s_14157ac90_1 *v2;
    struct s_14164a820_33 *v5;
    uint32_t v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1 - 48;
    v2 = *(ptr_u *)(a1 - 56);
    v3 = *(ptr_u *)(*(uint64_u *)v1 + 32);
    if (v2 == NULL) {
        v2 = *(ptr_u *)(a1 - 64);
    }
    if (((uint8_t)(uint64_t)v2 & 1) != 0) {
        v2 = (void *)v2 - 1;
    }
    if (v2 == NULL) {
        return;
    }
    v4 = v3 + 848;
    if ((uint8_t)sub_1415b28d0(v2, v4, 0) == 0) {
        return;
    }
    sub_1415b03a0(v2, &shadow_0, v4, 1, 0);
    sub_14157ac90(shadow_0 + 80, v2);
    sub_1415b1750(v2, shadow_0, *(uint64_u *)v1);
    v5 = (struct s_14164a820_33 *)shadow_0;
    if (v5 != NULL && ((uint8_t)(uint64_t)v5 & 1) == 0) {
        v6 = v5->f0x20_32;
        if ((v6 & 0x3fffff) != 0) {
            v5->f0x20_32 = v6 - 1;
            sub_141543270(v5);
        }
    }
    return;
}
