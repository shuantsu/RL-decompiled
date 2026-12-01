/* sub_1415e5870 @ 0x1415e5870
 * 92 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415e5897 sub_1416253e0
 *   0x1415e58b6 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142535090 g_142535090 read 8
 *   0x142535098 g_142535098 read 4
 * interface:
 *   signature: i64@rax sub_1415e5870(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415e5870_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e5870_2) == 24, "");

struct s_1415e5870_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e5870_1) == 177, "");

struct s_1416253e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415e5870 sub_1415e5870 (92 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_1415e5870(uint64_t a1, struct s_1415e5870_1 *a2, struct s_1415e5870_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t rax; // = rax at entry
    struct s_1416253e0_0 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1416253e0_0 *)a6;
    v2 = a3->f0x10_64;
    if (a5 == 0) {
        v3 = (rax & 0xffffffffffffff00) | 0;
    } else {
        v3 = sub_1416253e0(v1);
    }
    if (a2->f0xb0_8 == 0) {
        v3 = ((fn_t)*(uint64_u *)&g_142535090)(*(int32_u *)&g_142535098 + v2, a4, (uint8_t)v3) /* likely */;
    }
    return v3;
}
