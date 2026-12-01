/* sub_1416f7dd0 @ 0x1416f7dd0
 * 68 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f7de2 _gmtime64 (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416f7dd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f7dd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f7dd0_1) == 36, "");

struct s_1416f7dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f7dd0_32) == 36, "");

// 0x1416f7dd0 sub_1416f7dd0 (68 bytes)
// likely: the result (heuristic)
int32_t sub_1416f7dd0(uint64_t a1, struct s_1416f7dd0_1 *a2)
{
    struct s_1416f7dd0_32 *v1;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = a1;
    v1 = (struct s_1416f7dd0_32 *)_gmtime64(&shadow_0) /* likely */;
    if (v1 == NULL) {
        return 43;
    }
    *(uint128_u *)a2 = *(uint128_u *)v1;
    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)((void *)v1 + 16);
    a2->f0x20_32 = v1->f0x20_32;
    return 0;
}
