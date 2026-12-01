/* sub_1416d9de0 @ 0x1416d9de0
 * 46 bytes, 6 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1416ef4a0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416d9de0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416d9de0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4600];
    uint64_t f0x11f8_64; /* struct s_1416d9de0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d9de0_0) == 4608, "");

struct s_1416d9de0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416d9de0_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1416d9de0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d9de0_32) == 24, "");

struct s_1416d9de0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d9de0_33) == 44, "");

// 0x1416d9de0 sub_1416d9de0 (46 bytes)
void sub_1416d9de0(struct s_1416d9de0_0 *a1, uint32_t a2)
{
    struct s_1416d9de0_32 *v1;

    v1 = (struct s_1416d9de0_32 *)a1->f0x11f8_64;
    if (v1 == NULL) {
        return;
    }
    for (;;) {
        if (*(uint32_u *)(v1->f0x0_64 + 40) == a2) break;
        v1 = (struct s_1416d9de0_32 *)v1->f0x10_64;
        if (v1 == NULL) {
            return;
        }
    }
    sub_1416ef4a0((void *)a1 + 4600, v1, 0) /* likely */; return;
}
