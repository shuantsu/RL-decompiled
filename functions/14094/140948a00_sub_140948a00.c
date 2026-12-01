/* sub_140948a00 @ 0x140948a00
 * 256 bytes, 18 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140948a30 sub_1406b8c00
 *   0x140948a3c sub_1406bc870
 *   0x140948a8d sub_1406b8c00
 *   0x140948a99 sub_1406bc870
 *   0x140948ad2 sub_1403963c0
 *   0x140948ae5 sub_1406e8150
 * structure: 13 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cec800 u"AWorldInfo::CommitMapChange being called without a pending m..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 * interface:
 *   signature: void sub_140948a00()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140948a00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140948a00_33 * */
    uint8_t _pad_0x58[2564];
    uint32_t f0xa5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948a00_32) == 2656, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140948a00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140948a00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948a00_33) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140948a00 sub_140948a00 (256 bytes)
// likely: that there is no result (heuristic)
void sub_140948a00(void)
{
    struct s_140948a00_32 *v1, *v3;
    void *v2;
    struct s_140948a00_33 *v4, *v5;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_1424fb838;
    if (v2 != NULL) {
        v3 = v1;
    } else {
        *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
        sub_1406bc870();
        v2 = *(ptr_u *)&g_1424fb838;
        v3 = *(ptr_u *)&g_1424fb810;
        if (v2 == NULL) goto L_b8;
    }
    v4 = (struct s_140948a00_33 *)v1->f0x50_64;
    if (v4 == NULL) {
        return;
    }
    while (v4 != v2) {
        v4 = (struct s_140948a00_33 *)v4->f0x80_64;
        if (v4 == NULL) {
            return;
        }
    }
L_b8:
    if (v3 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"AWorldInfo::CommitMapChange being called without a pending map change!") /* likely */;
        return;
    }
    if (v2 == NULL) {
        *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
        sub_1406bc870();
        v2 = *(ptr_u *)&g_1424fb838;
        if (v2 == NULL) goto L_b16;
    }
    v5 = (struct s_140948a00_33 *)v3->f0x50_64;
    if (v5 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"AWorldInfo::CommitMapChange being called without a pending map change!") /* likely */;
        return;
    }
    while (v5 != v2) {
        v5 = (struct s_140948a00_33 *)v5->f0x80_64;
        if (v5 == NULL) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"AWorldInfo::CommitMapChange being called without a pending map change!") /* likely */;
            return;
        }
    }
L_b16:
    if ((uint32_t)sub_1406e8150(v3) != 0) {
        v1->f0xa5c_32 = v1->f0xa5c_32 | 0x20;
        return;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"AWorldInfo::CommitMapChange being called without a pending map change!") /* likely */;
    return;
}
