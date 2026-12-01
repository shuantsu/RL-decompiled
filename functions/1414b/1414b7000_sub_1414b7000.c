/* sub_1414b7000 @ 0x1414b7000
 * registered (likely) as "toString" in the table at 0x1420174f0 (4 entries)
 * 74 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b7029 sub_1414e77a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414b7000(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b7000_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b7000_33 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414b7000_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7000_0) == 56, "");

struct s_1414b7000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414b7000_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7000_32) == 240, "");

struct s_1414b7000_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414b7000_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7000_33) == 16, "");

struct s_1414b7000_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414b7000_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7000_34) == 48, "");

struct s_1414b7000_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414b7000_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7000_35) == 32, "");

struct s_1414b7000_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[976];
    uint64_t f0x3d0_64; /* struct s_1414b7000_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7000_36) == 984, "");

struct s_1414b7000_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7000_37) == 28, "");

// 0x1414b7000 sub_1414b7000 (74 bytes)
// likely: that there is no result (heuristic)
void sub_1414b7000(struct s_1414b7000_0 *a1)
{
    struct s_1414b7000_33 *v1;
    struct s_1414b7000_36 *v2;
    struct s_1414b7000_37 *v3;

    v1 = (struct s_1414b7000_33 *)a1->f0x8_64;
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24);
    if (v1->f0x0_8 >= 5) {
        sub_1414e77a0(v1);
    }
    v1->f0x0_8 = 5;
    v3 = (struct s_1414b7000_37 *)v2->f0x3d0_64;
    v1->f0x8_64 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    return;
}
