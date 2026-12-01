/* sub_1412ff5c0 @ 0x1412ff5c0
 * source (likely, from 1 reporter call): providers\implementations\digests\md5_prov.c:24
 * 128 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ff5c7 __chkstk
 *   0x1412ff5d2 sub_14028edf0
 *   0x1412ff5ec sub_1411e16d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe0310 "providers\\implementations\\digests\\md5_prov.c"
 * interface:
 *   signature: i64@rax sub_1412ff5c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412ff5c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ff5c0_0) == 92, "");

struct s_1412ff5c0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ff5c0_16) == 92, "");

// 0x1412ff5c0 sub_1412ff5c0 (128 bytes)
// likely: the result (heuristic)
uint64_t sub_1412ff5c0(struct s_1412ff5c0_0 *a1)
{
    struct s_1412ff5c0_16 *v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1412ff5c0_16 *)sub_1411e16d0(92);
        if (v1 != NULL) {
            *(uint128_u *)v1 = *(uint128_u *)a1;
            *(uint128_u *)((void *)v1 + 16) = *(uint128_u *)((void *)a1 + 16);
            *(uint128_u *)((void *)v1 + 32) = *(uint128_u *)((void *)a1 + 32);
            *(uint128_u *)((void *)v1 + 48) = *(uint128_u *)((void *)a1 + 48);
            *(uint128_u *)((void *)v1 + 64) = *(uint128_u *)((void *)a1 + 64);
            v1->f0x50_64 = a1->f0x50_64;
            v1->f0x58_32 = a1->f0x58_32;
            return (uint64_t)v1;
        }
    }
    return (uint64_t)v1;
}
