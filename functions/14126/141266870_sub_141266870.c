/* sub_141266870 @ 0x141266870
 * source (likely, from 1 reporter call): crypto\passphrase.c:58
 * contains code of (likely; no name: none is this function's alone): ossl_pw_set_pem_password_cb (crypto\passphrase.c:58)
 * 147 bytes, 4 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141266880 __chkstk
 *   0x14126689b sub_141266370
 *   0x1412668c3 sub_1411f1920
 *   0x1412668db sub_1411f1a40
 *   0x1412668ec sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f91190 "crypto\\passphrase.c"
 *   0x141f911a8 "ossl_pw_set_pem_password_cb"
 * interface:
 *   signature: i32@rax sub_141266870(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141266330_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141266870_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141266870_0) == 24, "");

// 0x141266870 sub_141266870 (147 bytes)
// likely: the result (heuristic)
int32_t sub_141266870(struct s_141266870_0 *a1, uint64_t a2, uint64_t a3)
{
    __chkstk();
    if (a1 == NULL || a2 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\passphrase.c", 58, "ossl_pw_set_pem_password_cb");
        sub_1411f1b40(15, 0xc0102, 0) /* likely */;
        return 0;
    }
    sub_141266370(a1);
    a1->f0x0_32 = 2;
    a1->f0x8_64 = a2;
    a1->f0x10_64 = a3;
    return 1;
}
