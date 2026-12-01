/* sub_1402c6f80 @ 0x1402c6f80
 * 221 bytes, 13 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c6fa2 sub_1402c4290
 *   0x1402c6fdb sub_1402c4290
 *   0x1402c6fe4 sub_1402c4290
 *   0x1402c700b sub_1402c4290
 *   0x1402c7014 sub_1402c4290
 *   0x1402c703b sub_1402c4290
 *   0x1402c7044 sub_1402c4290
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1402c6f80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402c6f80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1402c6f80_34 * */
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64; /* struct s_1402c6f80_33 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* struct s_1402c6f80_32 * */
    uint8_t _pad_0x68[28];
    uint64_t f0x84_64;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c6f80_0) == 153, "");

struct s_1402c6f80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c6f80_32) == 24, "");

struct s_1402c6f80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c6f80_33) == 24, "");

struct s_1402c6f80_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c6f80_34) == 24, "");

// 0x1402c6f80 sub_1402c6f80 (221 bytes)
// likely: that there is no result (heuristic)
void sub_1402c6f80(struct s_1402c6f80_0 *a1)
{
    uint64_t v1;
    struct s_1402c6f80_32 *v2;
    struct s_1402c6f80_33 *v3;
    struct s_1402c6f80_34 *v4;

    v1 = a1->f0x90_64;
    if (v1 != 0 && a1->f0x98_8 != 0) {
        sub_1402c4290(v1);
    }
    a1->f0x98_8 = 1;
    a1->f0x90_64 = 0;
    a1->f0x84_64 = 0;
    v2 = (struct s_1402c6f80_32 *)a1->f0x60_64;
    while (v2 != NULL) {
        a1->f0x60_64 = v2->f0x10_64;
        sub_1402c4290(v2->f0x0_64);
        sub_1402c4290(v2);
        v2 = (struct s_1402c6f80_32 *)a1->f0x60_64;
    }
    v3 = (struct s_1402c6f80_33 *)a1->f0x40_64;
    while (v3 != NULL) {
        a1->f0x40_64 = v3->f0x10_64;
        sub_1402c4290(v3->f0x0_64);
        sub_1402c4290(v3);
        v3 = (struct s_1402c6f80_33 *)a1->f0x40_64;
    }
    v4 = (struct s_1402c6f80_34 *)a1->f0x20_64;
    while (v4 != NULL) {
        a1->f0x20_64 = v4->f0x10_64;
        sub_1402c4290(v4->f0x0_64);
        sub_1402c4290(v4);
        v4 = (struct s_1402c6f80_34 *)a1->f0x20_64;
    }
    return;
}
