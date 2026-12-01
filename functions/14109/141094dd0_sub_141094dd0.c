/* sub_141094dd0 @ 0x141094dd0
 * 88 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141094df4 sub_141094ac0
 *   0x141094e13 sub_1410976e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141094dd0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410949d0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141094dd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* struct s_141094dd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094dd0_0) == 272, "");

struct s_141094dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141094dd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094dd0_32) == 40, "");

struct s_141094dd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141094dd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094dd0_33) == 136, "");

// 0x141094dd0 sub_141094dd0 (88 bytes)
// likely: the result (heuristic)
int8_t sub_141094dd0(struct s_141094dd0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_141094dd0_33 *v2;
    bool v3;

    if (*(uint64_u *)(a1->f0x108_64 + 32) == 0) {
        return 0;
    }
    v1 = sub_141094ac0(a1, a2);
    v2 = *(ptr_u *)(a1->f0x108_64 + 32);
    if (v2 != NULL) {
        v2 = (struct s_141094dd0_33 *)v2->f0x80_64;
    }
    v3 = (uint32_t)v1 == (uint32_t)sub_1410976e0(v2);
    return v3;
}
