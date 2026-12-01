/* sub_141288d90 @ 0x141288d90
 * source (likely, from 1 reporter call): crypto\evp\e_aes.c:281
 * contains code of (likely; no name: none is this function's alone): aesni_xts_init_key (crypto\evp\e_aes.c:281)
 * 348 bytes, 16 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141288da7 __chkstk
 *   0x141288dbb sub_140278d80
 *   0x141288dde sub_1411f31e0
 *   0x141288e01 sub_14000b770
 *   0x141288e0a sub_1411f1920
 *   0x141288e22 sub_1411f1a40
 *   0x141288e33 sub_1411f1b40
 *   0x141288e58 sub_1400596c0
 *   0x141288e69 sub_140059650
 *   0x141288e9b sub_1400596c0
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fa5a28 "crypto\\evp\\e_aes.c"
 *   0x141fa5a40 "aesni_xts_init_key"
 * interface:
 *   signature: i32@rax sub_141288d90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_14000b770_0; /* likely: accessed elsewhere (types.h) */

struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_141288d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64; /* struct s_141288d90_32 * */
    uint64_t f0x1f8_64; /* pointer */
    uint64_t f0x200_64;
    uint64_t f0x208_64; /* pointer */
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141288d90_32) == 536, "");

// 0x141288d90 sub_141288d90 (348 bytes)
// likely: the result (heuristic)
int32_t sub_141288d90(struct s_140278d80_0 *a1, struct s_14000b770_0 *a2, void *a3, uint32_t a4)
{
    struct s_141288d90_32 *v1;
    void *v2;
    int32_t v3, v4;
    uint32_t v5;
    bool v6;
    uint64_t v7, v8;

    __chkstk();
    v1 = (struct s_141288d90_32 *)sub_140278d80(a1);
    if (a3 != NULL) {
        if (a2 == NULL) {
            v2 = (void *)v1 + 248;
            goto L_b12;
        }
    } else if (a2 == NULL) {
        return 1;
    }
    v3 = (uint32_t)sub_1411f31e0(a1);
    v4 = (v3 - (v3 >> 31)) >> 1;
    v5 = v4 << 3;
    v6 = a4 == 0;
    if (!v6) {
        if ((uint32_t)sub_14000b770(a2, (void *)a2 + v4, (int64_t)v4) == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\e_aes.c", 281, "aesni_xts_init_key");
            sub_1411f1b40(6, 192, 0) /* likely */;
            return 0;
        }
    }
    if (v6) {
        sub_140059650(a2, v5, v1);
        v7 = (uint64_t)sub_140055390;
        v8 = (uint64_t)sub_1400575d0;
    } else {
        sub_1400596c0(a2, v5, v1);
        v7 = (uint64_t)sub_140055340;
        v8 = (uint64_t)sub_140056da0;
    }
    v1->f0x200_64 = v7;
    v2 = (void *)v1 + 248;
    v1->f0x210_64 = v8;
    sub_1400596c0((void *)a2 + v4, v5, v2);
    v1->f0x208_64 = (uint64_t)sub_140055340;
    v1->f0x1f0_64 = (uint64_t)v1;
L_b12:
    if (a3 == NULL) {
        return 1;
    }
    v1->f0x1f8_64 = (uint64_t)v2;
    *(uint128_u *)((void *)a1 + 40) = *(uint128_u *)a3;
    return 1;
}
