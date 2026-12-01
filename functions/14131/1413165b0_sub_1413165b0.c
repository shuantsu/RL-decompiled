/* sub_1413165b0 @ 0x1413165b0
 * source (likely, from 1 reporter call): providers\implementations\rands\drbg_hmac.c:373
 * contains code of (likely; no name: none is this function's alone): drbg_hmac_set_ctx_params (providers\implementations\rands\drbg_hmac.c:373, in 2 functions)
 * 320 bytes, 13 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413165cb __chkstk
 *   0x1413165e4 sub_14122f1d0
 *   0x1413165f6 sub_14133c370
 *   0x141316603 sub_1411ab670
 *   0x141316613 sub_140279080
 *   0x14131661c sub_1411f1920
 *   0x141316634 sub_1411f1a40
 *   0x141316644 sub_1411f1b40
 *   0x141316680 sub_14133c4b0
 *   0x141316692 sub_1411f3b90
 *   0x1413166e6 sub_1413463a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fece48 "providers\\implementations\\rands\\drbg_hmac.c"
 *   0x141fece88 "drbg_hmac_set_ctx_params"
 * interface:
 *   signature: i32@rax sub_1413165b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413165b0_0 { /* likely: the fields this function accesses */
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
    uint64_t f0xf8_64; /* struct s_1413165b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413165b0_0) == 256, "");

struct s_1413165b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413165b0_32) == 40, "");

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

// 0x1413165b0 sub_1413165b0 (320 bytes)
// likely: the result (heuristic)
int32_t sub_1413165b0(struct s_1413165b0_0 *a1, void *a2)
{
    struct s_1413165b0_32 *v1;
    uint64_t v2, v5, v6, v9;
    void *v3;
    struct s_140279080_0 *v4;
    uint32_t v7, v8;

    __chkstk();
    v1 = (struct s_1413165b0_32 *)a1->f0xf8_64;
    v2 = sub_14122f1d0(a1->f0x8_64);
    v3 = (void *)v1 + 8;
    if ((uint32_t)sub_14133c370(v3, a2, v2) == 0) {
        return 0;
    }
    v4 = (struct s_140279080_0 *)sub_1411ab670(v3);
    if (v4 != NULL) {
        if (((uint8_t)sub_140279080(v4) & 2) != 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\rands\\drbg_hmac.c", 373, "drbg_hmac_set_ctx_params");
            sub_1411f1b40(57, 183, 0) /* likely */;
            return 0;
        }
    }
    if ((uint32_t)sub_14133c4b0(v1, a2, 0, 0, 0, v2) == 0) {
        return 0;
    }
    if (v1->f0x0_64 == 0) {
        v5 = sub_1413463a0(a1, a2);
        return v5;
    }
    v6 = (int32_t)sub_1411f3b90(v4);
    v1->f0x20_64 = v6;
    v7 = (uint32_t)(v6 >> 3) << 6;
    a1->f0x80_32 = v7;
    if (v7 < 257) {
        v8 = v7;
    } else {
        a1->f0x80_32 = 256;
        v8 = 256;
    }
    a1->f0xe8_64 = v1->f0x20_64;
    v9 = v8;
    a1->f0x90_64 = v9 >> 3;
    a1->f0xa0_64 = v9 >> 4;
    v5 = sub_1413463a0(a1, a2);
    return v5;
}
