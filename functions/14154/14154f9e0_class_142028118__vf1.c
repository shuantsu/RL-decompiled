/* class_142028118::vf1 @ 0x14154f9e0
 * name: class_142028118::vf1 (vtable); C name class_142028118__vf1
 * 188 bytes, 10 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154fa04 sub_1416257c0
 *   0x14154fa5c sub_14139d380
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142028118 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x142028118 vtable_142028118 [code]
 * interface:
 *   signature: void class_142028118__vf1(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

struct class_142028118; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14154f9e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f9e0_32) == 32, "");

// 0x14154f9e0 class_142028118__vf1 (188 bytes)
// likely: that there is no result (heuristic)
void class_142028118__vf1(struct class_142028118 *this, uint32_t a2, struct s_1416257e0_0 *a3)
{
    uint64_t v1, v3, v5, v6, v7, v10;
    struct s_14154f9e0_32 *v2;
    void *v4, *v8, *v9;
    uint64_t local_28;
    uint8_t local_20[16];
    uint8_t local_10[8];
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (*(uint8_t *)sub_1416257c0(a3, shadow_3, &local_28) == 0) {
        return;
    }
    v1 = local_28;
    *(uint32_u *)local_10 = a2;
    v2 = (struct s_14154f9e0_32 *)this->f0x8_64;
    *(ptr_u *)&local_20[8] = a3;
    *(uint64_u *)local_20 = v1;
    v3 = v2->f0x8_64;
    v4 = (void *)v2->f0x18_64;
    v5 = v3 + 1;
    if (v5 >= v3) {
        if (v5 > v2->f0x10_64) {
            v6 = (v5 >> 2) + v5;
            sub_14139d380(v2, v4, v6);
        }
    } else if (v5 < v2->f0x10_64 >> 1) {
        v7 = v5;
        sub_14139d380(v2, v4, v7);
    }
    v8 = (void *)v2->f0x0_64;
    v2->f0x8_64 = v5;
    v9 = v8 + v3 * 24;
    if (v9 != NULL) {
        v10 = *(uint64_u *)local_10;
        *(uint128_u *)v9 = *(uint128_u *)local_20;
        *(uint64_u *)(v9 + 16) = v10;
    }
    return;
}
