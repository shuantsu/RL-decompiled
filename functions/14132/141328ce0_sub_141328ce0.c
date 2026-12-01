/* sub_141328ce0 @ 0x141328ce0
 * source (likely, from 3 reporter calls): providers\implementations\asymciphers\sm2_enc.c:128-142
 * 223 bytes, 9 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141328ceb __chkstk
 *   0x141328d04 sub_1411e1a00
 *   0x141328d32 sub_141227870
 *   0x141328d4b sub_1411e1720
 *   0x141328d6a sub_14133c290
 *   0x141328d77 sub_1412270e0
 *   0x141328d80 sub_14133c460
 *   0x141328d95 sub_1411e1720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff5040 "providers\\implementations\\asymciphers\\sm2_enc.c"
 * interface:
 *   signature: i64@rax sub_141328ce0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141328ce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141328ce0_0) == 40, "");

struct s_141328ce0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1412270e0_0 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141328ce0_16) == 40, "");

struct s_1412270e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141328ce0 sub_141328ce0 (223 bytes)
// likely: the result (heuristic)
struct s_141328ce0_16 *sub_141328ce0(struct s_141328ce0_0 *a1)
{
    struct s_141328ce0_16 *v1;
    void *v2, *v3;
    struct s_1412270e0_0 *v4;

    __chkstk();
    v1 = (struct s_141328ce0_16 *)sub_1411e1a00(40);
    if (v1 == NULL) {
        return NULL;
    }
    *(uint128_u *)v1 = *(uint128_u *)a1;
    v2 = (void *)a1 + 16;
    v3 = (void *)v1 + 16;
    *(uint128_u *)v3 = *(uint128_u *)v2;
    v1->f0x20_64 = a1->f0x20_64;
    v4 = (struct s_1412270e0_0 *)v1->f0x8_64;
    if (v4 != NULL) {
        if ((uint32_t)sub_141227870(v4) == 0) {
            sub_1411e1720();
            return NULL;
        }
    }
    if ((uint32_t)sub_14133c290(v3, v2) != 0) {
        return v1;
    }
    sub_1412270e0(v1->f0x8_64);
    sub_14133c460(v3);
    sub_1411e1720();
    return NULL;
}
