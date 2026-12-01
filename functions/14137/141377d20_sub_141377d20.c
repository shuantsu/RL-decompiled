/* sub_141377d20 @ 0x141377d20
 * 149 bytes, 4 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141377d3a sub_141377dc0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141377d20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141377d20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141377d20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141377d20_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141377d20_0) == 48, "");

struct class_14200cb80; /* likely: a class, its layout is in types.h */

struct s_141377d20_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141377d20_32 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141377d20_16) == 16, "");

struct s_141377d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141377d20_32) == 16, "");

// 0x141377d20 sub_141377d20 (149 bytes)
// likely: the result (heuristic)
struct s_141377d20_16 *sub_141377d20(struct s_141377d20_0 *a1, struct class_14200cb80 *a2)
{
    struct s_141377d20_16 *v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;

    if (a1->f0x28_64 == (uint64_t)a1 + 32) {
        if ((uint8_t)sub_141377dc0(a1) == 0) {
            return NULL;
        }
    }
    v1 = (struct s_141377d20_16 *)a1->f0x28_64;
    v2 = (uint64_t)v1 & 0xfffffffffffff000;
    *(uint64_u *)(v1->f0x0_64 + 8) = v1->f0x8_64;
    *(uint64_u *)v1->f0x8_64 = v1->f0x0_64;
    v3 = (int64_t)((uint64_t)v1 - v2 - 56) / 56;
    v4 = (void *)(v2 + 16);
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    *(ptr_u *)(*(uint64_u *)(v2 + 32) + ((uint64_t)v3 << 3) + 40) = a2;
    return v1;
}
