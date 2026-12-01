/* sub_1414f4b80 @ 0x1414f4b80
 * 101 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f4ba8 sub_1413cda30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414f4b80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d0a60_2 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1414f4b80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413cda30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4b80_0) == 16, "");

struct s_1414f4b80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414f4b80_32 * */
    uint64_t f0xe8_64; /* struct s_1414f4b80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4b80_1) == 240, "");

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f4b80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414f4b80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4b80_32) == 40, "");

struct s_1414f4b80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413cda30_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4b80_33) == 24, "");

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_1414f4b80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414f4b80_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4b80_34) == 48, "");

struct s_1414f4b80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4b80_35) == 32, "");

// 0x1414f4b80 sub_1414f4b80 (101 bytes)
// likely: the result (heuristic)
void *sub_1414f4b80(struct s_1414f4b80_0 *a1, struct s_1414f4b80_1 *a2)
{
    struct s_1413cda30_0 *v1;

    v1 = (struct s_1413cda30_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        if (sub_1413cda30(v1, *(uint64_u *)(*(uint64_u *)(a2->f0xe0_64 + 32) + 16)) != 0) {
            return (void *)(a1->f0x8_64 + 24);
        }
    }
    return (void *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 312);
}
