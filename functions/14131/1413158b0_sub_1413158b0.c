/* sub_1413158b0 @ 0x1413158b0
 * source (likely, from 1 reporter call): providers\implementations\rands\drbg_hash.c:472
 * contains code of (likely; no name: none is this function's alone): drbg_hash_set_ctx_params (providers\implementations\rands\drbg_hash.c:472, in 2 functions)
 * 296 bytes, 10 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413158c0 __chkstk
 *   0x1413158d9 sub_14122f1d0
 *   0x1413158e7 sub_14133c370
 *   0x141315908 sub_1411ab670
 *   0x14131591c sub_140279080
 *   0x141315925 sub_1411f1920
 *   0x14131593d sub_1411f1a40
 *   0x14131594d sub_1411f1b40
 *   0x141315959 sub_1411f3b90
 *   0x1413159be sub_1413463a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fec950 "providers\\implementations\\rands\\drbg_hash.c"
 *   0x141fec990 "drbg_hash_set_ctx_params"
 * interface:
 *   signature: i32@rax sub_1413158b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413158b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14122f1d0_0 * */
    uint8_t _pad_0x10[112];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[64];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64; /* struct s_1413158b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413158b0_0) == 256, "");

struct s_1413158b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413158b0_32) == 40, "");

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

// 0x1413158b0 sub_1413158b0 (296 bytes)
// likely: the result (heuristic)
int32_t sub_1413158b0(struct s_1413158b0_0 *a1, void *a2)
{
    struct s_1413158b0_32 *v1;
    uint64_t v2, v4, v5, v7;
    struct s_140279080_0 *v3;
    uint32_t v6;

    __chkstk();
    v1 = (struct s_1413158b0_32 *)a1->f0xf8_64;
    v2 = sub_14133c370(v1, a2, sub_14122f1d0(a1->f0x8_64));
    if ((uint32_t)v2 == 0) {
        return v2;
    }
    v3 = (struct s_140279080_0 *)sub_1411ab670(v1);
    if (v3 == NULL) {
        v4 = sub_1413463a0(a1, a2);
        return v4;
    }
    if (((uint8_t)sub_140279080(v3) & 2) != 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\rands\\drbg_hash.c", 472, "drbg_hash_set_ctx_params");
        sub_1411f1b40(57, 183, 0) /* likely */;
        return 0;
    }
    v5 = (int32_t)sub_1411f3b90(v3);
    v1->f0x20_64 = v5;
    v6 = (uint32_t)(v5 >> 3) << 6;
    a1->f0x80_32 = v6;
    if (v6 >= 257) {
        a1->f0x80_32 = 256;
    }
    a1->f0xe8_64 = v1->f0x20_64 < 33 ? (uint32_t)55 : 111;
    v7 = a1->f0x80_32;
    a1->f0x90_64 = v7 >> 3;
    a1->f0xa0_64 = v7 >> 4;
    v4 = sub_1413463a0(a1, a2);
    return v4;
}
