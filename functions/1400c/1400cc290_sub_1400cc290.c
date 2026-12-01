/* sub_1400cc290 @ 0x1400cc290
 * 199 bytes, 10 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400cc360
 * calls:
 *   0x1400cc2e9 memcmp (import)
 *   0x1400cc331 sub_14008fb20
 *   0x1400cc340 class_141ffeeb0::class_141ffeeb0 (10)
 *   0x1400cc350 _CxxThrowException (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142001278 "AuthenticatedDecryptionFilter"
 * globals:
 *   0x142206178 g_142206178 arg
 *   0x14251bc90 g_14251bc90 read|addr 8
 *   0x14251bca0 g_14251bca0 read 8
 *   0x14251bca8 g_14251bca8 read 8
 * interface:
 *   signature: i32@rax sub_1400cc290(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400cc290_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400cc290_1 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cc290_1) == 32, "");

// 0x1400cc290 sub_1400cc290 (199 bytes)
// likely: the result (heuristic)
int32_t sub_1400cc290(uint64_t a1, struct s_1400cc290_1 *a2, void *a3)
{
    uint64_t v1, v3;
    struct s_1400cc290_1 *v2;
    uint8_t local_80[64];
    uint8_t local_40;
    uint128_t local_30;
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    v1 = a2->f0x10_64;
    if (v1 == 0) {
        *(uint64_u *)a3 = 0;
        return 0;
    }
    if (v1 == *(uint64_u *)&g_14251bca0) {
        if (a2->f0x18_64 < 16) {
            v2 = a2;
        } else {
            v2 = (struct s_1400cc290_1 *)a2->f0x0_64;
        }
        if (*(uint64_u *)&g_14251bca8 < 16) {
            v3 = (uint64_t)&g_14251bc90;
        } else {
            v3 = *(uint64_u *)&g_14251bc90;
        }
        if ((uint32_t)memcmp(v2, v3, v1) /* likely */ == 0) {
            *(uint64_u *)a3 = 0;
            return 0;
        }
        v1 = __clobbered_r8;
    }
    local_30 = u128(0xf, 0x0);
    local_40 = 0;
    sub_14008fb20(&local_40, 29, v1, "AuthenticatedDecryptionFilter") /* likely */;
    class_141ffeeb0__ctor_10((struct class_141ffeeb0 *)local_80, &local_40, a2);
    _CxxThrowException(local_80, &g_142206178) /* likely */;
    __trap("ud");
}
