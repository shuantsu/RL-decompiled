/* sub_140d94eb0 @ 0x140d94eb0
 * 132 bytes, 4 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d94ee2 sub_1402ed780
 *   0x140d94ef2 sub_1402dc8c0
 *   0x140d94f13 memcpy (import)
 *   0x140d94f1b sub_140324820
 *   0x140d94f29 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423d20c8 g_1423d20c8 read 8
 * interface:
 *   signature: i64@rax sub_140d94eb0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, rsi, rdi, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d94eb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d94eb0_0) == 56, "");

struct s_140d94eb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1402ed780_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d94eb0_32) == 104, "");

struct s_1402ed780_0; /* likely: accessed elsewhere (types.h) */

// 0x140d94eb0 sub_140d94eb0 (132 bytes)
// likely: the result (heuristic)
uint64_t sub_140d94eb0(struct s_140d94eb0_0 *a1)
{
    uint64_t v1, v2, v3;
    uint8_t local_58[32];
    uint8_t local_38[32];

    if (a1->f0x2c_32 == 0) {
        v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_58;
    } else {
        sub_1402ed780(*(uint64_u *)(*(uint64_u *)&g_1423d20c8 + 96), a1->f0x30_64, local_38);
        v1 = sub_1402dc8c0(a1->f0x0_64, a1->f0x10_32, local_38);
        v2 = a1->f0x18_64;
        v3 = a1->f0x0_64;
        if (v3 != v2) {
            memcpy(v2, (int32_t)(a1->f0x20_32 - a1->f0x8_32) + v3, a1->f0x28_32, v3) /* likely */;
            v1 = sub_140324820(a1->f0x0_64) /* likely */;
        }
    }
    return v1;
}
