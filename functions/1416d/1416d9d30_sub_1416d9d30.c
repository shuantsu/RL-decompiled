/* sub_1416d9d30 @ 0x1416d9d30
 * 170 bytes, 11 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d9d76 sub_1416f0e90
 *   0x1416d9d8c sub_1416e9160
 *   0x1416d9db1 sub_1416ef4a0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205fd28 "Internal error clearing splay node = %d\n"
 * interface:
 *   signature: void sub_1416d9d30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416d9d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_1416d9d30_32 * */
    uint8_t _pad_0xd8[4312];
    uint64_t f0x11b0_64;
    uint32_t f0x11b8_32;
    uint8_t _pad_0x11bc[68];
    uint64_t f0x1200_64; /* struct s_1416ef4a0_1 * */
    uint8_t _pad_0x1208[8];
    uint64_t f0x1210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d9d30_0) == 4632, "");

struct s_1416d9d30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d9d30_32) == 184, "");

struct s_1416ef4a0_1; /* likely: accessed elsewhere (types.h) */

// 0x1416d9d30 sub_1416d9d30 (170 bytes)
// likely: that there is no result (heuristic)
void sub_1416d9d30(struct s_1416d9d30_0 *a1)
{
    struct s_1416d9d30_32 *v1;
    uint32_t v2;

    v1 = (struct s_1416d9d30_32 *)a1->f0xd0_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x11b0_64 == 0 && a1->f0x11b8_32 == 0) {
        return;
    }
    v2 = (uint32_t)sub_1416f0e90(v1->f0xb0_64, (void *)a1 + 4544, (void *)v1 + 176);
    if (v2 != 0) {
        sub_1416e9160(a1, "Internal error clearing splay node = %d\n", v2) /* likely */;
    }
    while (a1->f0x1210_64 != 0) {
        sub_1416ef4a0((void *)a1 + 4600, a1->f0x1200_64, 0) /* likely */;
    }
    a1->f0x11b0_64 = 0;
    a1->f0x11b8_32 = 0;
    return;
}
