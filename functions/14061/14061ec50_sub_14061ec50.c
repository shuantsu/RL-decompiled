/* sub_14061ec50 @ 0x14061ec50
 * 557 bytes, 30 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061ec80 sub_140312940
 *   0x14061ecd5 sub_1402d7bd0
 *   0x14061ecf3 sub_140324c10
 *   0x14061ed18 memcpy (import)
 *   0x14061ed7b sub_140324c10
 *   0x14061eda5 memcpy (import)
 *   0x14061edc9 sub_140312940
 *   0x14061edd8 sub_140324820
 *   0x14061ee04 sub_1403963c0
 *   0x14061ee26 sub_1403963c0
 *   0x14061ee44 sub_1403963c0
 *   0x14061ee57 sub_140324820
 * structure: 15 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c3fcf8 "<NO SUBTITLE>"
 *   0x141c3fd08 u"Subtitle:  %s"
 *   0x141c3fd28 u"Comment:   %s"
 *   0x141c3fd48 u"Mature:    Yes"
 *   0x141c3fd68 u"Mature:    No"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141c3ca06 g_141c3ca06 arg
 * interface:
 *   signature: void sub_14061ec50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14061ec50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint8_t f0x7c_8;
    uint8_t _pad_0x7d[11];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[980];
    uint64_t f0x468_64; /* pointer */
    uint32_t f0x470_32;
    uint8_t _pad_0x474[4];
    uint64_t f0x478_64;
    uint32_t f0x480_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061ec50_0) == 1156, "");

// 0x14061ec50 sub_14061ec50 (557 bytes)
// likely: that there is no result (heuristic)
void sub_14061ec50(struct s_14061ec50_0 *a1, struct s_1403963c0_0 *a2)
{
    uint64_t v1, v3, v10, v11, v14, v15, v18, v20, v21, v23, v24;
    int32_t v2, v6, v8, v9, v12, v16;
    void *v4;
    uint32_t v5, v13, v19, v22;
    bool v7, v17;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    sub_140312940(&local_48, &g_141c3ca06);
    if ((int32_t)a1->f0x470_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = a1->f0x468_64 + v1;
            v4 = (void *)(v3 + 8);
            v5 = *(uint32_u *)v4;
            if (v5 == 0) goto continue_b9;
            v6 = *(uint32_u *)local_40;
            v7 = v6 == 0;
            v8 = v6 + (v7 ? v5 : v5 - 1);
            *(uint32_u *)local_40 = v8;
            v9 = *(uint32_u *)&local_40[4];
            if (v8 <= v9) {
                v10 = local_48;
            } else {
                v11 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 2);
                *(uint32_u *)&local_40[4] = v11;
                v10 = local_48;
                if (v10 != 0 || (int32_t)v11 >= 1) {
                    v10 = sub_140324c10(v10, (uint32_t)(v11 << 1), 8) /* likely */;
                    local_48 = v10;
                }
            }
            memcpy(v10 + ((int64_t)(v7 ? v6 : v6 - 1) << 1), *(uint64_u *)v3, (int64_t)*(int32_u *)v4 << 1) /* likely */;
        continue_b9:
            v12 = v2 + 1;
            v1 = v1 + 24;
            v2 = v12;
        } while (v2 < (int32_t)a1->f0x470_32);
    }
    v13 = *(uint32_u *)local_40;
    if ((v13 == 0 ? 0 : v13 - 1) != 0) {
        v14 = v13;
        v15 = local_48;
    } else if ((void *)&local_48 == &a1->f0x88_64) {
        v14 = v13;
        v15 = local_48;
    } else {
        v16 = a1->f0x90_32;
        *(uint32_u *)&local_40[4] = v16;
        *(uint32_u *)local_40 = v16;
        v15 = local_48;
        if (v15 == 0) {
            if (v16 < 1) {
                v17 = v16 == 0;
                v14 = (uint32_t)v16;
                v18 = 0;
                goto L_b15;
            }
        }
        v18 = sub_140324c10(v15, (uint32_t)(v16 << 1), 8) /* likely */;
        local_48 = v18;
        v19 = *(uint32_u *)local_40;
        v17 = v19 == 0;
        v14 = v19;
        v15 = v18;
    L_b15:
        if (!v17) {
            if (a1->f0x90_32 == 0) {
                v20 = (uint64_t)&g_141a682c0;
            } else {
                v20 = a1->f0x88_64;
            }
            memcpy(v18, v20, (int64_t)(int32_t)v14 << 1, v15) /* likely */;
            v14 = *(uint32_u *)local_40;
            v15 = local_48;
        }
    }
    if (((uint32_t)v14 == 0 ? 0 : (uint32_t)(v14 - 1)) == 0) {
        sub_140312940(&local_38, "<NO SUBTITLE>");
        v21 = local_48;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
        }
        v15 = local_38;
        local_48 = v15;
        v22 = local_30;
        *(uint32_u *)local_40 = v22;
        *(uint32_u *)&local_40[4] = local_2c;
        v14 = v22;
    }
    sub_1403963c0(a2, u"Subtitle:  %s", (uint32_t)v14 != 0 ? v15 : (uint64_t)&g_141a682c0, v15) /* likely */;
    if (a1->f0x480_32 == 0) {
        v23 = (uint64_t)&g_141a682c0;
    } else {
        v23 = a1->f0x478_64;
    }
    sub_1403963c0(a2, u"Comment:   %s", v23) /* likely */;
    sub_1403963c0(a2, (a1->f0x7c_8 & 0x20) != 0 ? (uint64_t)u"Mature:    Yes" : (uint64_t)u"Mature:    No") /* likely */;
    *(uint64_u *)local_40 = 0;
    v24 = local_48;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
    }
    return;
}
