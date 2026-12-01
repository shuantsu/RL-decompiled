/* sub_14131b630 @ 0x14131b630
 * source (likely, from 3 reporter calls): providers\implementations\keymgmt\ecx_kmgmt.c:548-557
 * contains code of (likely; no name: none is this function's alone): ecx_gen_set_params (providers\implementations\keymgmt\ecx_kmgmt.c:548, in 2 functions)
 * 261 bytes, 15 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131b63b __chkstk
 *   0x14131b658 sub_141215d50
 *   0x14131b68f sub_14122e040
 *   0x14131b698 sub_1411f1920
 *   0x14131b6b0 sub_1411f1a40
 *   0x14131b6c1 sub_1411f1b40
 *   0x14131b6dd sub_141215d50
 *   0x14131b701 sub_1411e1720
 *   0x14131b717 sub_1411edbf0
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5aa10 "properties"
 *   0x141f80e7c "group"
 *   0x141fdf83c "x25519"
 *   0x141fdf844 "x448"
 *   0x141feff68 "providers\\implementations\\keymgmt\\ecx_kmgmt.c"
 *   0x141feff98 "ecx_gen_set_params"
 * interface:
 *   signature: i32@rax sub_14131b630(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14131b630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131b630_0) == 20, "");

struct s_14131b630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131b630_32) == 24, "");

struct s_14131b630_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131b630_33) == 24, "");

// 0x14131b630 sub_14131b630 (261 bytes)
// likely: the result (heuristic)
int32_t sub_14131b630(struct s_14131b630_0 *a1, void *a2)
{
    struct s_14131b630_32 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    struct s_14131b630_33 *v4;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_14131b630_32 *)sub_141215d50(a2, "group");
    if (v1 != NULL) {
        v2 = a1->f0x10_32;
        if (v2 == 0) {
            v3 = (uint64_t)"x25519";
        } else if (v2 != 1) {
            v3 = 0;
        } else {
            v3 = (uint64_t)"x448";
        }
        if (v1->f0x8_32 == 4 && v3 != 0) {
            if ((uint32_t)sub_14122e040() == 0) goto L_b11;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\keymgmt\\ecx_kmgmt.c", 548, "ecx_gen_set_params");
        sub_1411f1b40(57, 0x80106, 0) /* likely */;
        return 0;
    }
L_b11:
    v4 = (struct s_14131b630_33 *)sub_141215d50(a2, "properties");
    if (v4 != NULL) {
        if (v4->f0x8_32 != 4) {
            return 0;
        }
        sub_1411e1720();
        v5 = sub_1411edbf0(v4->f0x10_64, "providers\\implementations\\keymgmt\\ecx_kmgmt.c", 557) /* likely */;
        a1->f0x8_64 = v5;
        if (v5 == 0) {
            return 0;
        }
    }
    return 1;
}
