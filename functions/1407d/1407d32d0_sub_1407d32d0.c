/* sub_1407d32d0 @ 0x1407d32d0
 * 118 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d3300 sub_14038bc00
 * structure: 2 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1407d32d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407d32d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d32d0_1) == 28, "");

struct s_1407d32d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407d32d0_32 * */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d32d0_0) == 116, "");

struct s_1407d32d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d32d0_32) == 704, "");

// 0x1407d32d0 sub_1407d32d0 (118 bytes)
// likely: the result (heuristic)
struct s_1407d32d0_1 *sub_1407d32d0(struct s_1407d32d0_0 *a1, struct s_1407d32d0_1 *a2, uint32_t a3)
{
    struct s_1407d32d0_32 *v1;
    uint64_t v2, v4, v5;
    uint128_t v3;
    uint32_t v6;
    uint128_t local_28;
    uint64_t local_18;
    uint32_t local_10;

    if (a3 != 0) {
        v1 = (struct s_1407d32d0_32 *)a1->f0x0_64;
        if (v1 != NULL && v1->f0x2bc_32 != 0) {
            v2 = sub_14038bc00((void *)a1 + 88, &local_28, (void *)v1 + 800);
            goto L_b5;
        }
    }
    v3 = *(uint128_u *)((void *)a1 + 88);
    local_10 = a1->f0x70_32;
    v4 = a1->f0x68_64;
    local_28 = v3;
    local_18 = v4;
    v2 = (uint64_t)&local_28;
L_b5:
    v5 = *(uint64_u *)(v2 + 16);
    v6 = *(uint32_u *)(v2 + 24);
    *(uint128_u *)a2 = *(uint128_u *)v2;
    a2->f0x10_64 = v5;
    a2->f0x18_32 = v6;
    return a2;
}
