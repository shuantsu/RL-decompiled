/* sub_140dc6010 @ 0x140dc6010
 * 460 bytes, 26 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc601d sub_1406356c0
 *   0x140dc603c sub_1403973a0
 *   0x140dc606c sub_1406b8c00
 *   0x140dc6078 sub_1406bc870
 *   0x140dc60bc _wtoi (import)
 *   0x140dc60ce wcschr (import)
 *   0x140dc60e2 wcschr (import)
 *   0x140dc60f2 wcschr (import)
 *   0x140dc6106 wcschr (import)
 *   0x140dc6120 _wtoi (import)
 *   0x140dc6136 sub_1406dd8e0
 *   0x140dc615d sub_1403973a0
 *   0x140dc616d sub_14040eb30
 *   0x140dc617a sub_1406dbc80
 *   0x140dc619c sub_1403973a0
 *   0x140dc61c4 sub_1403963c0
 * structure: 15 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e419a0 u"MAKESECONDSCREEN"
 *   0x141e419c8 u"CLOSESECONDSCREEN"
 *   0x141e419f0 u"PARANOIDDEVICELOSTCHECKING"
 *   0x141e41a28 u"GParanoidDeviceLostChecking=%d"
 * globals:
 *   0x141e419c4 g_141e419c4 addr
 *   0x1422b51b8 g_1422b51b8 read|write 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 * interface:
 *   signature: i32@rax sub_140dc6010(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406356c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406356c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140dc6010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140dc6010_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc6010_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140dc6010_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140dc6010_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc6010_33) == 136, "");

struct s_14040eb30_0; /* likely: accessed elsewhere (types.h) */

// 0x140dc6010 sub_140dc6010 (460 bytes)
// likely: the result (heuristic)
int32_t sub_140dc6010(struct s_1406356c0_0 *a1, uint64_t a2, struct s_1403963c0_0 *a3)
{
    bool v1;
    struct s_14040eb30_0 *v2;
    struct s_140dc6010_32 *v3;
    void *v4;
    struct s_140dc6010_33 *v5;
    uint64_t v6, v7, v8, v9, v10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if ((uint32_t)sub_1406356c0(a1, a2, a3) /* likely */ != 0) {
        return 1;
    }
    if ((uint32_t)sub_1403973a0(&shadow_1, u"MAKESECONDSCREEN", 1) /* likely */ == 0) {
        if ((uint32_t)sub_1403973a0(&shadow_1, u"CLOSESECONDSCREEN", 1) /* likely */ == 0) {
            if ((uint32_t)sub_1403973a0(&shadow_1, u"PARANOIDDEVICELOSTCHECKING", 1) /* likely */ == 0) {
                return 0;
            }
            v1 = *(uint32_u *)&g_1422b51b8 == 0;
            *(uint32_u *)&g_1422b51b8 = v1;
            sub_1403963c0(a3, u"GParanoidDeviceLostChecking=%d", v1) /* likely */;
            return 1;
        }
        v2 = (struct s_14040eb30_0 *)sub_14040eb30(*(uint64_u *)&g_1424fb810);
        if (v2 != NULL) {
            sub_1406dbc80(v2);
            return 1;
        }
    } else {
        v3 = *(ptr_u *)&g_1424fb810;
        if (v3 == NULL) {
            return 1;
        }
        v4 = *(ptr_u *)&g_1424fb838;
        if (v4 == NULL) {
            *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
            sub_1406bc870();
            v4 = *(ptr_u *)&g_1424fb838;
            if (v4 == NULL) goto L_b9;
        }
        v5 = (struct s_140dc6010_33 *)v3->f0x50_64;
        if (v5 == NULL) {
            return 1;
        }
        while (v5 != v4) {
            v5 = (struct s_140dc6010_33 *)v5->f0x80_64;
            if (v5 == NULL) {
                return 1;
            }
        }
    L_b9:
        v6 = _wtoi(shadow_1) /* likely */;
        v7 = wcschr(shadow_1, 120) /* likely */;
        v8 = shadow_1;
        if (v7 == 0) {
            if (wcschr(v8, 88) /* likely */ == 0) {
                v9 = (uint64_t)&g_141e419c4;
            } else {
                v9 = wcschr(shadow_1, 88) /* likely */ + 2;
            }
        } else {
            v9 = wcschr(v8, 120) /* likely */ + 2;
        }
        shadow_1 = v9;
        v10 = _wtoi(v9) /* likely */;
        if ((uint32_t)v6 != 0) {
            if ((uint32_t)v10 != 0) {
                sub_1406dd8e0(v3, (uint32_t)v6, (uint32_t)v10);
            }
        }
    }
    return 1;
}
