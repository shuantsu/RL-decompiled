/* sub_1412fe630 @ 0x1412fe630
 * source (likely, from 1 reporter call): providers\implementations\digests\sha2_prov.c:84
 * 202 bytes, 5 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412fe637 __chkstk
 *   0x1412fe642 sub_14028edf0
 *   0x1412fe661 sub_1411e16d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fdfcb0 "providers\\implementations\\digests\\sha2_prov.c"
 * interface:
 *   signature: i64@rax sub_1412fe630(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412fe630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fe630_0) == 216, "");

struct s_1412fe630_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fe630_16) == 216, "");

// 0x1412fe630 sub_1412fe630 (202 bytes)
// likely: the result (heuristic)
uint64_t sub_1412fe630(struct s_1412fe630_0 *a1)
{
    struct s_1412fe630_16 *v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1412fe630_16 *)sub_1411e16d0(216);
        if (v1 != NULL) {
            *(uint128_u *)v1 = *(uint128_u *)a1;
            *(uint128_u *)((void *)v1 + 16) = *(uint128_u *)((void *)a1 + 16);
            *(uint128_u *)((void *)v1 + 32) = *(uint128_u *)((void *)a1 + 32);
            *(uint128_u *)((void *)v1 + 48) = *(uint128_u *)((void *)a1 + 48);
            *(uint128_u *)((void *)v1 + 64) = *(uint128_u *)((void *)a1 + 64);
            *(uint128_u *)((void *)v1 + 80) = *(uint128_u *)((void *)a1 + 80);
            *(uint128_u *)((void *)v1 + 96) = *(uint128_u *)((void *)a1 + 96);
            *(uint128_u *)((void *)v1 + 112) = *(uint128_u *)((void *)a1 + 112);
            *(uint128_u *)((void *)v1 + 128) = *(uint128_u *)((void *)a1 + 128);
            *(uint128_u *)((void *)v1 + 144) = *(uint128_u *)((void *)a1 + 144);
            *(uint128_u *)((void *)v1 + 160) = *(uint128_u *)((void *)a1 + 160);
            *(uint128_u *)((void *)v1 + 176) = *(uint128_u *)((void *)a1 + 176);
            *(uint128_u *)((void *)v1 + 192) = *(uint128_u *)((void *)a1 + 192);
            v1->f0xd0_64 = a1->f0xd0_64;
            return (uint64_t)v1;
        }
    }
    return (uint64_t)v1;
}
