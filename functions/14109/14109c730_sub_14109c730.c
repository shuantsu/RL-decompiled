/* sub_14109c730 @ 0x14109c730
 * 209 bytes, 10 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109c75f sub_141095840
 *   0x14109c76a sub_141095640
 *   0x14109c7bf sub_140faf600
 *   0x14109c7d7 sub_14100b6a0
 *   0x14109c7e6 sub_14109abc0
 *   0x14109c7f1 sub_14109c870
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: void sub_14109c730(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23690; /* likely: a class, its layout is in types.h; fields used here: f0x40_32, f0x48_64, f0x50_64, f0x68_32 */

struct s_14109c730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* struct s_14109c730_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109c730_32) == 304, "");

struct s_14109c730_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109c730_33) == 12, "");

struct class_141f224b0; /* likely: a class, its layout is in types.h */

// 0x14109c730 sub_14109c730 (209 bytes)
// likely: that there is no result (heuristic)
void sub_14109c730(struct class_141f23690 *a1)
{
    struct s_14109c730_33 *v1;
    struct class_141f224b0 *v2;
    uint64_t v3, v4, v5;
    void *v6;
    uint128_t v7, v8, v9;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = *(ptr_u *)(a1->f0x50_64 + 296);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct class_141f224b0 *)a1->f0x48_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = sub_141095840(v2);
        v5 = sub_141095640(a1->f0x48_64);
        v6 = (void *)a1 + 8;
        if (a1->f0x40_32 == 0) {
            *(uint64_u *)local_38 = v5;
            *(uint32_u *)&local_38[8] = v4;
            v7 = *(uint128_u *)local_38;
            *(uint32_u *)local_28 = 0;
            *(uint8_t *)&local_28[8] = 255;
            v8 = *(uint128_u *)local_28;
            *(uint8_t *)local_18 = 255;
            *(uint128_u *)v6 = v7;
            *(uint64_u *)&local_18[8] = 0;
            v9 = *(uint128_u *)local_18;
            *(uint128_u *)((void *)a1 + 24) = v8;
            *(uint128_u *)((void *)a1 + 40) = v9;
        }
        v3 = sub_140faf600(*(uint64_u *)&g_pGameSyncMgr, v6, v1->f0x4_64);
    }
    a1->f0x68_32 = v3;
    sub_14100b6a0(a1, v1->f0x4_64);
    if (a1->f0x68_32 == 0) {
        a1->f0x68_32 = (uint32_t)sub_14109abc0(a1->f0x50_64);
    }
    sub_14109c870(a1);
    return;
}
