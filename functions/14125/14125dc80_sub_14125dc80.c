/* sub_14125dc80 @ 0x14125dc80
 * source (likely, from 1 reporter call): crypto\ec\ec_ameth.c:622
 * contains code of (likely; no name: none is this function's alone): ec_pkey_import_from (crypto\ec\ec_ameth.c:622)
 * 243 bytes, 8 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125dc90 __chkstk
 *   0x14125dca1 sub_1402790b0
 *   0x14125dcb1 sub_141227350
 *   0x14125dcbe sub_1411f1920
 *   0x14125dcd6 sub_1411f1a40
 *   0x14125dce6 sub_1411f1b40
 *   0x14125dd03 sub_141253e10
 *   0x14125dd12 sub_141254710
 *   0x14125dd27 sub_1412544c0
 *   0x14125dd3b sub_1411f9cb0
 *   0x14125dd5c sub_1412270e0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8fa40 "crypto\\ec\\ec_ameth.c"
 *   0x141f8fb10 "ec_pkey_import_from"
 * interface:
 *   signature: i32@rax sub_14125dc80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125dc80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125dc80_1) == 24, "");

struct s_1411f9cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140278ce0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125dc80 sub_14125dc80 (243 bytes)
// likely: the result (heuristic)
int32_t sub_14125dc80(void *a1, struct s_14125dc80_1 *a2)
{
    struct s_1411f9cb0_0 *v1;
    struct s_140278ce0_0 *v2;

    __chkstk();
    v1 = (struct s_1411f9cb0_0 *)sub_1402790b0(a2);
    v2 = (struct s_140278ce0_0 *)sub_141227350(a2->f0x8_64, a2->f0x10_64);
    if (v2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_ameth.c", 622, "ec_pkey_import_from");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 5), 0xc0100, 0) /* likely */;
        return 0;
    }
    if ((uint32_t)sub_141253e10(v2, a1) == 0) {
        sub_1412270e0(v2);
        return 0;
    }
    if ((uint32_t)sub_141254710(v2, a1) != 0) {
        if ((uint32_t)sub_1412544c0(v2, a1, 1) != 0) {
            if ((uint32_t)sub_1411f9cb0(v1, 408, v2) != 0) {
                return 1;
            }
        }
    }
    sub_1412270e0(v2);
    return 0;
}
