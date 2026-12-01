/* sub_1415971c0 @ 0x1415971c0
 * 101 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415971ed sub_1415b4990
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415971c0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415971c0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1415971c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415971c0_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1415971c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415971c0_0) == 104, "");

struct s_1415b4990_3; /* likely: accessed elsewhere (types.h) */

struct s_1415971c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415971c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415971c0_32) == 136, "");

struct s_1415971c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1415971c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415971c0_33) == 736, "");

struct s_1415971c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415971c0_34) == 728, "");

struct s_1415971c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415971c0_35) == 300, "");

// 0x1415971c0 sub_1415971c0 (101 bytes)
// likely: that there is no result (heuristic)
void sub_1415971c0(struct s_1415971c0_0 *a1, uint64_t a2, void *a3, struct s_1415b4990_3 *a4, uint8_t a5, uint32_t a6, uint8_t a7)
{
    uint64_t v1;

    sub_1415b4990(a1, __noarg, a3, a4, a5, a6, a7);
    if (*(uint64_u *)a3 == *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 720)) {
        v1 = a1->f0x60_64 + 296;
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    }
    return;
}
