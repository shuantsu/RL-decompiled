/* sub_1412badd0 @ 0x1412badd0
 * source (likely, from 2 reporter calls): crypto\pkcs12\p12_decr.c:151-152
 * contains code of (likely; no name: none is this function's alone): PKCS12_item_decrypt_d2i_ex (crypto\pkcs12\p12_decr.c:151)
 * 276 bytes, 7 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412badd7 __chkstk
 *   0x1412bae3e PKCS12_pbe_crypt_ex
 *   0x1412bae72 sub_14121fb80
 *   0x1412bae8c sub_14000b700
 *   0x1412bae96 sub_1411f1920
 *   0x1412baeae sub_1411f1a40
 *   0x1412baebc sub_1411f1b40
 *   0x1412baed1 sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc3288 "crypto\\pkcs12\\p12_decr.c"
 *   0x141fc32a8 "PKCS12_item_decrypt_d2i_ex"
 * interface:
 *   signature: i64@rax sub_1412badd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412bb110_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14121f750_1; /* likely: accessed elsewhere (types.h) */

struct s_1412bb110_0; /* likely: accessed elsewhere (types.h) */

struct s_1412badd0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412badd0_32) == 16, "");

// 0x1412badd0 sub_1412badd0 (276 bytes)
// likely: the result (heuristic)
uint64_t sub_1412badd0(struct s_1412bb110_0 *a1, struct s_14121f750_1 *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v3, v6, v9;
    struct s_1412badd0_32 *v2;
    uint32_t v4;
    void *v5, *v8;
    int64_t v7;
    uint32_t local_18;
    uint64_t local_10;

    __chkstk();
    v1 = a8;
    v2 = (struct s_1412badd0_32 *)a5;
    v3 = a7;
    v4 = v2->f0x0_32;
    v5 = (void *)v2->f0x8_64;
    local_10 = 0;
    local_18 = 0;
    v6 = PKCS12_pbe_crypt_ex(a1, a3, a4, v5, v4, &local_10, &local_18, 0, v3, v1);
    if (v6 == 0) {
        return v6;
    }
    v7 = local_18;
    v8 = (void *)local_10;
    a5 = (uint64_t)v8;
    v9 = sub_14121fb80(0, &a5, v7, a2);
    if (a6 != 0) {
        sub_14000b700(v8, (int64_t)(int32_t)local_18);
    }
    if (v9 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\pkcs12\\p12_decr.c", 151, "PKCS12_item_decrypt_d2i_ex");
        sub_1411f1b40((uint32_t)(v9 + 35), (uint32_t)(v9 + 101), 0) /* likely */;
    }
    sub_1411e1720();
    return v9;
}
