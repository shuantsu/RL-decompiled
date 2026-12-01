/* sub_141861ce0 @ 0x141861ce0
 * 175 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141861d10 sub_1418f4c10
 *   0x141861d1d (indirect)
 *   0x141861d4a (indirect)
 *   0x141861d58 (indirect)
 *   0x141861d63 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141861ce0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141861ce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141861ce0_0) == 28, "");

struct s_141861ce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141861ce0_32) == 28, "");

// 0x141861ce0 sub_141861ce0 (175 bytes)
// likely: the result (heuristic)
struct s_141861ce0_0 *sub_141861ce0(struct s_141861ce0_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v2;
    struct s_141861ce0_32 *v3, *v7, *v8;
    uint128_t v4;
    uint64_t v5;
    uint32_t v6;
    uint64_t local_18;
    uint32_t local_10;

    local_10 = 0x3f800000;
    local_18 = 0;
    v1 = (void *)sub_1418f4c10(a2);
    v2 = (void *)VCALL(v1, 21)(v1, a2, a3) /* likely */;
    if ((uint32_t)a3 == 0) {
        v3 = (struct s_141861ce0_32 *)VCALL(v2, 3)(v2) /* likely */;
        v4 = *(uint128_u *)v3;
        v5 = v3->f0x10_64;
        v6 = v3->f0x18_32;
    } else if ((uint32_t)a3 == 1) {
        v7 = (struct s_141861ce0_32 *)VCALL(v2, 5)(v2) /* likely */;
        v4 = *(uint128_u *)v7;
        v5 = v7->f0x10_64;
        v6 = v7->f0x18_32;
    } else if ((uint32_t)a3 == 12) {
        v8 = (struct s_141861ce0_32 *)VCALL(v2, 27)(v2) /* likely */;
        v4 = *(uint128_u *)v8;
        v5 = v8->f0x10_64;
        v6 = v8->f0x18_32;
    } else {
        v4 = 0;
        v5 = 0;
        v6 = 0x3f800000;
    }
    *(uint128_u *)a1 = v4;
    a1->f0x10_64 = v5;
    a1->f0x18_32 = v6;
    return a1;
}
