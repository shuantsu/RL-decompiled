/* sub_14124f1f0 @ 0x14124f1f0
 * source (likely, from 1 reporter call): crypto\evp\ctrl_params_translate.c:1077
 * contains code of (likely; no name: none is this function's alone): fix_dh_paramgen_type (crypto\evp\ctrl_params_translate.c:1077)
 * 201 bytes, 11 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124f200 __chkstk
 *   0x14124f210 default_check
 *   0x14124f22c atoi (import)
 *   0x14124f234 sub_1412a1d90
 *   0x14124f245 sub_1411f1920
 *   0x14124f25d sub_1411f1a40
 *   0x14124f26d sub_1411f1b40
 *   0x14124f2a4 default_fixup_args
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8cfa8 "crypto\\evp\\ctrl_params_translate.c"
 *   0x141f8d130 "fix_dh_paramgen_type"
 * interface:
 *   signature: i64@rax sub_14124f1f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124f1f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124f1f0_2) == 40, "");

struct s_1412515d0_1; /* likely: accessed elsewhere (types.h) */

// 0x14124f1f0 sub_14124f1f0 (201 bytes)
// likely: the result (heuristic)
uint64_t sub_14124f1f0(uint64_t a1, struct s_1412515d0_1 *a2, struct s_14124f1f0_2 *a3)
{
    uint64_t v1, v2, v3, v4;

    __chkstk();
    v1 = default_check(a1, a2);
    if ((int32_t)v1 < 1) {
        return v1;
    }
    if (a3->f0x8_32 != 2) {
        return 0;
    }
    if ((uint32_t)a1 != 4) {
        v1 = default_fixup_args((uint32_t)a1, a2, a3);
        return v1;
    }
    v2 = atoi(a3->f0x20_64) /* likely */;
    v3 = sub_1412a1d90((uint32_t)v2);
    a3->f0x20_64 = v3;
    if (v3 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\ctrl_params_translate.c", 1077, "fix_dh_paramgen_type");
        sub_1411f1b40((uint32_t)a1 + 2, 222, 0) /* likely */;
        return 0;
    }
    v4 = 0xffffffffffffffff;
    do {
        v4 = v4 + 1;
    } while (*(uint8_t *)(v3 + v4) != 0);
    a3->f0x1c_32 = v4;
    v1 = default_fixup_args((uint32_t)a1, a2, a3);
    return v1;
}
