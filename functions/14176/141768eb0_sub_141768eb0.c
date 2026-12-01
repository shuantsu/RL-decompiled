/* sub_141768eb0 @ 0x141768eb0
 * 115 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141768f06 sub_141767ad0
 *   0x141768f16 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_141768eb0(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, xmm1}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141767ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_141768eb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141768eb0_0) == 40, "");

// 0x141768eb0 sub_141768eb0 (115 bytes)
// likely: the result (heuristic)
int8_t sub_141768eb0(struct s_141768eb0_0 *a1, float a2, struct s_141767ad0_1 *a3)
{
    uint128_t v1, v2;
    uint8_t local_198[48];
    uint64_t local_168;
    uint64_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint64_t local_138;

    local_160 = as_u64((double)a2);
    v1 = *(uint128_u *)a1;
    local_168 = 0;
    v2 = *(uint128_u *)((void *)a1 + 16);
    local_158 = v1;
    local_138 = a1->f0x20_64;
    local_148 = v2;
    return sub_141767ad0(local_198, a3);
}
