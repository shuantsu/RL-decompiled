/* sub_14164f7b0 @ 0x14164f7b0
 * 128 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164f7db sub_141641260
 *   0x14164f80e sub_141623400
 * tail calls:
 *   sub_141626bd0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14164f7b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv)
 */
struct s_14164f7b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14164f7b0_32 * */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164f7b0_0) == 72, "");

struct s_14164f7b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14164f7b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164f7b0_32) == 48, "");

struct s_14164f7b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164f7b0_33) == 16, "");

// 0x14164f7b0 sub_14164f7b0 (128 bytes)
// likely: that there is no result (heuristic)
void sub_14164f7b0(struct s_14164f7b0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_14164f7b0_33 *v2;

    if (sub_141641260(a1, a1->f0x38_64 - 32 + (a1->f0x40_64 << 5)) != a2) {
        v1 = sub_141623400(a1, a2);
        sub_141626bd0(a1, a2, (uint32_t)v1); return;
    }
    v2 = *(ptr_u *)(a1->f0x0_64 + 40);
    *(uint64_u *)(v2->f0x0_64 + (v2->f0x8_64 << 3) - 8) = a3;
    return;
}
