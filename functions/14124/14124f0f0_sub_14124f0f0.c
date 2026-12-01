/* sub_14124f0f0 @ 0x14124f0f0
 * source (likely, from 1 reporter call): crypto\evp\ctrl_params_translate.c
 * 245 bytes, 14 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124f100 __chkstk
 *   0x14124f110 default_check
 *   0x14124f138 atoi (import)
 *   0x14124f140 sub_1412a1d50
 *   0x14124f148 sub_1411f30a0
 *   0x14124f156 sub_1411f1920
 *   0x14124f16e sub_1411f1a40
 *   0x14124f17f sub_1411f1b40
 *   0x14124f199 sub_1412a1d50
 *   0x14124f1a1 sub_1411f30a0
 *   0x14124f1af sub_1411f1920
 * tail calls:
 *   default_fixup_args
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8cfa8 "crypto\\evp\\ctrl_params_translate.c"
 *   0x141f8d120 "fix_dh_nid5114"
 * interface:
 *   signature: i64@rax sub_14124f0f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124f0f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124f0f0_2) == 40, "");

struct s_1412515d0_1; /* likely: accessed elsewhere (types.h) */

// 0x14124f0f0 sub_14124f0f0 (245 bytes)
// likely: the result (heuristic)
uint64_t sub_14124f0f0(uint64_t a1, struct s_1412515d0_1 *a2, struct s_14124f0f0_2 *a3)
{
    uint64_t v1, v2, v3, v5, v6, v7;
    void *v4;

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
        if (v2 != 0) {
            a3->f0x1c_32 = 0;
            return default_fixup_args((uint32_t)a1, a2, a3);
        }
        sub_1411f1920();
        v3 = 1034;
        v4 = (void *)"fix_dh_nid5114";
    } else {
        if ((uint32_t)a1 != 4) {
            return default_fixup_args((uint32_t)a1, a2, a3);
        }
        v5 = a3->f0x20_64;
        if (v5 == 0) {
            return 0;
        }
        v6 = atoi(v5) /* likely */;
        v7 = sub_1411f30a0(sub_1412a1d50((uint32_t)v6));
        a3->f0x20_64 = v7;
        if (v7 != 0) {
            a3->f0x1c_32 = 0;
            return default_fixup_args((uint32_t)a1, a2, a3);
        }
        sub_1411f1920();
        v3 = 1046;
        v4 = (void *)"fix_dh_nid5114";
    }
    sub_1411f1a40("crypto\\evp\\ctrl_params_translate.c", v3, v4);
    sub_1411f1b40(6, 222, 0) /* likely */;
    return 0;
}
