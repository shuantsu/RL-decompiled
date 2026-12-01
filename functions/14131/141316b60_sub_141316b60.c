/* sub_141316b60 @ 0x141316b60
 * source (likely, from 1 reporter call): providers\implementations\rands\drbg_hmac.c:130
 * contains code of (likely; no name: none is this function's alone): drbg_hmac_instantiate (providers\implementations\rands\drbg_hmac.c:130)
 * 219 bytes, 4 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141316b7b __chkstk
 *   0x141316b9c sub_1411f1920
 *   0x141316bb4 sub_1411f1a40
 *   0x141316bc4 sub_1411f1b40
 *   0x141316bd7 memset (import)
 *   0x141316be9 memset (import)
 *   0x141316c1b sub_141316d20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fece30 "drbg_hmac_instantiate"
 *   0x141fece48 "providers\\implementations\\rands\\drbg_hmac.c"
 * interface:
 *   signature: i32@rax sub_141316b60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141316b60_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141316b60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* struct s_141316b60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141316b60_0) == 256, "");

struct s_141316b60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141316b60_32) == 40, "");

// 0x141316b60 sub_141316b60 (219 bytes)
// likely: the result (heuristic)
int32_t sub_141316b60(struct s_141316b60_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v5;
    struct s_141316b60_32 *v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    __chkstk();
    v4 = (struct s_141316b60_32 *)a1->f0xf8_64;
    if (v4->f0x0_64 != 0) {
        memset((void *)v4 + 40, 0, v4->f0x20_64) /* likely */;
        memset((void *)v4 + 104, 1, v4->f0x20_64) /* likely */;
        v5 = sub_141316d20(a1, a2, a3, a4, v1, v2, v3);
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\rands\\drbg_hmac.c", 130, "drbg_hmac_instantiate");
        sub_1411f1b40(57, 150, 0) /* likely */;
        v5 = 0;
    }
    return v5;
}
