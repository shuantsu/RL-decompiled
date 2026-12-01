/* sub_1413282a0 @ 0x1413282a0
 * source (likely, from 2 reporter calls): providers\implementations\asymciphers\rsa_enc.c
 * 237 bytes, 14 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413282ab __chkstk
 *   0x1413282b6 sub_14028edf0
 *   0x1413282d1 sub_1411e1a00
 *   0x141328305 sub_14121dc30
 *   0x14132831e sub_1411e1720
 *   0x141328339 sub_1411f8880
 *   0x141328346 sub_14121d620
 *   0x14132835c sub_1411f8880
 *   0x141328369 sub_14121d620
 *   0x141328372 sub_1411f87a0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff4e20 "providers\\implementations\\asymciphers\\rsa_enc.c"
 * interface:
 *   signature: i64@rax sub_1413282a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413282a0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14121d620_0 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1411f87a0_0 * */
    uint64_t f0x20_64; /* struct s_1411f8880_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413282a0_16) == 40, "");

struct s_14121d620_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f8880_0; /* likely: accessed elsewhere (types.h) */

// 0x1413282a0 sub_1413282a0 (237 bytes)
// likely: the result (heuristic)
struct s_1413282a0_16 *sub_1413282a0(void *a1)
{
    struct s_1413282a0_16 *v1;
    struct s_14121d620_0 *v2;
    struct s_1411f87a0_0 *v3;
    struct s_1411f8880_0 *v4;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (struct s_1413282a0_16 *)sub_1411e1a00(64);
    if (v1 == NULL) {
        return NULL;
    }
    *(uint128_u *)v1 = *(uint128_u *)a1;
    *(uint128_u *)((void *)v1 + 16) = *(uint128_u *)(a1 + 16);
    *(uint128_u *)&v1->f0x20_64 = *(uint128_u *)(a1 + 32);
    *(uint128_u *)((void *)v1 + 48) = *(uint128_u *)(a1 + 48);
    v2 = (struct s_14121d620_0 *)v1->f0x8_64;
    if (v2 != NULL) {
        if ((uint32_t)sub_14121dc30(v2) == 0) {
            sub_1411e1720();
            return NULL;
        }
    }
    v3 = (struct s_1411f87a0_0 *)v1->f0x18_64;
    if (v3 != NULL) {
        if ((uint32_t)sub_1411f8880(v3) == 0) {
            sub_14121d620(v1->f0x8_64);
            sub_1411e1720();
            return NULL;
        }
    }
    v4 = (struct s_1411f8880_0 *)v1->f0x20_64;
    if (v4 != NULL) {
        if ((uint32_t)sub_1411f8880(v4) == 0) {
            sub_14121d620(v1->f0x8_64);
            sub_1411f87a0(v1->f0x18_64);
            sub_1411e1720();
            return NULL;
        }
    }
    return v1;
}
