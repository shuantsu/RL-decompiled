/* sub_140082c6d @ 0x140082c6d
 * 232 bytes, 4 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140082cf3 sub_140082d60
 *   0x140082d08 sub_140082e60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ce38 g_14255ce38 read 4
 * interface:
 *   signature: void sub_140082c6d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, rsi, rdi, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140082c6d_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140082c6d_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140082c6d_0) == 64, "");

struct s_140082c6d_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140082c6d_1) == 64, "");

// 0x140082c6d sub_140082c6d (232 bytes)
// likely: that there is no result (heuristic)
void sub_140082c6d(struct s_140082c6d_0 *a1, struct s_140082c6d_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14255ce38;
    local_48 = a4;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    local_a8 = 0;
    local_98 = 0;
    local_88 = 0;
    local_78 = 0;
    local_68 = 0;
    if ((v1 & 0x80100) == 0x80100) {
        sub_140082e60(__noarg, a4, v2, v3, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, a4, /*out r15*/ &v4, /*out r14*/ &v5, /*out r13*/ &v6, /*out r12*/ &v7);
    } else {
        sub_140082d60(__noarg, __noarg, v2, v3, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, a4, /*out r15*/ &v4, /*out r14*/ &v5, /*out r13*/ &v6, /*out r12*/ &v7);
    }
    a1->f0x0_64 = __clobbered_r8;
    a1->f0x8_64 = __clobbered_r9;
    a1->f0x10_64 = __clobbered_r10;
    a1->f0x18_64 = __clobbered_r11;
    a1->f0x20_64 = v7;
    a1->f0x28_64 = v6;
    a1->f0x30_64 = v5;
    a1->f0x38_64 = v4;
    return;
}
