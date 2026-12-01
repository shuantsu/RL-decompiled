/* sub_1400cc3c0 @ 0x1400cc3c0
 * 296 bytes, 14 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400cc4f0
 * calls:
 *   0x1400cc436 sub_1400c71f0
 *   0x1400cc45a memcmp (import)
 *   0x1400cc480 sub_1400c7300
 *   0x1400cc4c2 sub_14008fb20
 *   0x1400cc4d1 class_141ffeeb0::class_141ffeeb0 (10)
 *   0x1400cc4e1 _CxxThrowException (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142001278 "AuthenticatedDecryptionFilter"
 * globals:
 *   0x142206178 g_142206178 arg
 *   0x14251bc90 g_14251bc90 read|addr 8
 *   0x14251bca0 g_14251bca0 read 8
 *   0x14251bca8 g_14251bca8 read 8
 * interface:
 *   signature: i32@rax sub_1400cc3c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400cc3c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cc3c0_0) == 72, "");

struct s_1400cc3c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400cc3c0_1 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cc3c0_1) == 32, "");

// 0x1400cc3c0 sub_1400cc3c0 (296 bytes)
// likely: the result (heuristic)
int32_t sub_1400cc3c0(struct s_1400cc3c0_0 *a1, struct s_1400cc3c0_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2, v4, v5;
    struct s_1400cc3c0_1 *v3;
    uint8_t local_a8;
    uint8_t local_a0;
    uint8_t local_98[64];
    uint8_t local_58;
    uint128_t local_48;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    v1 = a6;
    v2 = a2->f0x10_64;
    if (v2 != 0) {
        if (v2 == *(uint64_u *)&g_14251bca0) {
            if (a2->f0x18_64 < 16) {
                v3 = a2;
            } else {
                v3 = (struct s_1400cc3c0_1 *)a2->f0x0_64;
            }
            if (*(uint64_u *)&g_14251bca8 < 16) {
                v4 = (uint64_t)&g_14251bc90;
            } else {
                v4 = *(uint64_u *)&g_14251bc90;
            }
            if ((uint32_t)memcmp(v3, v4, v2) /* likely */ == 0) {
                local_a8 = v1;
                local_a0 = 0;
                a1 = (void *)a1 + 152;
                v5 = 0;
                sub_1400c7300(a1, a3, a4, v5, local_a8, local_a0);
                return 0;
            }
            v2 = __clobbered_r8;
        }
        local_48 = u128(0xf, 0x0);
        local_58 = 0;
        sub_14008fb20(&local_58, 29, v2, "AuthenticatedDecryptionFilter") /* likely */;
        class_141ffeeb0__ctor_10((struct class_141ffeeb0 *)local_98, &local_58, a2);
        _CxxThrowException(local_98, &g_142206178) /* likely */;
        __trap("ud");
    }
    v5 = a5;
    if (a1->f0x40_64 != 0) {
        sub_1400c71f0((void *)a1 + 152);
    }
    local_a8 = v1;
    local_a0 = 0;
    sub_1400c7300(a1, a3, a4, v5, local_a8, local_a0);
    return 0;
}
