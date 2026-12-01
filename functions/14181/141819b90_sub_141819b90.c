/* sub_141819b90 @ 0x141819b90
 * 356 bytes, 10 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141819be8 sub_14181c200
 *   0x141819c07 sub_14181c200
 *   0x141819c26 sub_14181c200
 *   0x141819c44 sub_14181c200
 *   0x141819c72 sub_14181c200
 *   0x141819c95 sub_14181c200
 *   0x141819cb8 sub_14181c200
 *   0x141819cda sub_14181c200
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141819b90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141819b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[321];
    uint8_t f0x141_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819b90_0) == 322, "");

struct s_141819b90_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819b90_1) == 24, "");

// 0x141819b90 sub_141819b90 (356 bytes)
// likely: the result (heuristic)
int8_t sub_141819b90(struct s_141819b90_0 *a1, struct s_141819b90_1 *a2, uint64_t a3)
{
    uint32_t v1, v3;
    uint64_t v2;
    bool v4;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    if (a1->f0x141_8 != 0) {
        return 0;
    }
    v1 = a2->f0x4_32;
    local_18 = a2->f0x0_32;
    local_10 = a2->f0x8_32;
    local_14 = v1;
    if ((uint8_t)sub_14181c200(a1, &local_18, a3) == 0) {
        return 0;
    }
    v2 = (uint32_t)a3;
    local_18 = a2->f0xc_32;
    if ((uint8_t)sub_14181c200(a1, &local_18, v2) == 0) {
        return 0;
    }
    local_14 = a2->f0x10_32;
    if ((uint8_t)sub_14181c200(a1, &local_18, v2) == 0) {
        return 0;
    }
    local_18 = a2->f0x0_32;
    if ((uint8_t)sub_14181c200(a1, &local_18, v2) == 0) {
        return 0;
    }
    v3 = a2->f0x14_32;
    local_14 = a2->f0x4_32;
    local_10 = v3;
    if ((uint8_t)sub_14181c200(a1, &local_18, v2) != 0) {
        local_18 = a2->f0xc_32;
        if ((uint8_t)sub_14181c200(a1, &local_18, v2) != 0) {
            local_14 = a2->f0x10_32;
            if ((uint8_t)sub_14181c200(a1, &local_18, v2) != 0) {
                local_18 = a2->f0x0_32;
                v4 = (uint8_t)sub_14181c200(a1, &local_18, v2) != 0;
                return v4;
            }
        }
    }
    return 0;
}
