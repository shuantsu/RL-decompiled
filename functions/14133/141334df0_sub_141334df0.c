/* sub_141334df0 @ 0x141334df0
 * source (likely, from 1 reporter call): providers\implementations\encode_decode\encode_key2any.c:116
 * contains code of (likely; no name: none is this function's alone): p8info_to_encp8 (providers\implementations\encode_decode\encode_key2any.c:116)
 * 348 bytes, 11 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141334dfc __chkstk
 *   0x141334e31 sub_141335110
 *   0x141334e51 sub_141242ee0
 *   0x141334e5e sub_141236b60
 *   0x141334e70 sub_14122f1d0
 *   0x141334ea5 ossl_pw_get_passphrase
 *   0x141334eae sub_1411f1920
 *   0x141334ec6 sub_1411f1a40
 *   0x141334ed6 sub_1411f1b40
 *   0x141334f0c PKCS8_encrypt_ex
 *   0x141334f1e sub_14000b700
 *   0x141334f26 sub_141283090
 *   0x141334f39 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141ff8af8 "providers\\implementations\\encode_decode\\encode_key2any.c"
 *   0x141ff8b38 "p8info_to_encp8"
 * interface:
 *   signature: i64@rax sub_141334df0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141236b60_0; /* likely: accessed elsewhere (types.h) */

struct s_141334df0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14122f1d0_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140279080_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141334df0_32) == 24, "");

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

// 0x141334df0 sub_141334df0 (348 bytes)
// likely: the result (heuristic)
uint64_t sub_141334df0(void *a1, uint32_t a2, struct s_141236b60_0 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141334df0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14122f1d0_0 *v3;
    uint8_t local_448[8];
    uint8_t local_438[1024];

    __chkstk();
    v1 = (struct s_141334df0_32 *)a6;
    v2 = sub_141335110(a1, a2, a3, a4, a5);
    if (v2 != 0) {
        v3 = (struct s_14122f1d0_0 *)v1->f0x0_64;
        *(uint64_u *)local_448 = 0;
        v4 = sub_14122f1d0(v3);
        if (v1->f0x10_64 == 0) {
            v5 = 0;
        } else if ((uint32_t)ossl_pw_get_passphrase(local_438, 1024, local_448, 0, 1, (void *)v1 + 24) != 0) {
            v5 = PKCS8_encrypt_ex(0xffffffff, v1->f0x10_64, local_438, *(uint32_u *)local_448, 0, 0, 0, v2, v4, 0);
            sub_14000b700(local_438, *(uint64_u *)local_448);
        } else {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 116, "p8info_to_encp8");
            sub_1411f1b40(57, 159, 0) /* likely */;
            v5 = 0;
        }
        sub_141283090(v2);
    } else if (a4 == 6) {
        sub_141236b60(a3);
        v5 = 0;
    } else if (a4 != 16) {
        v5 = 0;
    } else {
        sub_141242ee0(a3);
        v5 = 0;
    }
    return v5;
}
