/* sub_1413c7bc0 @ 0x1413c7bc0
 * 247 bytes, 10 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c7bdb sub_1413797e0
 *   0x1413c7bf0 sub_1413797e0
 *   0x1413c7c0c sub_1413c5e50
 *   0x1413c7c24 sub_1413c5e50
 *   0x1413c7c39 sub_1413c5b40
 *   0x1413c7c4f sub_1413797e0
 *   0x1413c7c72 sub_1413c5c90
 *   0x1413c7c80 sub_1413c5c90
 * tail calls:
 *   sub_1413791d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142530670 g_142530670 arg
 *   0x1425306b0 g_1425306b0 arg
 * interface:
 *   signature: i64@rax sub_1413c7bc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c6f80_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1413c7bc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7bc0_0) == 48, "");

struct s_1413c7bc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413c7bc0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7bc0_1) == 40, "");

struct s_1413c7bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7bc0_32) == 12, "");

struct s_1413c7bc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7bc0_33) == 12, "");

struct s_1413c7bc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413c7bc0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7bc0_34) == 16, "");

struct s_1413c7bc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7bc0_35) == 40, "");

struct s_1413c7bc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7bc0_36) == 12, "");

// 0x1413c7bc0 sub_1413c7bc0 (247 bytes)
// likely: the result (heuristic)
uint64_t sub_1413c7bc0(struct s_1413c7bc0_0 *a1, struct s_1413c7bc0_1 *a2)
{
    struct s_1413c7bc0_32 *v1;
    void *v2;
    struct s_1413c7bc0_34 *v3;
    struct s_1413c7bc0_36 *v4;
    struct s_1413c7bc0_33 *v5;

    v1 = (struct s_1413c7bc0_32 *)sub_1413797e0(a1, 0x40000);
    if (a2 == NULL) {
        v2 = (void *)v1 + 64;
        v3 = (struct s_1413c7bc0_34 *)sub_1413c5b40(v2, 4);
        if (v3 != NULL) {
            v4 = (struct s_1413c7bc0_36 *)sub_1413797e0(v3->f0x8_64, 128);
            *(uint64_u *)(v3->f0x8_64 + 32) = 0;
            v4->f0xa_16 = v4->f0xa_16 & 0xffdf;
            sub_1413c5c90((void *)v4 + 64, 9);
            sub_1413c5c90(v2, 4);
            v1->f0xa_16 = v1->f0xa_16 & 0xffef;
            v3 = (struct s_1413c7bc0_34 *)0xffef;
        }
    } else {
        v5 = (struct s_1413c7bc0_33 *)sub_1413797e0(a2, 128);
        a2->f0x20_64 = (uint64_t)a1;
        v5->f0xa_16 = v5->f0xa_16 | 0x20;
        sub_1413c5e50((void *)v5 + 64, &g_1425306b0, a1);
        v1->f0xa_16 = v1->f0xa_16 | 0x10;
        v3 = (struct s_1413c7bc0_34 *)sub_1413c5e50((void *)v1 + 64, &g_142530670, a2);
    }
    if (a1->f0x28_64 != 0) {
        return (uint64_t)v3;
    }
    return sub_1413791d0(a1);
}
