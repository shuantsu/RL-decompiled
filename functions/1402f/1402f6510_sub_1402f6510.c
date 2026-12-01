/* sub_1402f6510 @ 0x1402f6510
 * 161 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f653c sub_1402d7a50
 *   0x1402f6584 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423d22e0 g_1423d22e0 write|addr|indexed 16
 *   0x1423d22f0 g_1423d22f0 write|addr|indexed 16
 * interface:
 *   signature: void sub_1402f6510(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402f6510_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f6510_1) == 12, "");

struct s_1402f6510_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f6510_32) == 32, "");

// 0x1402f6510 sub_1402f6510 (161 bytes)
// likely: that there is no result (heuristic)
void sub_1402f6510(uint32_t a1, struct s_1402f6510_1 *a2)
{
    uint64_t v1, v3;
    struct s_1402f6510_32 *v2;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint64_t local_18;
    uint64_t local_10;

    if (a1 > 1160) {
        return;
    }
    if (a2->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a2->f0x0_64;
    }
    sub_1402d7a50(&local_18, v1);
    v2 = (struct s_1402f6510_32 *)local_18;
    *(uint32_u *)local_38 = v2->f0x0_32;
    *(uint32_u *)&local_38[4] = v2->f0x4_32;
    *(uint32_u *)&local_38[8] = v2->f0x8_32;
    *(uint32_u *)&local_38[12] = v2->f0xc_32;
    *(uint32_u *)local_28 = v2->f0x10_32;
    *(uint32_u *)&local_28[4] = v2->f0x14_32;
    *(uint32_u *)&local_28[8] = v2->f0x18_32;
    *(uint32_u *)&local_28[12] = v2->f0x1c_32;
    local_10 = 0;
    sub_140324820(v2) /* likely */;
    v3 = (int64_t)(int32_t)a1 << 5;
    *(uint128_u *)(g_1423d22e0 + v3) = *(uint128_u *)local_38;
    *(uint128_u *)(g_1423d22f0 + v3) = *(uint128_u *)local_28;
    return;
}
