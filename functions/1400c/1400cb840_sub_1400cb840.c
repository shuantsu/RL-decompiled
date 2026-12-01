/* sub_1400cb840 @ 0x1400cb840
 * 235 bytes, 11 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400cb930
 * calls:
 *   0x1400cb8b2 memcmp (import)
 *   0x1400cb905 sub_14008fb20
 *   0x1400cb914 class_141ffeeb0::class_141ffeeb0 (10)
 *   0x1400cb924 _CxxThrowException (import)
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142001050 "AuthenticatedEncryptionFilter"
 * globals:
 *   0x142206178 g_142206178 arg
 *   0x14251bc90 g_14251bc90 read|addr 8
 *   0x14251bca0 g_14251bca0 read 8
 *   0x14251bca8 g_14251bca8 read 8
 * interface:
 *   signature: i64@rax sub_1400cb840(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400cb840_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400cb840_1 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cb840_1) == 32, "");

struct s_1400cb840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cb840_0) == 320, "");

// 0x1400cb840 sub_1400cb840 (235 bytes)
// likely: the result (heuristic)
uint64_t sub_1400cb840(struct s_1400cb840_0 *a1, struct s_1400cb840_1 *a2, void *a3)
{
    uint64_t v1, v3;
    struct s_1400cb840_1 *v2;
    void *v4;
    uint8_t local_88[64];
    uint8_t local_48;
    uint128_t local_38;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    v1 = a2->f0x10_64;
    if (v1 == 0) {
        *(uint64_u *)a3 = 0;
        return 0;
    }
    if (v1 == *(uint64_u *)&g_14251bca0) {
        if (a2->f0x18_64 < 16) {
            v2 = a2;
        } else {
            v2 = (struct s_1400cb840_1 *)a2->f0x0_64;
        }
        if (*(uint64_u *)&g_14251bca8 < 16) {
            v3 = (uint64_t)&g_14251bc90;
        } else {
            v3 = *(uint64_u *)&g_14251bc90;
        }
        if ((uint32_t)memcmp(v2, v3, v1) /* likely */ == 0) {
            v4 = (void *)a1->f0x138_64;
            return VCALL(v4, 5)(v4, a3) /* likely */;
        }
        v1 = __clobbered_r8;
    }
    local_38 = u128(0xf, 0x0);
    local_48 = 0;
    sub_14008fb20(&local_48, 29, v1, "AuthenticatedEncryptionFilter") /* likely */;
    class_141ffeeb0__ctor_10((struct class_141ffeeb0 *)local_88, &local_48, a2);
    _CxxThrowException(local_88, &g_142206178) /* likely */;
    __trap("ud");
}
