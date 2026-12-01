/* sub_1412882d0 @ 0x1412882d0
 * source (likely, from 1 reporter call): crypto\evp\e_aes.c:173
 * contains code of (likely; no name: none is this function's alone): aesni_init_key (crypto\evp\e_aes.c:173)
 * 301 bytes, 12 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412882eb __chkstk
 *   0x1412882fc sub_140278d80
 *   0x141288307 sub_1411f30a0
 *   0x14128830f sub_1411f3530
 *   0x141288327 sub_1411f31e0
 *   0x141288337 sub_140059650
 *   0x14128835f sub_1411f31e0
 *   0x14128836f sub_1400596c0
 *   0x1412883ab sub_1411f1920
 *   0x1412883c3 sub_1411f1a40
 *   0x1412883d4 sub_1411f1b40
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fa5a18 "aesni_init_key"
 *   0x141fa5a28 "crypto\\evp\\e_aes.c"
 * interface:
 *   signature: i32@rax sub_1412882d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_1400596c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_1412882d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* pointer */
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412882d0_32) == 264, "");

struct s_1411f3530_0; /* likely: accessed elsewhere (types.h) */

// 0x1412882d0 sub_1412882d0 (301 bytes)
// likely: the result (heuristic)
int32_t sub_1412882d0(struct s_140278d80_0 *a1, struct s_1400596c0_0 *a2, uint64_t a3, uint32_t a4)
{
    struct s_1412882d0_32 *v1;
    uint64_t v2, v4, v5;
    uint32_t v3, v6, v7;

    __chkstk();
    v1 = (struct s_1412882d0_32 *)sub_140278d80(a1);
    v2 = sub_1411f3530(sub_1411f30a0(a1));
    if ((uint32_t)(v2 - 1) > 1 || a4 != 0) {
        v3 = (uint32_t)sub_1411f31e0(a1) << 3;
        v4 = sub_1400596c0(a2, v3, v1);
        v1->f0xf8_64 = (uint64_t)sub_140055340;
        if ((uint32_t)v2 != 2) {
            if ((uint32_t)v2 != 5) {
                v5 = 0;
            } else {
                v5 = (uint64_t)sub_1400563a0;
            }
        } else {
            v5 = (uint64_t)sub_140058c10;
        }
    } else {
        v6 = (uint32_t)sub_1411f31e0(a1) << 3;
        v4 = sub_140059650(a2, v6, v1);
        v1->f0xf8_64 = (uint64_t)sub_140055390;
        v5 = (uint32_t)v2 == 2 ? (uint64_t)sub_140058c10 : 0;
    }
    v1->f0x100_64 = v5;
    if ((int32_t)v4 > -1) {
        v7 = 1;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\e_aes.c", 173, "aesni_init_key");
        sub_1411f1b40(6, 143, 0) /* likely */;
        v7 = 0;
    }
    return v7;
}
