/* sub_1415efdf0 @ 0x1415efdf0
 * 105 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415efe37 sub_14165d0e0
 * tail calls:
 *   sub_1415ee6e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415efdf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415efdf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415efdf0_35 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1415efdf0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415efdf0_0) == 104, "");

struct s_1415efdf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1415efdf0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415efdf0_32) == 232, "");

struct s_1415efdf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415efdf0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415efdf0_33) == 24, "");

struct s_1415efdf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1415ee6e0_1 * */
    uint64_t f0x38_64; /* struct s_1415ee6e0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415efdf0_34) == 64, "");

struct s_1415ee6e0_2; /* likely: accessed elsewhere (types.h) */

struct s_1415ee6e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415efdf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415efdf0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415efdf0_35) == 136, "");

struct s_1415efdf0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[912];
    uint64_t f0x390_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415efdf0_36) == 920, "");

struct s_1415ee6e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415efdf0 sub_1415efdf0 (105 bytes)
// likely: that there is no result (heuristic)
void sub_1415efdf0(struct s_1415efdf0_0 *a1, void *a2)
{
    struct s_1415efdf0_34 *v1;
    struct s_1415ee6e0_2 *v2;
    struct s_1415ee6e0_1 *v3;
    struct s_1415efdf0_36 *v4;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x60_64 + 224) + 16);
    v2 = (struct s_1415ee6e0_2 *)v1->f0x38_64;
    v3 = (struct s_1415ee6e0_1 *)v1->f0x30_64;
    v4 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_14165d0e0(v4, a2, v4->f0x390_64, 0, 0) /* likely */;
    sub_1415ee6e0(*(uint64_u *)a2, v3, v2); return;
}
