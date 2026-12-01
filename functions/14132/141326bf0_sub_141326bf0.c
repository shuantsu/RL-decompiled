/* sub_141326bf0 @ 0x141326bf0
 * source (likely, from 5 reporter calls): providers\implementations\signature\mac_legacy_sig.c:81-82
 * contains code of (likely; no name: none is this function's alone): mac_newctx (providers\implementations\signature\mac_legacy_sig.c)
 * 313 bytes, 11 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141326c0b __chkstk
 *   0x141326c1e sub_14028edf0
 *   0x141326c39 sub_1411e1a00
 *   0x141326c4d sub_14122f1d0
 *   0x141326c6c sub_1411edbf0
 *   0x141326c7a sub_1411f1920
 *   0x141326c90 sub_1411f1a40
 *   0x141326ca0 sub_1411f1b40
 *   0x141326cb6 sub_1411e1720
 *   0x141326ccb sub_1411e1720
 *   0x141326cd3 sub_141216af0
 *   0x141326cfe sub_141216aa0
 *   0x141326d0e sub_141216ff0
 *   0x141326d1f sub_141216af0
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff4790 "providers\\implementations\\signature\\mac_legacy_sig.c"
 *   0x141ff47c8 "mac_newctx"
 * interface:
 *   signature: i64@rax sub_141326bf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141326bf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_141216ff0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141326bf0_32) == 32, "");

struct s_141216b50_0; /* likely: accessed elsewhere (types.h) */

struct s_141216ff0_16; /* likely: accessed elsewhere (types.h) */

// 0x141326bf0 sub_141326bf0 (313 bytes)
// likely: the result (heuristic)
uint64_t sub_141326bf0(struct s_14122f1d0_0 *a1, void *a2, uint64_t a3)
{
    struct s_141326bf0_32 *v1;
    uint64_t v2;
    struct s_141216b50_0 *v3;
    struct s_141216ff0_16 *v4;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    v1 = (struct s_141326bf0_32 *)sub_1411e1a00(32);
    if (v1 == NULL) {
        return 0;
    }
    v1->f0x0_64 = sub_14122f1d0(a1);
    if (a2 != NULL) {
        v2 = sub_1411edbf0(a2, "providers\\implementations\\signature\\mac_legacy_sig.c", 63) /* likely */;
        v1->f0x8_64 = v2;
        if (v2 == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\signature\\mac_legacy_sig.c", 64, "mac_newctx");
            sub_1411f1b40(57, 0xc0100, 0) /* likely */;
            v3 = NULL;
            goto L_b5;
        }
    }
    v3 = (struct s_141216b50_0 *)sub_141216aa0(v1->f0x0_64, a3, a2);
    if (v3 != NULL) {
        v4 = (struct s_141216ff0_16 *)sub_141216ff0(v3);
        v1->f0x18_64 = (uint64_t)v4;
        if (v4 != NULL) {
            sub_141216af0(v3);
            return (uint64_t)v1;
        }
    }
L_b5:
    sub_1411e1720();
    sub_1411e1720();
    sub_141216af0(v3);
    return 0;
}
