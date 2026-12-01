/* sub_1416da960 @ 0x1416da960
 * 46 bytes, 6 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14205fab0 g_14205fab0 read|addr|indexed 8
 * interface:
 *   signature: void sub_1416da960(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416da960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[132];
    uint64_t f0xd0_64; /* struct s_1416da960_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416da960_0) == 216, "");

struct s_1416da960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416da960_32) == 32, "");

// 0x1416da960 sub_1416da960 (46 bytes)
// likely: that there is no result (heuristic)
void sub_1416da960(struct s_1416da960_0 *a1, int32_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x48_32 == (uint32_t)a2) {
        return;
    }
    a1->f0x48_32 = a2;
    if (a2 == 15) {
        v1 = a1->f0xd0_64 + 28;
        *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    }
    v2 = *(uint64_u *)(g_14205fab0 + ((int64_t)a2 << 3));
    if (v2 != 0) {
        ((fn_t)v2)(a1) /* likely */; return;
    }
    return;
}
