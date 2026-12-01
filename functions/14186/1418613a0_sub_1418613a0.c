/* sub_1418613a0 @ 0x1418613a0
 * 194 bytes, 7 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418613df sub_1418f4c10
 *   0x1418613ec (indirect)
 *   0x141861419 (indirect)
 *   0x141861429 (indirect)
 *   0x14186144d __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1418613a0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418613a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418613a0_0) == 28, "");

struct s_1418613a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418613a0_32) == 28, "");

// 0x1418613a0 sub_1418613a0 (194 bytes)
// likely: the result (heuristic)
struct s_1418613a0_0 *sub_1418613a0(struct s_1418613a0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;
    struct s_1418613a0_32 *v3, *v7;
    uint128_t v4;
    uint64_t v5;
    uint32_t v6;
    uint8_t local_38[16];
    uint64_t local_28;
    uint32_t local_20;

    local_20 = 0x3f800000;
    local_28 = 0;
    v1 = (void *)sub_1418f4c10(a2);
    v2 = (void *)VCALL(v1, 20)(v1, a2) /* likely */;
    if (a3 == 0) {
        v3 = (struct s_1418613a0_32 *)VCALL(v2, 3)(v2, local_38) /* likely */;
        v4 = *(uint128_u *)v3;
        v5 = v3->f0x10_64;
        v6 = v3->f0x18_32;
    } else if (a3 == 1) {
        v7 = (struct s_1418613a0_32 *)VCALL(v2, 5)(v2, local_38) /* likely */;
        v4 = *(uint128_u *)v7;
        v5 = v7->f0x10_64;
        v6 = v7->f0x18_32;
    } else {
        v4 = 0;
        v5 = local_28;
        v6 = local_20;
    }
    *(uint128_u *)a1 = v4;
    a1->f0x10_64 = v5;
    a1->f0x18_32 = v6;
    return a1;
}
