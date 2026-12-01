/* sub_140d326a0 @ 0x140d326a0
 * 440 bytes, 28 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d326c4 sub_1405b0530
 *   0x140d32700 sub_1406b8c00
 *   0x140d3270c sub_1406bc870
 *   0x140d3275b sub_140d42c70
 *   0x140d327b0 sub_140ba5580
 *   0x140d327bc sub_140ba6ef0
 *   0x140d327e1 sub_1403c3700
 *   0x140d32801 sub_140ba5580
 *   0x140d3280d sub_140ba6ef0
 *   0x140d3282e sub_1403c3700
 *   0x140d32836 sub_140d42c70
 * structure: 17 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e129f0 u"engine-ini:Engine.Engine.NetworkDevice"
 *   0x141e12a40 u"engine-ini:Engine.Engine.FallbackNetworkDevice"
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250a698 g_14250a698 read|write 8
 * interface:
 *   signature: i8@rax sub_140d326a0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_140d326a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d326a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d326a0_32) == 88, "");

struct s_140d326a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d326a0_34 * */
    uint8_t _pad_0x58[2312];
    uint64_t f0x960_64; /* struct s_140d326a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d326a0_33) == 2408, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140d326a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d326a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d326a0_34) == 136, "");

struct s_140d326a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_140d326a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d326a0_35) == 232, "");

struct s_140d326a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d326a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d326a0_36) == 136, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d326a0 sub_140d326a0 (440 bytes)
// likely: the result (heuristic)
int8_t sub_140d326a0(void)
{
    struct s_1405b0530_0 *v1;
    struct s_140d326a0_32 *v2;
    struct s_140d326a0_33 *v3, *v5;
    void *v4;
    struct s_140d326a0_34 *v6;
    struct s_140d326a0_35 *v7;
    uint64_t v8, v11;
    struct s_140d326a0_36 *v9;
    struct s_1403ab3f0_0 *v10;
    struct s_1403ab3f0_0 *v12;
    bool v13;

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_140d326a0_32 *)sub_1405b0530(v1, 0);
        if (v2 != NULL) goto L_b14;
    }
    v3 = *(ptr_u *)&g_1424fb810;
    if (v3 != NULL) {
        v4 = *(ptr_u *)&g_1424fb838;
        if (v4 != NULL) {
            v5 = v3;
        } else {
            *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
            sub_1406bc870();
            v4 = *(ptr_u *)&g_1424fb838;
            v5 = *(ptr_u *)&g_1424fb810;
            if (v4 == NULL) goto L_b12;
        }
        v6 = (struct s_140d326a0_34 *)v3->f0x50_64;
        if (v6 != NULL) {
            while (v6 != v4) {
                v6 = (struct s_140d326a0_34 *)v6->f0x80_64;
                if (v6 == NULL) goto L_b14;
            }
        L_b12:
            v7 = (struct s_140d326a0_35 *)v5->f0x960_64;
            if (v7 != NULL) {
                v2 = (struct s_140d326a0_32 *)v7->f0xe0_64;
            }
        }
    L_b14:
        if (v2 != NULL) {
            v8 = sub_140d42c70();
            if (v8 == 0) {
                return v2 != NULL;
            }
            v9 = (struct s_140d326a0_36 *)v2->f0x50_64;
            while (v9 != NULL) {
                if ((uint64_t)v9 == v8) {
                    return v2 != NULL;
                }
                v9 = (struct s_140d326a0_36 *)v9->f0x80_64;
            }
            return (uint64_t)0 != 0;
        }
    }
    v10 = *(ptr_u *)&g_14250a698;
    if (v10 == NULL) {
        *(uint64_u *)&g_14250a698 = sub_140ba5580(u"Engine");
        sub_140ba6ef0();
        v10 = *(ptr_u *)&g_14250a698;
    }
    v11 = sub_1403c3700(v10, 0, u"engine-ini:Engine.Engine.NetworkDevice", 0, 8192, 0);
    if (v11 == 0) {
        v12 = *(ptr_u *)&g_14250a698;
        if (v12 == NULL) {
            *(uint64_u *)&g_14250a698 = sub_140ba5580(u"Engine");
            sub_140ba6ef0();
            v12 = *(ptr_u *)&g_14250a698;
        }
        v11 = sub_1403c3700(v12, 0, u"engine-ini:Engine.Engine.FallbackNetworkDevice", 0, 0, 0);
    }
    v13 = v11 == sub_140d42c70();
    return v13;
}
