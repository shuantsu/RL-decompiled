/* sub_14047ba60 @ 0x14047ba60
 * 281 bytes, 23 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047ba99 sub_1406b8c00
 *   0x14047baa5 sub_1406bc870
 *   0x14047bb30 _wcsicmp (import)
 *   0x14047bb59 sub_14047bb80
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 * interface:
 *   signature: void sub_14047ba60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14047ba60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14047ba60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047ba60_1) == 12, "");

struct s_14047ba60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047ba60_0) == 108, "");

struct s_14047ba60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14047ba60_33 * */
    uint8_t _pad_0x58[2600];
    uint64_t f0xa80_64; /* struct s_14047bb80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047ba60_32) == 2696, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14047ba60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14047ba60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047ba60_33) == 136, "");

struct s_14047bb80_0; /* likely: accessed elsewhere (types.h) */

// 0x14047ba60 sub_14047ba60 (281 bytes)
// likely: that there is no result (heuristic)
void sub_14047ba60(struct s_14047ba60_0 *a1, struct s_14047ba60_1 *a2)
{
    struct s_14047ba60_32 *v1;
    void *v2, *v7, *v9;
    struct s_14047ba60_33 *v3;
    struct s_14047bb80_0 *v4;
    uint64_t v5, v8, v10;
    int32_t v6, v11;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_1424fb838;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
        sub_1406bc870();
        v2 = *(ptr_u *)&g_1424fb838;
        if (v2 == NULL) goto L_b7;
    }
    v3 = (struct s_14047ba60_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    while (v3 != v2) {
        v3 = (struct s_14047ba60_33 *)v3->f0x80_64;
        if (v3 == NULL) {
            return;
        }
    }
L_b7:
    v4 = (struct s_14047bb80_0 *)v1->f0xa80_64;
    if (v4 == NULL) {
        return;
    }
    if ((int32_t)a1->f0x68_32 < 1) {
        return;
    }
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = (void *)a1->f0x60_64;
        if (a2->f0x8_32 == 0) {
            v8 = (uint64_t)&g_141a682c0;
        } else {
            v8 = a2->f0x0_64;
        }
        v9 = v7 + v5;
        if (*(uint32_u *)(v9 + 24) == 0) {
            v10 = (uint64_t)&g_141a682c0;
        } else {
            v10 = *(uint64_u *)(v9 + 16);
        }
        if ((uint32_t)_wcsicmp(v10, v8) /* likely */ == 0) {
            sub_14047bb80(v4, (int64_t)v6 * 96 + a1->f0x60_64);
            break;
        }
        v11 = v6 + 1;
        if (v11 >= (int32_t)a1->f0x68_32) break;
        v5 = v5 + 96;
        v6 = v11;
    }
    return;
}
