/* sub_141623400 @ 0x141623400
 * 102 bytes, 6 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141623400(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141623400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141623400_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141623400_32) == 40, "");

struct s_141623400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141623400_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141623400_33) == 48, "");

struct s_141623400_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141623400_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141623400_34) == 48, "");

struct s_141623400_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141623400_39 * */
    uint64_t f0x200_64; /* struct s_141623400_38 * */
    uint64_t f0x208_64; /* struct s_141623400_36 * */
    uint64_t f0x210_64; /* struct s_141623400_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141623400_35) == 536, "");

struct s_141623400_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141623400_36) == 208, "");

struct s_141623400_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141623400_37) == 208, "");

struct s_141623400_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141623400_38) == 208, "");

struct s_141623400_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141623400_39) == 208, "");

// 0x141623400 sub_141623400 (102 bytes)
// likely: the result (heuristic)
int32_t sub_141623400(void *a1, uint64_t a2)
{
    struct s_141623400_35 *v1;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 32) + 40) + 40);
    if (a2 != *(uint64_u *)(v1->f0x208_64 + 200) && a2 != *(uint64_u *)(v1->f0x210_64 + 200) && a2 != *(uint64_u *)(v1->f0x200_64 + 200)) {
        if (a2 != *(uint64_u *)(v1->f0x1f8_64 + 200)) {
            return 0 != 0 ? (uint32_t)0 : 2;
        }
    }
    return 1 != 0 ? (uint32_t)0 : 2;
}
