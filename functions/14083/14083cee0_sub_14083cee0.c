/* sub_14083cee0 @ 0x14083cee0
 * 265 bytes, 10 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ce740
 * calls:
 *   0x14083cf18 TryEnterCriticalSection (import)
 *   0x14083cf26 EnterCriticalSection (import)
 *   0x14083cf5a sub_14038f5c0
 *   0x14083cfc4 sub_1404c8ac0
 * tail calls:
 *   LeaveCriticalSection (import)
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422dd030 g_1422dd030 addr
 *   0x1422dd060 g_1422dd060 addr
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424fed08 g_1424fed08 read|addr 8
 *   0x1424fed10 g_1424fed10 read|addr 8
 * interface:
 *   signature: void sub_14083cee0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14083cee0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083cee0_32) == 76, "");

// 0x14083cee0 sub_14083cee0 (265 bytes)
// likely: that there is no result (heuristic)
void sub_14083cee0(void *a1, uint64_t a2)
{
    bool v1;
    uint64_t v2, v3, v4;
    struct s_14083cee0_32 *v5;
    void *v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        VCALL(a1, 0)(a1, a2) /* likely */; return;
    }
    v1 = (uint32_t)a2 == 0;
    v2 = v1 ? (uint64_t)&g_1422dd030 : (uint64_t)&g_1422dd060;
    shadow_3 = v2;
    v3 = v2 + 8;
    if ((uint32_t)TryEnterCriticalSection(v3) /* likely */ == 0) {
        EnterCriticalSection(v3) /* likely */;
    }
    v4 = v1 ? (uint64_t)&g_1424fed08 : (uint64_t)&g_1424fed10;
    if (((uint32_t)a2 != 0 ? *(uint64_u *)&g_1424fed10 : *(uint64_u *)&g_1424fed08) != 0) {
        sub_1404c8ac0(*(uint64_u *)v4, &shadow_2, &shadow_0, 0);
        LeaveCriticalSection(v3) /* likely */; return;
    }
    v5 = (struct s_14083cee0_32 *)sub_14038f5c0(80) /* likely */;
    shadow_2 = (uint64_t)v5;
    if (v5 != NULL) {
        *(uint128_u *)v5 = 0;
        v6 = (void *)v5 + 16;
        *(uint128_u *)v6 = 0;
        *(uint128_u *)&v5->f0x20_64 = 0;
        *(uint128_u *)&v5->f0x30_64 = 0;
        *(uint128_u *)&v5->f0x40_64 = 0;
        shadow_2 = (uint64_t)v5;
        v5->f0x0_64 = 0;
        v5->f0x8_64 = 0;
        shadow_2 = (uint64_t)v6;
        v5->f0x20_64 = 0;
        v5->f0x28_64 = 0;
        v5->f0x30_64 = 0;
        v5->f0x40_64 = 0;
        v5->f0x48_32 = 0;
    }
    *(ptr_u *)v4 = v5;
    sub_1404c8ac0(*(uint64_u *)v4, &shadow_2, &shadow_0, 0);
    LeaveCriticalSection(v3) /* likely */; return;
}
