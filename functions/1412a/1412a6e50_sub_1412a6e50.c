/* sub_1412a6e50 @ 0x1412a6e50
 * source (likely, from 1 reporter call): crypto\ui\ui_lib.c:544
 * contains code of (likely; no name: none is this function's alone): UI_process (crypto\ui\ui_lib.c:544)
 * 459 bytes, 31 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a6e61 __chkstk
 *   0x1412a6e7f (indirect)
 *   0x1412a6eae sub_1412f1b80
 *   0x1412a6ec0 sub_1411ec540
 *   0x1412a6edf sub_1411ec790
 *   0x1412a6eea (indirect)
 *   0x1412a6ef7 sub_1411ec540
 *   0x1412a6f0f (indirect)
 *   0x1412a6f3e sub_1411ec540
 *   0x1412a6f56 sub_1411ec790
 *   0x1412a6f61 (indirect)
 *   0x1412a6f73 sub_1411ec540
 *   0x1412a6f98 (indirect)
 *   0x1412a6fd4 sub_1411f1920
 *   0x1412a6fec sub_1411f1a40
 *   0x1412a7003 sub_1411f1b40
 * structure: 18 ifs, 0 switches, 2 loops, 7 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fba7f0 "crypto\\ui\\ui_lib.c"
 *   0x141fba870 "processing"
 *   0x141fba880 "opening session"
 *   0x141fba890 "writing strings"
 *   0x141fba8a0 "flushing"
 *   0x141fba8b0 "reading strings"
 *   0x141fba8c0 "closing session"
 *   0x141fba8d0 "UI_process"
 *   0x141fba8e0 "while %s"
 * interface:
 *   signature: i32@rax sub_1412a6e50(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412a66b0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1412a6e50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a6e50_0) == 44, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a6e50 sub_1412a6e50 (459 bytes)
// likely: the result (heuristic)
int32_t sub_1412a6e50(struct s_1412a6e50_0 *a1)
{
    uint64_t v1, v2, v5, v6, v8, v9, v11, v12, v15;
    uint32_t v3, v4, v10, v13;
    int32_t v7, v14;

    __chkstk();
    v1 = *(uint64_u *)(a1->f0x0_64 + 8);
    if (v1 != 0) {
        if ((int32_t)((fn_t)v1)(a1) /* likely */ <= 0) {
            v2 = (uint64_t)"opening session";
            v3 = 0xffffffff;
            goto L_b22;
        }
    }
    if ((a1->f0x28_32 & 0x100) != 0) {
        sub_1412f1b80(sub_1412a7500, a1) /* likely */;
    }
    if ((int32_t)sub_1411ec540(a1->f0x8_64) >= 1) {
        v4 = 0;
        for (;;) {
            v5 = a1->f0x0_64 + 16;
            if (*(uint64_u *)v5 == 0) goto continue_b9;
            v6 = sub_1411ec790(a1->f0x8_64, v4);
            if ((int32_t)((fn_t)*(uint64_u *)v5)(a1, v6) /* likely */ >= 1) goto continue_b9;
            v2 = (uint64_t)"writing strings";
            v3 = 0xffffffff;
            goto L_b22;
        continue_b9:
            v7 = v4 + 1;
            if (v7 < (int32_t)sub_1411ec540(a1->f0x8_64)) {
                v4 = v7;
            } else {
                break;
            }
        }
    }
    v8 = *(uint64_u *)(a1->f0x0_64 + 24);
    if (v8 != 0) {
        v9 = ((fn_t)v8)(a1) /* likely */;
        if ((uint32_t)v9 == -1) {
            a1->f0x28_32 = a1->f0x28_32 & 0xfffffffe;
            v2 = (uint64_t)"processing";
            v3 = 0xfffffffe;
            goto L_b22;
        }
        if ((uint32_t)v9 == 0) {
            v2 = (uint64_t)"flushing";
            v3 = v9 - 1;
            goto L_b22;
        }
    }
    if ((int32_t)sub_1411ec540(a1->f0x8_64) >= 1) {
        v10 = 0;
        for (;;) {
            v11 = a1->f0x0_64 + 32;
            if (*(uint64_u *)v11 == 0) goto continue_b19;
            v12 = sub_1411ec790(a1->f0x8_64, v10);
            v13 = (uint32_t)((fn_t)*(uint64_u *)v11)(a1, v12) /* likely */;
            if (v13 == -1) {
                a1->f0x28_32 = a1->f0x28_32 & 0xfffffffe;
                v2 = (uint64_t)"processing";
                v3 = 0xfffffffe;
                goto L_b22;
            }
            if (v13 != 0) goto continue_b19;
            v2 = (uint64_t)"reading strings";
            v3 = 0xffffffff;
            goto L_b22;
        continue_b19:
            v14 = v10 + 1;
            if (v14 < (int32_t)sub_1411ec540(a1->f0x8_64)) {
                v10 = v14;
            } else {
                break;
            }
        }
    }
    v2 = 0;
    v3 = 0;
L_b22:
    v15 = *(uint64_u *)(a1->f0x0_64 + 40);
    if (v15 != 0) {
        if ((int32_t)((fn_t)v15)(a1) /* likely */ <= 0) {
            v2 = v2 != 0 ? v2 : (uint64_t)"closing session";
            v3 = 0xffffffff;
            goto L_b28;
        }
    }
    if (v3 != -1) {
        return v3;
    }
L_b28:
    sub_1411f1920();
    sub_1411f1a40("crypto\\ui\\ui_lib.c", 544, "UI_process");
    sub_1411f1b40(40, 107, "while %s", v2) /* likely */;
    return v3;
}
