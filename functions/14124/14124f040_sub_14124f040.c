/* sub_14124f040 @ 0x14124f040
 * source (likely, from 1 reporter call): crypto\evp\ctrl_params_translate.c:1007
 * contains code of (likely; no name: none is this function's alone): fix_dh_nid (crypto\evp\ctrl_params_translate.c:1007)
 * 176 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124f050 __chkstk
 *   0x14124f060 default_check
 *   0x14124f077 sub_1412a1d50
 *   0x14124f07f sub_1411f30a0
 *   0x14124f08d sub_1411f1920
 *   0x14124f0a5 sub_1411f1a40
 *   0x14124f0b5 sub_1411f1b40
 *   0x14124f0db default_fixup_args
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8cfa8 "crypto\\evp\\ctrl_params_translate.c"
 *   0x141f8d110 "fix_dh_nid"
 * interface:
 *   signature: i64@rax sub_14124f040(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124f040_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124f040_2) == 40, "");

struct s_1412515d0_1; /* likely: accessed elsewhere (types.h) */

// 0x14124f040 sub_14124f040 (176 bytes)
// likely: the result (heuristic)
uint64_t sub_14124f040(uint64_t a1, struct s_1412515d0_1 *a2, struct s_14124f040_2 *a3)
{
    uint64_t v1, v2;

    __chkstk();
    v1 = default_check(a1, a2);
    if ((int32_t)v1 < 1) {
        return v1;
    }
    if (a3->f0x8_32 != 2) {
        return 0;
    }
    if ((uint32_t)a1 == 1) {
        v2 = sub_1411f30a0(sub_1412a1d50(a3->f0x1c_32));
        a3->f0x20_64 = v2;
        if (v2 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\ctrl_params_translate.c", 1007, "fix_dh_nid");
            sub_1411f1b40((uint32_t)a1 + 5, 222, 0) /* likely */;
            return 0;
        }
        a3->f0x1c_32 = 0;
    }
    v1 = default_fixup_args((uint32_t)a1, a2, a3);
    return v1;
}
