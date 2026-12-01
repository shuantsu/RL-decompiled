/* sub_1416ef4a0 @ 0x1416ef4a0
 * 129 bytes, 15 blocks, 42 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416ef4a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416ef340_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1416ef4a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1416ef4a0_33 * */
    uint64_t f0x10_64; /* struct s_1416ef4a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef4a0_1) == 24, "");

struct s_1416ef4a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef4a0_0) == 32, "");

struct s_1416ef4a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef4a0_32) == 16, "");

struct s_1416ef4a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef4a0_33) == 24, "");

// 0x1416ef4a0 sub_1416ef4a0 (129 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_1416ef4a0(struct s_1416ef4a0_0 *a1, struct s_1416ef4a0_1 *a2, void *a3)
{
    uint64_t v1, v4, v5, v6;
    struct s_1416ef4a0_33 *v2;
    struct s_1416ef4a0_32 *v3;

    if (a2 == NULL) {
        return;
    }
    if (a1->f0x18_64 == 0) {
        return;
    }
    v1 = a2->f0x10_64;
    if ((uint64_t)a2 != a1->f0x0_64) {
        v2 = (struct s_1416ef4a0_33 *)a2->f0x8_64;
        if (v2 != NULL) {
            v2->f0x10_64 = v1;
        } else {
            a1->f0x0_64 = v1;
        }
        v3 = (struct s_1416ef4a0_32 *)a2->f0x10_64;
        v4 = a2->f0x8_64;
        if (v3 != NULL) {
            v3->f0x8_64 = v4;
        } else {
            a1->f0x8_64 = v4;
        }
    } else {
        a1->f0x0_64 = v1;
        if (v1 != 0) {
            *(uint64_u *)(a2->f0x10_64 + 8) = 0;
        } else {
            a1->f0x8_64 = 0;
        }
    }
    v5 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    a1->f0x18_64 = a1->f0x18_64 - 1;
    v6 = a1->f0x10_64;
    if (v6 != 0) {
        ((fn_t)v6)(a3, v5, v5) /* likely */; return;
    }
    return;
}
