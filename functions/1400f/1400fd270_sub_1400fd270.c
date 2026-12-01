/* sub_1400fd270 @ 0x1400fd270
 * 223 bytes, 12 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400fd350, unwind sub_1400fd3c0, unwind sub_1400fd3e0
 * calls:
 *   0x1400fd2ab sub_1400fd080
 *   0x1400fd2ce memcmp (import)
 *   0x1400fd30a sub_1417096b8
 *   0x1400fd330 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fd340 _CxxThrowException (import)
 *   0x1400fd347 _invalid_parameter_noinfo_noreturn (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142000338 g_142000338 stored
 *   0x142202438 g_142202438 arg
 * interface:
 *   signature: i64@rax sub_1400fd270(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400fd270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fd270_0) == 24, "");

// 0x1400fd270 sub_1400fd270 (223 bytes)
// likely: the result (heuristic)
uint64_t sub_1400fd270(struct s_1400fd270_0 *a1, void *a2)
{
    uint64_t v1, v2, v4, v5, v7;
    void *v3, *v6;
    uint8_t local_80[64];
    uint64_t local_40;
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    local_40 = (uint64_t)&g_142000338;
    *(uint128_u *)local_38 = 0;
    local_28 = 0;
    sub_1400fd080(&local_40, a2);
    v1 = a1->f0x8_64;
    v2 = a1->f0x10_64 - v1;
    v3 = *(ptr_u *)local_38;
    if (v2 == *(uint64_u *)&local_38[8] - (uint64_t)v3) {
        v4 = memcmp(v1, v3, v2) /* likely */;
        if ((uint32_t)v4 == 0) {
            local_40 = (uint64_t)&g_142000338;
            if (v3 == NULL) {
                return v4;
            }
            v5 = local_28 - (uint64_t)v3;
            if (v5 >= 4096) {
                v6 = v3 - 8;
                v7 = *(uint64_u *)v6;
                if ((uint64_t)v6 - v7 > 31) {
                    _invalid_parameter_noinfo_noreturn(v7, v5) /* likely */;
                    __trap("ud");
                }
            }
            sub_14038f780();
            *(uint128_u *)local_38 = 0;
            local_28 = 0;
            return (uint64_t)local_38;
        }
    }
    class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_80);
    _CxxThrowException(local_80, &g_142202438) /* likely */;
    __trap("ud");
}
