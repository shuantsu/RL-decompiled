/* sub_14131be10 @ 0x14131be10
 * source (likely, from 5 reporter calls): providers\implementations\keymgmt\ecx_kmgmt.c:487-557
 * contains code of (likely; no name: none is this function's alone): ecx_gen_set_params (providers\implementations\keymgmt\ecx_kmgmt.c:548, in 2 functions)
 * 371 bytes, 19 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131be26 __chkstk
 *   0x14131be36 sub_14122f1d0
 *   0x14131be3e sub_14028edf0
 *   0x14131be65 sub_1411e1a00
 *   0x14131be89 sub_141215d50
 *   0x14131bec3 sub_14122e040
 *   0x14131becc sub_1411f1920
 *   0x14131bee4 sub_1411f1a40
 *   0x14131bef5 sub_1411f1b40
 *   0x14131bf06 sub_141215d50
 *   0x14131bf2a sub_1411e1720
 *   0x14131bf40 sub_1411edbf0
 *   0x14131bf5e sub_1411e1720
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5aa10 "properties"
 *   0x141f80e7c "group"
 *   0x141fdf83c "x25519"
 *   0x141fdf844 "x448"
 *   0x141feff68 "providers\\implementations\\keymgmt\\ecx_kmgmt.c"
 *   0x141feff98 "ecx_gen_set_params"
 * interface:
 *   signature: i64@rax sub_14131be10(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14131be10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131be10_32) == 24, "");

struct s_14131be10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131be10_33) == 24, "");

struct s_14131be10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131be10_34) == 24, "");

// 0x14131be10 sub_14131be10 (371 bytes)
// likely: the result (heuristic)
uint64_t sub_14131be10(struct s_14122f1d0_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint64_t v1, v5, v7;
    struct s_14131be10_32 *v2;
    struct s_14131be10_33 *v3;
    uint32_t v4;
    struct s_14131be10_34 *v6;

    __chkstk();
    v1 = sub_14122f1d0(a1);
    if ((uint32_t)sub_14028edf0() != 0) {
        v2 = (struct s_14131be10_32 *)sub_1411e1a00(24);
        if (v2 == NULL) {
            sub_1411e1720();
            return 0;
        }
        v2->f0x0_64 = v1;
        v2->f0x10_32 = a4;
        v2->f0x14_32 = a2;
        v3 = (struct s_14131be10_33 *)sub_141215d50(a3, "group");
        if (v3 != NULL) {
            v4 = v2->f0x10_32;
            if (v4 == 0) {
                v5 = (uint64_t)"x25519";
            } else if (v4 != 1) {
                v5 = 0;
            } else {
                v5 = (uint64_t)"x448";
            }
            if (v3->f0x8_32 == 4 && v5 != 0) {
                if ((uint32_t)sub_14122e040() == 0) goto L_b12;
            }
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\keymgmt\\ecx_kmgmt.c", 548, "ecx_gen_set_params");
            sub_1411f1b40(57, 0x80106, 0) /* likely */;
            sub_1411e1720();
            return 0;
        }
    L_b12:
        v6 = (struct s_14131be10_34 *)sub_141215d50(a3, "properties");
        if (v6 == NULL) {
            return (uint64_t)v2;
        }
        if (v6->f0x8_32 == 4) {
            sub_1411e1720();
            v7 = sub_1411edbf0(v6->f0x10_64, "providers\\implementations\\keymgmt\\ecx_kmgmt.c", 557) /* likely */;
            v2->f0x8_64 = v7;
            if (v7 != 0) {
                return (uint64_t)v2;
            }
        }
        sub_1411e1720();
        return 0;
    }
    return 0;
}
