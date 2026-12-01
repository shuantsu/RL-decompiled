/* sub_1414e48e0 @ 0x1414e48e0
 * 140 bytes, 10 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e4909 sub_141533860
 *   0x1414e4943 sub_1414e77a0
 *   0x1414e495c sub_1413c5580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414e48e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d0a60_2 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1414e48e0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414e48e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e48e0_0) == 16, "");

struct s_1414e48e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414e48e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e48e0_1) == 240, "");

struct s_1414e48e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e48e0_32) == 28, "");

struct s_1414e48e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414e48e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e48e0_33) == 48, "");

struct s_1414e48e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414e48e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e48e0_34) == 32, "");

struct s_1414e48e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_1414e48e0_32 * */
    uint8_t _pad_0x140[400];
    uint64_t f0x2d0_64; /* struct s_1414e48e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e48e0_35) == 728, "");

// 0x1414e48e0 sub_1414e48e0 (140 bytes)
// likely: that there is no result (heuristic)
void sub_1414e48e0(struct s_1414e48e0_0 *a1, struct s_1414e48e0_1 *a2, uint64_t a3)
{
    uint8_t v1;
    struct s_1414e48e0_35 *v2;
    struct s_1414e48e0_32 *v3;
    uint32_t v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x0_8;
    if (v1 == 0 || v1 == 10) {
        v2 = *(ptr_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24);
        if ((uint32_t)(a3 - 1) > 5) {
            v3 = (struct s_1414e48e0_32 *)v2->f0x2d0_64;
        } else {
            v3 = (struct s_1414e48e0_32 *)v2->f0x138_64;
        }
        v3->f0x18_32 = v3->f0x18_32 + 1;
    } else {
        sub_141533860(a1, &shadow_0, a2, 0xffffffff, 0);
        v3 = (struct s_1414e48e0_32 *)shadow_0;
    }
    sub_1414e77a0(a1);
    a1->f0x0_8 = 5;
    a1->f0x8_64 = (uint64_t)v3;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4;
    if (v4 == 0) {
        sub_1413c5580(v3);
    }
    return;
}
