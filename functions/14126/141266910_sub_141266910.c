/* sub_141266910 @ 0x141266910
 * source (likely, from 1 reporter call): crypto\passphrase.c:86
 * contains code of (likely; no name: none is this function's alone): ossl_pw_set_ui_method (crypto\passphrase.c:86)
 * 147 bytes, 4 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141266920 __chkstk
 *   0x14126693b sub_141266370
 *   0x141266963 sub_1411f1920
 *   0x14126697b sub_1411f1a40
 *   0x14126698c sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f91190 "crypto\\passphrase.c"
 *   0x141f911e8 "ossl_pw_set_ui_method"
 * interface:
 *   signature: i32@rax sub_141266910(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141266330_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141266910_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141266910_0) == 24, "");

// 0x141266910 sub_141266910 (147 bytes)
// likely: the result (heuristic)
int32_t sub_141266910(struct s_141266910_0 *a1, uint64_t a2, uint64_t a3)
{
    __chkstk();
    if (a1 == NULL || a2 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\passphrase.c", 86, "ossl_pw_set_ui_method");
        sub_1411f1b40(15, 0xc0102, 0) /* likely */;
        return 0;
    }
    sub_141266370(a1);
    a1->f0x0_32 = 4;
    a1->f0x8_64 = a2;
    a1->f0x10_64 = a3;
    return 1;
}
