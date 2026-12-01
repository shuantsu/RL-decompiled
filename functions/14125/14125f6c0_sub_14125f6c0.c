/* sub_14125f6c0 @ 0x14125f6c0
 * source (likely, from 1 reporter call): crypto\ec\ecx_meth.c:395
 * contains code of (likely; no name: none is this function's alone): ecx_generic_import_from (crypto\ec\ecx_meth.c:395, in 4 functions)
 * 258 bytes, 12 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125f6db __chkstk
 *   0x14125f6ef sub_1402790b0
 *   0x14125f739 sub_141239f10
 *   0x14125f746 sub_1411f1920
 *   0x14125f75e sub_1411f1a40
 *   0x14125f76e sub_1411f1b40
 *   0x14125f77e sub_1412a9500
 *   0x14125f78f sub_1411f9cb0
 *   0x14125f7a0 sub_141239e90
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f904b0 "crypto\\ec\\ecx_meth.c"
 *   0x141f90548 "ecx_generic_import_from"
 * interface:
 *   signature: i32@rax sub_14125f6c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125f6c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125f6c0_1) == 24, "");

struct s_1411f9cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125f6c0 sub_14125f6c0 (258 bytes)
// likely: the result (heuristic)
int32_t sub_14125f6c0(void *a1, struct s_14125f6c0_1 *a2, uint32_t a3)
{
    struct s_1411f9cb0_0 *v1;
    bool v2;
    uint64_t v3;
    struct s_1402790a0_0 *v4;

    __chkstk();
    v1 = (struct s_1411f9cb0_0 *)sub_1402790b0(a2);
    v2 = a3 == 1034;
    if (v2 || a3 == 1087) {
        v3 = v2 ? (uint32_t)0 : 2;
    } else {
        v3 = a3 == 1035 ? (uint32_t)1 : 3;
    }
    v4 = (struct s_1402790a0_0 *)sub_141239f10(a2->f0x8_64, v3, 0, a2->f0x10_64);
    if (v4 != NULL) {
        if ((uint32_t)sub_1412a9500(v4, a1, 1) != 0) {
            if ((uint32_t)sub_1411f9cb0(v1, a3, v4) != 0) {
                return 1;
            }
        }
        sub_141239e90(v4);
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecx_meth.c", 395, "ecx_generic_import_from");
        sub_1411f1b40((uint32_t)((uint64_t)v4 + 5), 0xc0100, 0) /* likely */;
    }
    return 0;
}
