/* sub_1413ab830 @ 0x1413ab830
 * 278 bytes, 10 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ab8b7 sub_1413ac920
 *   0x1413ab8e7 sub_14144dc70
 *   0x1413ab900 sub_14144d6a0
 *   0x1413ab91d sub_1413ac920
 *   0x1413ab934 sub_1413ac9d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200f3c8 g_14200f3c8 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_1413ab830(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ab830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ab830_0) == 40, "");

struct s_1413ab830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ab830_1) == 28, "");

struct s_1413ab520_2; /* likely: accessed elsewhere (types.h) */

// 0x1413ab830 sub_1413ab830 (278 bytes)
// likely: the result (heuristic)
uint64_t sub_1413ab830(struct s_1413ab830_0 *a1, struct s_1413ab830_1 *a2, struct s_1413ab520_2 *a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v5, v7, v8;
    uint32_t v2;
    void *v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x20_64;
    shadow_0 = 0;
    v2 = a2->f0x18_32;
    v3 = ((a4 > 31 ? a4 : 32) + v1) & ~v1;
    if (v2 <= 7) {
        v4 = a1->f0x18_64;
        v5 = (v2 + 1) << ((uint8_t)v4 & 0x1f);
        shadow_0 = v5;
        if (v3 > v5) {
            return sub_1413ac920(a1, a2, a3, v5, v3, *(uint32_u *)(g_14200f3c8 + ((uint64_t)v2 << 2)) + v4) /* likely */;
        }
        return (uint64_t)a3;
    }
    if (v2 != 10) {
        return sub_1413ac9d0(a1, a2, a3, v3);
    }
    v6 = (void *)a1 + 40;
    v7 = sub_14144dc70(v6, a2, a3, v3, &shadow_0);
    if (v7 == 0) {
        v8 = sub_14144d6a0(v6, a2, a3, shadow_0);
        v7 = sub_1413ac920(a1, a2, a3, shadow_0, v3, v8) /* likely */;
    }
    return v7;
}
