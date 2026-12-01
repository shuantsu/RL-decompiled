/* sub_14186f070 @ 0x14186f070
 * 147 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186f09d sub_1409c4930
 *   0x14186f0e9 sub_1417ed7e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14186f070(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14186efd0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14186f070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* struct s_1417ed7e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186f070_0) == 448, "");

struct s_14186f070_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186f070_2) == 12, "");

struct s_1417ed7e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417ed7e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14186f070 sub_14186f070 (147 bytes)
// likely: that there is no result (heuristic)
void sub_14186f070(struct s_14186f070_0 *a1, struct s_1417ed7e0_1 *a2, struct s_14186f070_2 *a3)
{
    struct s_1417ed7e0_0 *v1;
    uint32_t v2, v4, v5;
    uint128_t v3;
    uint128_t local_68;
    uint128_t local_58;
    uint32_t local_48;
    uint128_t local_44;
    uint128_t local_34;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;

    v1 = (struct s_1417ed7e0_0 *)a1->f0x1b8_64;
    if (v1 != NULL) {
        sub_1409c4930(&local_68, (void *)a3 + 12);
        v2 = local_48;
        v3 = local_58;
        local_44 = local_68;
        local_24 = v2;
        local_20 = a3->f0x0_32;
        v4 = a3->f0x8_32;
        local_34 = v3;
        v5 = a3->f0x4_32;
        local_18 = v4;
        local_1c = v5;
        sub_1417ed7e0(v1, a2, &local_44);
    }
    return;
}
