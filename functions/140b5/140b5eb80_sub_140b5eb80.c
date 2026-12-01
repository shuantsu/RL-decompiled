/* sub_140b5eb80 @ 0x140b5eb80
 * 92 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dcd60
 * calls:
 *   0x140b5ebce sub_1403963c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d568f0 u"Warning: Cannot use FromPlatformId for the Epic platform. Cr..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_140b5eb80(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b5eb80_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[56];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5eb80_0) == 72, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140b5eb80 sub_140b5eb80 (92 bytes)
// likely: the result (heuristic)
struct s_140b5eb80_0 *sub_140b5eb80(struct s_140b5eb80_0 *a1, uint8_t a2, uint64_t a3)
{
    uint32_t local_18;

    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    *(uint128_u *)((void *)a1 + 48) = 0;
    a1->f0x40_64 = 0;
    local_18 = 1;
    a1->f0x40_8 = a2;
    a1->f0x0_64 = a3;
    if (a2 == 11) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Warning: Cannot use FromPlatformId for the Epic platform. Create a FUniqueNetId and set its EpicAccountId manually instead.") /* likely */;
    }
    return a1;
}
