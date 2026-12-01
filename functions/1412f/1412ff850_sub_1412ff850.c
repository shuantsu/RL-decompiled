/* sub_1412ff850 @ 0x1412ff850
 * source (likely, from 1 reporter call): providers\implementations\digests\md5_sha1_prov.c:61
 * 203 bytes, 5 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ff857 __chkstk
 *   0x1412ff862 sub_14028edf0
 *   0x1412ff880 sub_1411e16d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe0440 "providers\\implementations\\digests\\md5_sha1_prov.c"
 * interface:
 *   signature: i64@rax sub_1412ff850(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412ff850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ff850_0) == 188, "");

struct s_1412ff850_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ff850_16) == 188, "");

// 0x1412ff850 sub_1412ff850 (203 bytes)
// likely: the result (heuristic)
uint64_t sub_1412ff850(struct s_1412ff850_0 *a1)
{
    struct s_1412ff850_16 *v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1412ff850_16 *)sub_1411e16d0(188);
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
            v1->f0xb0_64 = a1->f0xb0_64;
            v1->f0xb8_32 = a1->f0xb8_32;
            return (uint64_t)v1;
        }
    }
    return (uint64_t)v1;
}
