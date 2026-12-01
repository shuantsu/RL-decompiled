/* sub_140da0340 @ 0x140da0340
 * 466 bytes, 28 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da036d sub_1405b61e0
 *   0x140da0379 sub_1405ba710
 *   0x140da0437 sub_1402e2270
 *   0x140da047a memmove (import)
 *   0x140da0490 sub_1402d7bd0
 *   0x140da04b6 sub_140324c10
 * tail calls:
 *   sub_140da39f0
 * structure: 18 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * interface:
 *   signature: void sub_140da0340(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da0340_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140da0340_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da0340_1) == 88, "");

struct s_140da0340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da0340_0) == 40, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140da0340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140da0340_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da0340_32) == 136, "");

// 0x140da0340 sub_140da0340 (466 bytes)
// likely: that there is no result (heuristic)
void sub_140da0340(struct s_140da0340_0 *a1, struct s_140da0340_1 *a2)
{
    void *v1, *v4;
    struct s_140da0340_32 *v2;
    int32_t v3, v7, v10, v13, v19;
    uint32_t v5, v15, v16;
    int64_t v6;
    uint64_t v8, v9, v11, v12, v14, v17, v18;

    if (a2 != NULL) {
        v1 = *(ptr_u *)&g_1424f7ea8;
        if (v1 == NULL) {
            *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
            sub_1405ba710();
            v1 = *(ptr_u *)&g_1424f7ea8;
            if (v1 == NULL) goto L_b7;
        }
        v2 = (struct s_140da0340_32 *)a2->f0x50_64;
        if (v2 == NULL) {
            a2 = NULL;
        } else {
            while (v2 != v1) {
                v2 = (struct s_140da0340_32 *)v2->f0x80_64;
                if (v2 == NULL) {
                    a2 = NULL;
                    break;
                }
            }
        }
    }
L_b7:
    v3 = a1->f0x20_32;
    if (v3 >= 1) {
        v4 = (void *)(a1->f0x18_64 + 16);
        v5 = 0;
        v6 = 0;
        do {
            if (*(uint64_u *)v4 != (uint64_t)a2) goto continue_140da03c9;
            if (v5 == -1) break;
            sub_140da39f0((void *)a1 + 24, v5, 1, 1); return;
        continue_140da03c9:
            v6 = v6 + 1;
            v4 = v4 + 24;
            v5 = v5 + 1;
        } while (v6 < v3);
    }
    v7 = v3 - 1;
    if (v7 < 1) {
        return;
    }
    v8 = (int64_t)v7 * 24;
    v9 = (uint32_t)v7;
    v10 = v3;
    do {
        if (*(uint64_u *)(v8 + a1->f0x18_64 + 16) != 0) goto continue_b23;
        if ((int32_t)v9 < v10) {
            v11 = v9 * 24;
            v12 = v10 - (uint32_t)v9;
            do {
                sub_1402e2270(a1->f0x18_64 + v11);
                v11 = v11 + 24;
                v12 = v12 - 1;
            } while (v12 != 0);
        }
        v13 = a1->f0x20_32 + ~(uint32_t)v9;
        if (v13 != 0) {
            v14 = a1->f0x18_64;
            memmove(v14 + v9 * 24, v14 + (int64_t)v10 * 24, (int64_t)v13 * 24, v14) /* likely */;
        }
        v15 = a1->f0x24_32;
        v16 = a1->f0x20_32 - 1;
        a1->f0x20_32 = v16;
        v17 = sub_1402d7bd0(v16, v15, 24);
        if ((uint32_t)v17 == a1->f0x24_32) goto continue_b23;
        a1->f0x24_32 = v17;
        v18 = a1->f0x18_64;
        if (v18 != 0 || (int32_t)v17 >= 1) {
            a1->f0x18_64 = sub_140324c10(v18, (uint32_t)(v17 * 3) << 3, 8) /* likely */;
        }
    continue_b23:
        v19 = (uint32_t)v9 - 1;
        v8 = v8 - 24;
        v9 = (uint32_t)v19;
        v10 = v10 - 1;
    } while (v19 > 0);
    return;
}
