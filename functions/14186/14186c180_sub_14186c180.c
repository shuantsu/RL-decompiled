/* sub_14186c180 @ 0x14186c180
 * 220 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186c19c sub_1417eaf30
 *   0x14186c1bb sub_1417eaf30
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14186c180(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417e9e30_1 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_14186c180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64; /* struct s_14186c180_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c180_0) == 464, "");

struct s_14186c180_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64; /* struct s_14186c180_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c180_1) == 464, "");

struct s_14186c180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[8];
    uint64_t f0x1c8_64;
    uint64_t f0x1d0_64; /* struct s_14186c180_33 * */
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[12];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c180_32) == 492, "");

struct s_14186c180_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64; /* struct s_14186c180_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c180_33) == 488, "");

// 0x14186c180 sub_14186c180 (220 bytes)
// likely: that there is no result (heuristic)
void sub_14186c180(struct s_14186c180_0 *a1, struct s_14186c180_1 *a2)
{
    struct s_14186c180_32 *v1, *v2, *v3, *v4;
    uint32_t v5;
    uint64_t v6;

    v1 = (struct s_14186c180_32 *)a2->f0x1c8_64;
    if ((void *)a2 != v1) {
        a2->f0x1c8_64 = sub_1417eaf30(v1);
    }
    v2 = (struct s_14186c180_32 *)a1->f0x1c8_64;
    v3 = (struct s_14186c180_32 *)a2->f0x1c8_64;
    if ((void *)a1 != v2) {
        a1->f0x1c8_64 = sub_1417eaf30(v2);
    }
    v4 = (struct s_14186c180_32 *)a1->f0x1c8_64;
    if (v3 == v4) {
        return;
    }
    v5 = v3->f0x1d8_32;
    if (v4->f0x1d8_32 <= v5) {
        v3->f0x1d8_32 = v5 + 1;
        v6 = (uint64_t)v3;
        v3 = v4;
        v4 = (struct s_14186c180_32 *)v6;
    }
    v3->f0x1c8_64 = v4->f0x1c8_64;
    *(ptr_u *)(v4->f0x1d0_64 + 480) = v3;
    v4->f0x1d0_64 = v3->f0x1d0_64;
    v4->f0x1e8_32 = v4->f0x1e8_32 + v3->f0x1e8_32;
    v4->f0x1bc_32 = v4->f0x1bc_32 | 2;
    v3->f0x1bc_32 = v3->f0x1bc_32 & 0xfffffffd;
    v4->f0x1bc_32 = v4->f0x1bc_32 | (v3->f0x1bc_32 & 4);
    v3->f0x1bc_32 = v3->f0x1bc_32 & 0xfffffffb;
    return;
}
