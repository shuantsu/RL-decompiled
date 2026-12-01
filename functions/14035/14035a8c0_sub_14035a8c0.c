/* sub_14035a8c0 @ 0x14035a8c0
 * 324 bytes, 15 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035a901 sub_140324c10
 *   0x14035a922 memcpy (import)
 *   0x14035a930 sub_1403ab3f0
 *   0x14035a970 sub_140324c10
 *   0x14035a991 memcpy (import)
 *   0x14035a99f sub_1403ab3f0
 *   0x14035a9c2 sub_1403963c0
 *   0x14035a9d5 sub_140324820
 *   0x14035a9eb sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141b608c0 u"Execution beyond end of script in %s on %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_14035a8c0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035a8c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1403ab3f0_0 * */
    uint64_t f0x20_64; /* struct s_1403ab3f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035a8c0_1) == 40, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14035a8c0 sub_14035a8c0 (324 bytes)
// likely: that there is no result (heuristic)
void sub_14035a8c0(uint64_t a1, struct s_14035a8c0_1 *a2)
{
    struct s_1403ab3f0_0 *v1;
    uint32_t v2, v7;
    uint64_t v3, v5, v8, v10, v11;
    int32_t v4, v9;
    struct s_1403ab3f0_0 *v6;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = (struct s_1403ab3f0_0 *)a2->f0x20_64;
    if (v1 != NULL) {
        sub_1403ab3f0(v1, &local_28, 0);
        v2 = *(uint32_u *)local_20;
    } else {
        local_28 = 0;
        *(uint32_u *)local_20 = 5;
        *(uint32_u *)&local_20[4] = 5;
        v3 = sub_140324c10(v1, 10, 8) /* likely */;
        local_28 = v3;
        v4 = *(uint32_u *)local_20;
        if (v4 == 0) {
            v2 = v4;
        } else {
            memcpy(v3, u"None", (int64_t)v4 << 1) /* likely */;
            v2 = *(uint32_u *)local_20;
        }
    }
    v5 = v2 != 0 ? local_28 : (uint64_t)&g_141a682c0;
    v6 = (struct s_1403ab3f0_0 *)a2->f0x18_64;
    if (v6 != NULL) {
        sub_1403ab3f0(v6, &local_38, 0);
        v7 = *(uint32_u *)local_30;
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 5;
        *(uint32_u *)&local_30[4] = 5;
        v8 = sub_140324c10(v6, 10, 8) /* likely */;
        local_38 = v8;
        v9 = *(uint32_u *)local_30;
        if (v9 == 0) {
            v7 = v9;
        } else {
            memcpy(v8, u"None", (int64_t)v9 << 1) /* likely */;
            v7 = *(uint32_u *)local_30;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Execution beyond end of script in %s on %s", v7 != 0 ? local_38 : (uint64_t)&g_141a682c0, v5) /* likely */;
    *(uint64_u *)local_30 = 0;
    v10 = local_38;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_20 = 0;
    v11 = local_28;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return;
}
