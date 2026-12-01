/* sub_14128f850 @ 0x14128f850
 * source (likely, from 1 reporter call): crypto\evp\e_aria.c:528
 * contains code of (likely; no name: none is this function's alone): aria_ccm_init_key (crypto\evp\e_aria.c:528)
 * 278 bytes, 11 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128f865 __chkstk
 *   0x14128f876 sub_140278d80
 *   0x14128f899 sub_1411f31e0
 *   0x14128f8a9 sub_1412dedf0
 *   0x14128f8d3 sub_1412dc860
 *   0x14128f8dc sub_1411f1920
 *   0x14128f8f4 sub_1411f1a40
 *   0x14128f905 sub_1411f1b40
 *   0x14128f93d memcpy (import)
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fa75e8 "crypto\\evp\\e_aria.c"
 *   0x141fa7628 "aria_ccm_init_key"
 * interface:
 *   signature: i32@rax sub_14128f850(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_14128f850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[8];
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[64];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f850_32) == 376, "");

// 0x14128f850 sub_14128f850 (278 bytes)
// likely: the result (heuristic)
int32_t sub_14128f850(struct s_140278d80_0 *a1, void *a2, uint64_t a3)
{
    struct s_14128f850_32 *v1;
    uint32_t v2;
    uint64_t v3;

    __chkstk();
    v1 = (struct s_14128f850_32 *)sub_140278d80(a1);
    if (a3 != 0) {
        if (a2 == NULL) goto L_b7;
    } else if (a2 == NULL) {
        return 1;
    }
    v2 = (uint32_t)sub_1411f31e0(a1) << 3;
    v3 = sub_1412dedf0(a2, v2, v1);
    sub_1412dc860((void *)v1 + 312, (uint16_t)v1->f0x12c_32, (uint8_t)v1->f0x128_32, v1, sub_1412de380);
    if ((int32_t)v3 <= -1) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\e_aria.c", 528, "aria_ccm_init_key");
        sub_1411f1b40(6, 176, 0) /* likely */;
        return 0;
    }
    v1->f0x170_64 = 0;
    v1->f0x118_32 = 1;
L_b7:
    if (a3 == 0) {
        return 1;
    }
    memcpy((void *)a1 + 40, a3, (int64_t)(int32_t)(15 - v1->f0x128_32)) /* likely */;
    v1->f0x11c_32 = 1;
    return 1;
}
