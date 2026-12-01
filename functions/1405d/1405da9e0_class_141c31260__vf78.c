/* class_141c31260::vf78 @ 0x1405da9e0
 * name: class_141c31260::vf78 (vtable); C name class_141c31260__vf78
 * 238 bytes, 7 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405daa36 sub_1403378d0
 *   0x1405daaa3 sub_14073dc20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c31260 (slot 78, overrides class_141c2fab0::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c31260 vtable_141c31260 [code]
 * interface:
 *   signature: i64@rax class_141c31260__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c31260; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_1405da9e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405da9e0_2) == 12, "");

struct s_1405da9e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint64_t f0x50_64; /* struct s_1403378d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405da9e0_32) == 88, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405da9e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405da9e0_33) == 168, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

// 0x1405da9e0 class_141c31260__vf78 (238 bytes)
// likely: the result (heuristic)
uint64_t class_141c31260__vf78(struct class_141c31260 *this, uint64_t a2, struct s_1405da9e0_2 *a3)
{
    struct s_1405da9e0_32 *v1;
    struct s_1403378d0_0 *v2;
    struct s_1405da9e0_33 *v3;
    uint32_t v4;
    struct s_14094d270_0 *v5;
    uint64_t local_18;
    uint32_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1405da9e0_32 *)this->f0xa0_64;
    if (v1 == NULL || !((v1->f0x10_32 >> 10) & 1)) {
        return 0;
    }
    v2 = (struct s_1403378d0_0 *)v1->f0x50_64;
    if (a3 == NULL) {
        v3 = (struct s_1405da9e0_33 *)sub_1403378d0(v2, 0);
        local_18 = v3->f0x9c_64;
        v4 = v3->f0xa4_32;
    } else {
        v4 = a3->f0x8_32;
        local_18 = a3->f0x0_64;
    }
    v5 = *(ptr_u *)&g_1424ffc98;
    local_10 = v4;
    shadow_0 = 0;
    return sub_14073dc20(v5, v2, shadow_0, a2, &local_18, this->f0xa0_64, 0, 0, 0, 0, 0, 0);
}
