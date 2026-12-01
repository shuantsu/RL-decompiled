/* sub_141315690 @ 0x141315690
 * source (likely, from 1 reporter call): providers\implementations\rands\drbg_hash.c:472
 * contains code of (likely; no name: none is this function's alone): drbg_hash_set_ctx_params (providers\implementations\rands\drbg_hash.c:472, in 2 functions)
 * 358 bytes, 12 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413156af __chkstk
 *   0x1413156c3 sub_14028edf0
 *   0x1413156d7 sub_14122f1d0
 *   0x1413156ea sub_14133c370
 *   0x1413156f6 sub_1411ab670
 *   0x14131570a sub_140279080
 *   0x141315713 sub_1411f1920
 *   0x14131572b sub_1411f1a40
 *   0x14131573b sub_1411f1b40
 *   0x141315764 sub_1411f3b90
 *   0x1413157c9 sub_1413463a0
 *   0x1413157ec ossl_prov_drbg_instantiate
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fec950 "providers\\implementations\\rands\\drbg_hash.c"
 *   0x141fec990 "drbg_hash_set_ctx_params"
 * interface:
 *   signature: i32@rax sub_141315690(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141315690_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_141315690_0 { /* likely: the fields this function accesses */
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
    uint64_t f0xf8_64; /* struct s_141315690_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141315690_0) == 256, "");

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141315690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141315690_32) == 40, "");

struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

// 0x141315690 sub_141315690 (358 bytes)
// likely: the result (heuristic)
int32_t sub_141315690(struct s_141315690_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v5, v7, v8;
    void *v2;
    struct s_141315690_32 *v3;
    struct s_140279080_0 *v4;
    uint32_t v6;

    v1 = a5;
    v2 = (void *)a6;
    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    v3 = (struct s_141315690_32 *)a1->f0xf8_64;
    if ((uint32_t)sub_14133c370(v3, v2, sub_14122f1d0(a1->f0x8_64)) == 0) {
        return 0;
    }
    v4 = (struct s_140279080_0 *)sub_1411ab670(v3);
    if (v4 != NULL) {
        if (((uint8_t)sub_140279080(v4) & 2) != 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\rands\\drbg_hash.c", 472, "drbg_hash_set_ctx_params");
            sub_1411f1b40(57, 183, 0) /* likely */;
            return 0;
        }
        v5 = (int32_t)sub_1411f3b90(v4);
        v3->f0x20_64 = v5;
        v6 = (uint32_t)(v5 >> 3) << 6;
        a1->f0x80_32 = v6;
        if (v6 >= 257) {
            a1->f0x80_32 = 256;
        }
        a1->f0xe8_64 = v3->f0x20_64 < 33 ? (uint32_t)55 : 111;
        v7 = a1->f0x80_32;
        a1->f0x90_64 = v7 >> 3;
        a1->f0xa0_64 = v7 >> 4;
    }
    if ((uint32_t)sub_1413463a0(a1, v2) != 0) {
        v8 = ossl_prov_drbg_instantiate(a1, a2, a3, a4, v1);
        return v8;
    }
    return 0;
}
