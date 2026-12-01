/* sub_140653290 @ 0x140653290
 * 69 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406532a7 sub_1405b0210
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c1f360 slot 4, class_141c2a9e0 slot 4, class_141e70d08 slot 4, class_141e9a760 slot 4, class_141ecc8e0 slot 4, class_141ecd168 slot 4
 * vtable slots:
 *   slot 4 of 0x141c1fb60 vtable_141c1fb60 [code]
 *   slot 4 of 0x141c2b1e0 vtable_141c2b1e0 [code]
 *   slot 4 of 0x141e71540 vtable_141e71540 [code]
 *   slot 4 of 0x141e9af60 vtable_141e9af60 [code]
 *   slot 4 of 0x141ecd118 vtable_141ecd118 [code]
 *   slot 4 of 0x141ecd9a0 vtable_141ecd9a0 [code]
 * interface:
 *   signature: i64@rax sub_140653290(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13cf8; /* likely: a class, its layout is in types.h */

struct s_140653290_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140653290_1) == 12, "");

struct s_1405b0210_0; /* likely: accessed elsewhere (types.h) */

struct s_140653290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140653290_32) == 12, "");

// 0x140653290 sub_140653290 (69 bytes)
// likely: the result (heuristic)
struct s_140653290_1 *sub_140653290(struct class_141c13cf8 *this, struct s_140653290_1 *a2)
{
    struct s_1405b0210_0 *v1;
    uint32_t v2;
    uint8_t local_18[16];

    v1 = *(ptr_u *)((void *)this + 24);
    if (v1 == NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        return a2;
    }
    v2 = *(uint32_u *)(sub_1405b0210(v1, local_18) + 8);
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v2;
    return a2;
}
