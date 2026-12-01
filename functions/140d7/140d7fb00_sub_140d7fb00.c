/* sub_140d7fb00 @ 0x140d7fb00
 * 413 bytes, 22 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7fb40 sub_140d6f690
 *   0x140d7fbc5 sub_140d8d830
 *   0x140d7fbdd EOS_Platform_GetUIInterface (import)
 *   0x140d7fc0d EOS_UI_ShowReportVoice (import)
 *   0x140d7fc7e sub_140d6f8c0
 *   0x140d7fc93 sub_140d6f8c0
 * structure: 12 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250f480 g_14250f480 read 8
 *   0x14250f4b8 g_14250f4b8 addr
 *   0x14250f4c0 g_14250f4c0 read 8
 *   0x14250f4c8 g_14250f4c8 read 8
 *   0x14250f700 g_14250f700 read 8
 *   0x14250fda8 g_14250fda8 read 8
 * interface:
 *   signature: void sub_140d7fb00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d7fb00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d7fb00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint64_t f0x3e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7fb00_0) == 1008, "");

struct s_140d7fb00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7fb00_32) == 80, "");

// 0x140d7fb00 sub_140d7fb00 (413 bytes)
// likely: that there is no result (heuristic)
void sub_140d7fb00(struct s_140d7fb00_0 *a1)
{
    struct s_140d7fb00_32 *v1;
    void *v2, *v10, *v12, *v14;
    uint64_t v3, v4, v7, v8, v15, v18;
    int32_t v5, v11, v13;
    bool v6;
    uint32_t v9, v16, v17;
    uint8_t local_48[24];
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;

    v1 = *(ptr_u *)&g_14250f700;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x48_64;
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x3e8_64;
    v4 = sub_140d6f690(__noarg, 0);
    v5 = *(uint64_u *)&g_14250f4c8;
    v6 = v5 == 0;
    if (!v6) {
        v7 = *(uint64_u *)&g_14250f4c0;
        v8 = ((v7 == 0 ? (uint64_t)&g_14250f4b8 : 0) | v7) + ((((int64_t)v5 - 1) & (int32_t)v4) << 2);
        v9 = *(uint32_u *)v8;
        v10 = *(ptr_u *)&g_14250f480;
        v11 = v9;
        while (v11 != -1) {
            v12 = v10 + (int64_t)v11 * 24;
            if (*(uint64_u *)v12 != v4) goto continue_140d7fba5;
            if ((v12 == NULL ? 0 : (uint64_t)v12 + 8) == 0) break;
            if (!v6) {
                v13 = *(uint32_u *)v8;
                do {
                    v14 = v10 + (int64_t)v13 * 24;
                    if (*(uint64_u *)v14 != v4) goto continue_140d7fc71;
                    if (v14 == NULL) break;
                    v15 = sub_140d6f8c0(v3, *(uint32_u *)(v14 + 8));
                    goto L_b8;
                continue_140d7fc71:
                    v16 = *(uint32_u *)(v14 + 16);
                    v13 = v16;
                } while (v13 != -1);
            }
            v15 = sub_140d6f8c0(v3, 0);
            goto L_b8;
        continue_140d7fba5:
            v17 = *(uint32_u *)(v12 + 16);
            v11 = v17;
        }
    }
    v15 = 0;
L_b8:
    local_28 = 0;
    local_20 = 0;
    if ((uint32_t)sub_140d8d830(v2, v15, local_30) != 0) {
        v18 = EOS_Platform_GetUIInterface(*(uint64_u *)&g_14250fda8) /* likely */;
        EOS_UI_ShowReportVoice(v18, local_48, 0, AK__TempAlloc__DumpTempAllocsToFile, 1, v4, local_20) /* likely */;
    }
    return;
}
