/* sub_140e55ae0 @ 0x140e55ae0
 * 410 bytes, 22 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e55b1b sub_14039caf0
 *   0x140e55b34 sub_140397080
 *   0x140e55b66 sub_140324c10
 *   0x140e55b98 memcpy (import)
 *   0x140e55bb8 sub_1403963c0
 *   0x140e55bcb sub_140324820
 *   0x140e55be0 sub_140324820
 *   0x140e55bfc sub_1402d2f10
 *   0x140e55c0e sub_1406e4490
 *   0x140e55c29 (indirect)
 *   0x140e55c49 sub_1402d2f10
 *   0x140e55c5c sub_140324820
 * structure: 12 ifs, 0 switches, 0 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e50198 u"-HttpURL="
 *   0x141e501b0 u"DS HTTP URL ==%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e30 g_1423b8e30 read 4
 * interface:
 *   signature: i64@rax sub_140e55ae0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e55ae0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140e55ae0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e55ae0_1) == 16, "");

struct s_140e55ae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[31];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e55ae0_0) == 132, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e55ae0 sub_140e55ae0 (410 bytes)
// likely: the result; parameter a3 (heuristic)
struct s_140e55ae0_1 *sub_140e55ae0(struct s_140e55ae0_0 *a1, struct s_140e55ae0_1 *a2, uint64_t a3)
{
    void *v1;
    uint64_t v2, v4, v7, v8, v10;
    int32_t v3, v5;
    uint32_t v6, v9;
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t local_20;
    uint8_t local_18[8];

    local_30 = 0;
    *(uint64_u *)local_28 = 0;
    if (*(uint32_u *)&g_1423b8e30 == 0) {
        if ((a1->f0x60_8 & 1) == 0) goto L_b12;
        v1 = (void *)sub_1406e4490();
        if (v1 == NULL) goto L_b12;
        if ((uint32_t)VCALL(v1, 86)(v1, &local_30) /* likely */ == 0) goto L_b12;
    } else {
        local_20 = 0;
        *(uint64_u *)local_18 = 0;
        if ((uint32_t)sub_140397080(sub_14039caf0(), u"-HttpURL=", &local_20, 1) == 0) {
            *(uint64_u *)local_18 = 0;
            v2 = local_20;
            if (v2 == 0) goto L_b12;
            sub_140324820(v2) /* likely */;
            goto L_b12;
        }
        v3 = *(uint32_u *)local_18;
        *(uint32_u *)&local_28[4] = v3;
        *(uint32_u *)local_28 = v3;
        v4 = local_30;
        if (v4 == 0) {
            if (v3 < 1) {
                v5 = v3;
                v6 = v3;
                v7 = 0;
                goto L_b5;
            }
        }
        v7 = sub_140324c10(v4, (uint32_t)(v3 << 1), 8) /* likely */;
        local_30 = v7;
        v5 = *(uint32_u *)local_28;
        v6 = *(uint32_u *)local_18;
    L_b5:
        if (v5 != 0) {
            memcpy(v7, v6 != 0 ? local_20 : (uint64_t)&g_141a682c0, (int64_t)v5 << 1) /* likely */;
            v6 = *(uint32_u *)local_18;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"DS HTTP URL ==%s", v6 != 0 ? local_20 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_18 = 0;
        v8 = local_20;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
    }
    a2->f0x0_64 = local_30;
    a2->f0x8_32 = *(uint32_u *)local_28;
    a2->f0xc_32 = *(uint32_u *)&local_28[4];
    return a2;
L_b12:
    v9 = a1->f0x80_32;
    if ((v9 == 0 ? 0 : v9 - 1) == 0) {
        sub_1402d2f10(a2, (void *)a1 + 104);
        *(uint64_u *)local_28 = 0;
    } else {
        sub_1402d2f10(a2, (void *)a1 + 120);
        *(uint64_u *)local_28 = 0;
    }
    v10 = local_30;
    if (v10 == 0) {
        return a2;
    }
    sub_140324820(v10) /* likely */;
    return a2;
}
