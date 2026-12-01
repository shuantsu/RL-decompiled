/* sub_141219800 @ 0x141219800
 * 435 bytes, 33 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121980c __chkstk
 *   0x141219863 sub_1402790a0
 *   0x14121986b sub_14071e180
 *   0x14121987b (indirect)
 *   0x1412198c5 sub_1402790a0
 *   0x1412198cd sub_14071e180
 *   0x1412198dd (indirect)
 *   0x141219909 sub_1402790a0
 *   0x141219911 sub_14071e180
 *   0x141219921 (indirect)
 *   0x141219947 sub_1402790a0
 *   0x141219966 sub_141215d50
 *   0x141219983 sub_141218a30
 * structure: 16 ifs, 0 switches, 1 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141219800(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_141219800_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_141219800_32 * */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141219800_0) == 56, "");

struct s_141219800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[64];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141219800_32) == 200, "");

struct s_14071e180_0; /* likely: accessed elsewhere (types.h) */

// 0x141219800 sub_141219800 (435 bytes)
// likely: the result (heuristic)
uint64_t sub_141219800(struct s_141219800_0 *a1, void *a2)
{
    uint64_t v1, v5, v6, v10, v12;
    uint32_t v2, v3;
    struct s_141219800_32 *v4, *v7, *v9, *v11;
    struct s_14071e180_0 *v8;
    void *v13, *v14;

    __chkstk();
    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    if (a1->f0x20_64 == 0) {
        v1 = sub_141218a30(a1, a2) /* likely */;
        return v1;
    }
    v2 = a1->f0x0_32;
    if (v2 != 2048) {
        v3 = v2 - 16;
        if ((v3 <= 48 && ((uint64_t)0x1000000010001 >> ((uint64_t)v3 & 0x3f)) & 1) || v2 == 128 || v2 == 256) {
            v4 = (struct s_141219800_32 *)a1->f0x28_64;
            if (v4 != NULL) {
                if (v4->f0xc0_64 != 0) {
                    v5 = sub_14071e180(sub_1402790a0(v4));
                    v6 = ((fn_t)*(uint64_u *)(a1->f0x28_64 + 192))(a1->f0x30_64, v5) /* likely */;
                    goto L_b24;
                }
            }
        }
        if (((v2 - 512) & 0xfffffdff) == 0) {
            v7 = (struct s_141219800_32 *)a1->f0x28_64;
            if (v7 != NULL && v7->f0x70_64 != 0) {
                v8 = (struct s_14071e180_0 *)sub_1402790a0(v7);
                goto L_b18;
            }
        }
        if (((v2 - 4096) & 0xffffefff) != 0) {
            v6 = 0;
            goto L_b24;
        }
        v9 = (struct s_141219800_32 *)a1->f0x28_64;
        if (v9 == NULL) {
            v6 = 0;
            goto L_b24;
        }
        if (v9->f0x70_64 == 0) {
            v6 = 0;
            goto L_b24;
        }
        v8 = (struct s_14071e180_0 *)sub_1402790a0(v9);
    L_b18:
        v10 = sub_14071e180(v8);
        v6 = ((fn_t)*(uint64_u *)(a1->f0x28_64 + 112))(a1->f0x30_64, v10) /* likely */;
    } else {
        v11 = (struct s_141219800_32 *)a1->f0x28_64;
        if (v11 == NULL) {
            v6 = 0;
        } else if (v11->f0x78_64 == 0) {
            v6 = 0;
        } else {
            v12 = sub_14071e180(sub_1402790a0(v11));
            v6 = ((fn_t)*(uint64_u *)(a1->f0x28_64 + 120))(a1->f0x30_64, v12) /* likely */;
        }
    }
L_b24:
    v13 = *(ptr_u *)a2;
    if (v13 == NULL) {
        v1 = sub_141218a30(a1, a2) /* likely */;
        return v1;
    }
    v14 = a2;
    for (;;) {
        if (sub_141215d50(v6, v13) == 0) break;
        v14 = v14 + 40;
        v13 = *(ptr_u *)v14;
        if (v13 == NULL) {
            v1 = sub_141218a30(a1, a2) /* likely */;
            return v1;
        }
    }
    return 0xfffffffe;
}
