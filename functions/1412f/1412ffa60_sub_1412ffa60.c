/* sub_1412ffa60 @ 0x1412ffa60
 * source (likely, from 1 reporter call): providers\implementations\digests\sm3_prov.c:18
 * 136 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ffa67 __chkstk
 *   0x1412ffa72 sub_14028edf0
 *   0x1412ffa8c sub_1411e16d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe0510 "providers\\implementations\\digests\\sm3_prov.c"
 * interface:
 *   signature: i64@rax sub_1412ffa60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412ffa60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ffa60_0) == 108, "");

struct s_1412ffa60_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ffa60_16) == 108, "");

// 0x1412ffa60 sub_1412ffa60 (136 bytes)
// likely: the result (heuristic)
uint64_t sub_1412ffa60(struct s_1412ffa60_0 *a1)
{
    struct s_1412ffa60_16 *v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1412ffa60_16 *)sub_1411e16d0(108);
        if (v1 != NULL) {
            *(uint128_u *)v1 = *(uint128_u *)a1;
            *(uint128_u *)((void *)v1 + 16) = *(uint128_u *)((void *)a1 + 16);
            *(uint128_u *)((void *)v1 + 32) = *(uint128_u *)((void *)a1 + 32);
            *(uint128_u *)((void *)v1 + 48) = *(uint128_u *)((void *)a1 + 48);
            *(uint128_u *)((void *)v1 + 64) = *(uint128_u *)((void *)a1 + 64);
            *(uint128_u *)((void *)v1 + 80) = *(uint128_u *)((void *)a1 + 80);
            v1->f0x60_64 = a1->f0x60_64;
            v1->f0x68_32 = a1->f0x68_32;
            return (uint64_t)v1;
        }
    }
    return (uint64_t)v1;
}
