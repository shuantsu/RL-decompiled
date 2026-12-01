/* sub_1413191f0 @ 0x1413191f0
 * source (likely, from 1 reporter call): providers\implementations\keymgmt\dh_kmgmt.c
 * 380 bytes, 24 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413191fb __chkstk
 *   0x141319225 sub_141215d50
 *   0x141319277 sub_1412a1dd0
 *   0x141319286 sub_1411f1920
 *   0x14131929e sub_1411f1a40
 *   0x1413192af sub_1411f1b40
 *   0x1413192cb sub_141215d50
 *   0x1413192e4 sub_1412a1bc0
 *   0x1413192f1 sub_1412a1c40
 *   0x1413192fd sub_1411f1920
 *   0x14131931a sub_141215d50
 *   0x14131932b sub_141215960
 *   0x14131933e sub_141215d50
 *   0x14131934f sub_141215650
 * structure: 16 ifs, 0 switches, 1 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f46040 "default"
 *   0x141f80e7c "group"
 *   0x141f85630 "pbits"
 *   0x141f8cb14 "type"
 *   0x141f8d2b8 "priv_len"
 *   0x141fee0d0 "providers\\implementations\\keymgmt\\dh_kmgmt.c"
 *   0x141fee100 "dh_gen_common_set_params"
 * interface:
 *   signature: i32@rax sub_1413191f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413191f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413191f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[36];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[48];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413191f0_0) == 116, "");

struct s_1413191f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413191f0_32) == 24, "");

struct s_1413191f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413191f0_33) == 24, "");

struct s_1412a1c40_0; /* likely: accessed elsewhere (types.h) */

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215670_0; /* likely: accessed elsewhere (types.h) */

// 0x1413191f0 sub_1413191f0 (380 bytes)
// likely: the result (heuristic)
int32_t sub_1413191f0(struct s_1413191f0_0 *a1, void *a2)
{
    struct s_1413191f0_32 *v1;
    uint32_t v2, v5, v10;
    void *v3, *v7;
    uint64_t v4, v6;
    struct s_1413191f0_33 *v8;
    struct s_1412a1c40_0 *v9;
    struct s_141215ab0_0 *v11;
    struct s_141215670_0 *v12;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_1413191f0_32 *)sub_141215d50(a2, "type");
    if (v1 != NULL) {
        if (v1->f0x8_32 == 4) {
            v2 = a1->f0x70_32;
            v3 = (void *)v1->f0x10_64;
            v4 = 0;
            for (;;) {
                if (*(uint8_t *)(v3 + v4) != *(uint8_t *)("default" + v4)) {
                    v5 = (uint32_t)sub_1412a1dd0(v3, v2);
                    break;
                }
                if (v4 == 7) {
                    v5 = v2 == 4096;
                    break;
                }
                v4 = v4 + 1;
            }
            a1->f0x3c_32 = v5;
            if (v5 != -1) goto L_1413192c1;
        }
        sub_1411f1920();
        v6 = 535;
        v7 = (void *)"dh_gen_common_set_params";
        goto L_b11;
    }
L_1413192c1:
    v8 = (struct s_1413191f0_33 *)sub_141215d50(a2, "group");
    if (v8 != NULL) {
        if (v8->f0x8_32 == 4) {
            if (v8->f0x10_64 != 0) {
                v9 = (struct s_1412a1c40_0 *)sub_1412a1bc0();
                if (v9 != NULL) {
                    v10 = (uint32_t)sub_1412a1c40(v9);
                    a1->f0x14_32 = v10;
                    if (v10 != 0) goto L_b19;
                }
            }
        }
        sub_1411f1920();
        v6 = 548;
        v7 = (void *)"dh_gen_common_set_params";
        goto L_b11;
    }
L_b19:
    v11 = (struct s_141215ab0_0 *)sub_141215d50(a2, "pbits");
    if (v11 != NULL) {
        if ((uint32_t)sub_141215960(v11, (void *)a1 + 24) == 0) {
            return 0;
        }
    }
    v12 = (struct s_141215670_0 *)sub_141215d50(a2, "priv_len");
    if (v12 != NULL) {
        if ((uint32_t)sub_141215650(v12, (void *)a1 + 76) == 0) {
            return 0;
        }
    }
    return 1;
L_b11:
    sub_1411f1a40("providers\\implementations\\keymgmt\\dh_kmgmt.c", v6, v7);
    sub_1411f1b40(57, 0x80106, 0) /* likely */;
    return 0;
}
