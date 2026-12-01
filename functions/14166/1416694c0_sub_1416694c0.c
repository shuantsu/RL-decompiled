/* sub_1416694c0 @ 0x1416694c0
 * 105 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416694cc sub_14164e4b0
 *   0x1416694fb sub_14164b860
 *   0x14166950d sub_14164b860
 *   0x14166951b sub_1416194a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416694c0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1416694c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1416694c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416694c0_32) == 40, "");

struct s_1416694c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416694c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416694c0_33) == 48, "");

struct s_1416694c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416694c0_34) == 48, "");

// 0x1416694c0 sub_1416694c0 (105 bytes)
// likely: that there is no result (heuristic)
void sub_1416694c0(void *a1, uint32_t a2)
{
    struct s_1416694c0_32 *v1;
    void *v2;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint8_t local_50[32];
    uint8_t local_30[40];

    sub_14164e4b0(a1, a2);
    v1 = *(ptr_u *)a1;
    v2 = a1 + 56;
    local_60 = (uint64_t)a1;
    local_58 = 0;
    local_68 = *(uint64_u *)(*(uint64_u *)(v1->f0x20_64 + 40) + 40);
    sub_14164b860(v2, local_50);
    local_58 = local_58 + 1;
    sub_14164b860(v2, local_30);
    local_58 = local_58 + 1;
    sub_1416194a0(&local_68);
    return;
}
