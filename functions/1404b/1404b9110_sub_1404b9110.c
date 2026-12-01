/* sub_1404b9110 @ 0x1404b9110
 * 122 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b9148 sub_140324c10
 *   0x1404b9175 sub_1404b8de0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404b9110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404b9110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b9110_0) == 72, "");

// 0x1404b9110 sub_1404b9110 (122 bytes)
// likely: that there is no result (heuristic)
void sub_1404b9110(struct s_1404b9110_0 *a1, void *a2, uint64_t a3)
{
    int32_t v1;
    uint64_t v2;
    uint128_t v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x44_32;
    a1->f0x40_32 = 0;
    if (v1 <= -1) {
        a1->f0x44_32 = 0;
        v2 = a1->f0x38_64;
        if (v2 != 0) {
            a1->f0x38_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = *(uint128_u *)a2;
    shadow_0 = (uint64_t)a1;
    *(uint128_u *)((void *)a1 + 8) = v3;
    *(uint128_u *)((void *)a1 + 24) = *(uint128_u *)(a2 + 16);
    *(uint128_u *)((void *)a1 + 40) = *(uint128_u *)(a2 + 32);
    sub_1404b8de0(&shadow_0, a3);
    return;
}
