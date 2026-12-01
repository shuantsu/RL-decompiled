/* sub_14130a970 @ 0x14130a970
 * source (likely, from 3 reporter calls): providers\implementations\macs\hmac_prov.c:82
 * 396 bytes, 13 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130a980 __chkstk
 *   0x14130a98b sub_14028edf0
 *   0x14130a99b sub_14028edf0
 *   0x14130a9b9 sub_1411e1a00
 *   0x14130a9ca sub_141229030
 *   0x14130aa4c sub_141228f20
 *   0x14130aa5d sub_14133c290
 *   0x14130aa8a sub_1411ee6f0
 *   0x14130aaa3 memcpy (import)
 *   0x14130aabe sub_14130ab00
 *   0x14130aae5 sub_1411e1720
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe9828 "providers\\implementations\\macs\\hmac_prov.c"
 * interface:
 *   signature: i64@rax sub_14130a970(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14130a970_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141228f20_1 * */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130a970_0) == 56, "");

struct s_14130a970_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141228f20_0 * */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* struct s_1411eefd0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130a970_16) == 48, "");

struct s_141228f20_0; /* likely: accessed elsewhere (types.h) */

struct s_141228f20_1; /* likely: accessed elsewhere (types.h) */

struct s_1411eefd0_16; /* likely: accessed elsewhere (types.h) */

// 0x14130a970 sub_14130a970 (396 bytes)
// likely: the result (heuristic)
struct s_14130a970_16 *sub_14130a970(struct s_14130a970_0 *a1)
{
    uint64_t v1, v6;
    struct s_14130a970_16 *v2;
    struct s_141228f20_0 *v3;
    void *v4, *v5;
    struct s_1411eefd0_16 *v7;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = a1->f0x0_64;
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v2 = (struct s_14130a970_16 *)sub_1411e1a00(160);
    if (v2 == NULL) {
        sub_1411e1720();
        return NULL;
    }
    v3 = (struct s_141228f20_0 *)sub_141229030();
    v2->f0x8_64 = (uint64_t)v3;
    if (v3 == NULL) {
        sub_1411e1720();
        return NULL;
    }
    v2->f0x0_64 = v1;
    *(uint128_u *)v2 = *(uint128_u *)a1;
    v4 = (void *)a1 + 16;
    v5 = (void *)v2 + 16;
    *(uint128_u *)v5 = *(uint128_u *)v4;
    *(uint128_u *)((void *)v2 + 32) = *(uint128_u *)((void *)a1 + 32);
    *(uint128_u *)((void *)v2 + 48) = *(uint128_u *)&a1->f0x30_64;
    *(uint128_u *)((void *)v2 + 64) = *(uint128_u *)((void *)a1 + 64);
    *(uint128_u *)((void *)v2 + 80) = *(uint128_u *)((void *)a1 + 80);
    *(uint128_u *)((void *)v2 + 96) = *(uint128_u *)((void *)a1 + 96);
    *(uint128_u *)((void *)v2 + 112) = *(uint128_u *)((void *)a1 + 112);
    *(uint128_u *)((void *)v2 + 128) = *(uint128_u *)((void *)a1 + 128);
    *(uint128_u *)((void *)v2 + 144) = *(uint128_u *)((void *)a1 + 144);
    v2->f0x8_64 = (uint64_t)v3;
    v2->f0x28_64 = 0;
    if ((uint32_t)sub_141228f20(v3, a1->f0x8_64) == 0) {
        sub_14130ab00(v2);
        return NULL;
    }
    if ((uint32_t)sub_14133c290(v5, v4) == 0) {
        sub_14130ab00(v2);
        return NULL;
    }
    if (a1->f0x28_64 != 0) {
        v6 = a1->f0x30_64;
        v7 = (struct s_1411eefd0_16 *)sub_1411ee6f0(v6 != 0 ? v6 : 1, "providers\\implementations\\macs\\hmac_prov.c") /* likely */;
        v2->f0x28_64 = (uint64_t)v7;
        if (v7 == NULL) {
            sub_14130ab00(v2);
            return NULL;
        }
        memcpy(v7, a1->f0x28_64, a1->f0x30_64) /* likely */;
    }
    return v2;
}
