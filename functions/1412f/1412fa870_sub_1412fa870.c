/* sub_1412fa870 @ 0x1412fa870
 * source (likely, from 3 reporter calls): crypto\evp\bio_enc.c
 * contains code of (likely; no name: none is this function's alone): enc_new (crypto\evp\bio_enc.c)
 * 222 bytes, 5 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412fa87b __chkstk
 *   0x1412fa896 sub_1411e1a00
 *   0x1412fa8a3 sub_1411f1920
 *   0x1412fa8b9 sub_1411f1a40
 *   0x1412fa8c9 sub_1411f1b40
 *   0x1412fa8db sub_1411f53d0
 *   0x1412fa8f7 sub_1411e1720
 *   0x1412fa92c sub_141176570
 *   0x1412fa939 sub_1411e3400
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fda3e0 "crypto\\evp\\bio_enc.c"
 *   0x141fda3f8 "enc_new"
 * interface:
 *   signature: i32@rax sub_1412fa870(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

struct s_1412fa870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fa870_32) == 48, "");

// 0x1412fa870 sub_1412fa870 (222 bytes)
// likely: the result (heuristic)
int32_t sub_1412fa870(struct s_141176570_0 *a1)
{
    struct s_1412fa870_32 *v1;
    uint64_t v2;
    void *v3;

    __chkstk();
    v1 = (struct s_1412fa870_32 *)sub_1411e1a00(4432);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\bio_enc.c", (uint32_t)((uint64_t)v1 + 69), "enc_new");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 6), 0xc0100, 0) /* likely */;
        return 0;
    }
    v2 = sub_1411f53d0();
    v1->f0x18_64 = v2;
    if (v2 != 0) {
        v3 = (void *)v1 + 336;
        v1->f0x8_32 = 1;
        v1->f0x20_64 = (uint64_t)v3;
        v1->f0x28_64 = (uint64_t)v3;
        v1->f0x10_32 = 1;
        sub_141176570(a1, v1);
        sub_1411e3400(a1, 1);
        return 1;
    }
    sub_1411e1720();
    return 0;
}
