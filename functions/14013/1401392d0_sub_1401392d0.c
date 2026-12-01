/* sub_1401392d0 @ 0x1401392d0
 * 203 bytes, 7 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401392eb sub_1400857c0
 *   0x14013937f (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ffef10 g_141ffef10 addr
 * interface:
 *   signature: i64@rax sub_1401392d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1401392d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401392d0_0) == 32, "");

// 0x1401392d0 sub_1401392d0 (203 bytes)
// likely: the result (heuristic)
uint64_t sub_1401392d0(struct s_1401392d0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4;
    uint8_t v3;
    uint8_t local_59;
    uint8_t local_58[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    sub_1400857c0(local_58, 0);
    *(ptr_u *)local_58 = (void *)&g_141ffef10;
    *(uint64_u *)&local_58[8] = 0x141ffee60;
    local_40 = a2;
    local_38 = a3;
    local_30 = 0;
    if (a3 == 0) {
        return (uint64_t)&g_141ffef10;
    }
    v1 = a3 - 1;
    v2 = (a3 << 3) - 8;
    do {
        if (v1 >> 3 >= a1->f0x10_64) {
            v3 = 0;
        } else {
            v3 = *(uint64_u *)(a1->f0x18_64 + (v1 & 0xfffffffffffffff8)) >> ((uint8_t)v2 & 0x38);
        }
        local_59 = v3;
        v4 = VCALL(local_58, 6)(local_58, &local_59, 1, 0, 1) /* likely */;
        v1 = v1 - 1;
        v2 = v2 - 8;
    } while (v1 != -1);
    return v4;
}
