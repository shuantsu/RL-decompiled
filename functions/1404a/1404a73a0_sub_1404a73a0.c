/* sub_1404a73a0 @ 0x1404a73a0
 * 155 bytes, 4 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a73f7 sub_1404b70b0
 *   0x1404a741a memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bb07c0 g_141bb07c0 addr
 * interface:
 *   signature: i64@rax sub_1404a73a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404a73a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[13];
            uint8_t f0xd_8;
            uint16_t f0xe_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a73a0_0) == 16, "");

struct s_1404b70b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404a73a0 sub_1404a73a0 (155 bytes)
// likely: the result (heuristic)
struct s_1404a73a0_0 *sub_1404a73a0(struct s_1404a73a0_0 *a1, uint64_t a2, uint32_t a3, struct s_1404b70b0_0 *a4)
{
    uint64_t v1;
    struct s_1404a73a0_0 *v2;

    v1 = a3;
    *(uint128_u *)a1 = 0;
    if (a3 > 13) {
        a1->f0xe_16 = 3077;
        a1->f0x0_32 = a3;
        v2 = (struct s_1404a73a0_0 *)sub_1404b70b0(a4, a3 + 1);
        a1->f0x8_64 = a1->f0x8_64 & 0xffff000000000000;
        a1->f0x8_64 = a1->f0x8_64 | (uint64_t)v2;
    } else {
        a1->f0xe_16 = 7173;
        a1->f0xd_8 = 13 - (uint8_t)a3;
        v2 = a1;
    }
    memcpy(v2, a2 != 0 ? a2 : (uint64_t)&g_141bb07c0, v1) /* likely */;
    *(uint8_t *)((void *)v2 + v1) = 0;
    return a1;
}
