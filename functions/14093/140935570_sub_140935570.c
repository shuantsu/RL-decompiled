/* sub_140935570 @ 0x140935570
 * 457 bytes, 19 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409355de (indirect)
 *   0x1409355f9 (indirect)
 *   0x140935615 (indirect)
 *   0x140935625 (indirect)
 *   0x140935672 sub_14093fa80
 *   0x14093567e sub_14094b9f0
 *   0x140935689 sub_140938110
 *   0x14093571e sub_1409352b0
 * tail calls:
 *   sub_1403963c0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ce8de0 u"NULL GEngine->SubtitleFont - subtitles not rendering!"
 * globals:
 *   0x1422b1520 g_1422b1520 stored
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140935570(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409352b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140935570_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935570_2) == 16, "");

struct s_140935570_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935570_1) == 16, "");

struct s_140935570_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[8];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935570_0) == 88, "");

struct s_140935570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935570_32) == 272, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094b9f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140935570 sub_140935570 (457 bytes)
// likely: that there is no result (heuristic)
void sub_140935570(struct s_140935570_0 *a1, struct s_140935570_1 *a2, struct s_140935570_2 *a3)
{
    void *v1, *v3, *v6, *v9, *v24;
    uint32_t v2, v5, v7, v14, v23, v26;
    int32_t v4, v10, v12, v13, v15, v16, v17, v20, v25;
    uint64_t v8, v11, v19, v21, v22;
    uint128_t v18;

    if (*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 264) == 0) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"NULL GEngine->SubtitleFont - subtitles not rendering!") /* likely */; return;
    }
    if ((int32_t)((a3->f0xc_32 - a3->f0x4_32) * (a3->f0x8_32 - a3->f0x0_32)) < 1) {
        return;
    }
    v1 = (void *)a2->f0x8_64;
    v2 = (uint32_t)(VCALL(v1, 2)(v1) /* likely */ * 5) << 1;
    v3 = (void *)a2->f0x8_64;
    v4 = v2 / 100;
    v5 = (uint32_t)(VCALL(v3, 3)(v3, mulhi_u32(v2, 0x51eb851f)) /* likely */ * 5) << 1;
    v6 = (void *)a2->f0x8_64;
    v7 = v5 / 100;
    v8 = VCALL(v6, 2)(v6, mulhi_u32(v5, 0x51eb851f)) /* likely */;
    v9 = (void *)a2->f0x8_64;
    v10 = (uint32_t)v8 - v4;
    v11 = VCALL(v9, 3)(v9) /* likely */;
    v12 = a3->f0x0_32;
    v13 = (uint32_t)v11 - v7;
    if (v12 < v4 || (int32_t)a3->f0x8_32 > v10) {
        v14 = a3->f0x8_32;
        v15 = v4 - v12;
        v16 = v14 - v10;
        v17 = v15 >= v16 ? v15 : v16;
        a3->f0x0_32 = v12 + v17;
        a3->f0x8_32 = v14 - v17;
    }
    if ((int32_t)a3->f0xc_32 > v13) {
        a3->f0xc_32 = v13;
    }
    sub_14093fa80(a1, a3);
    sub_14094b9f0(*(uint64_u *)&g_1424ffc98, /*out xmm0*/ &v18);
    v19 = sub_140938110(a1, v18);
    if (v19 != 0) {
        v20 = a1->f0x48_32;
        if (v20 == 0) {
            v21 = 0;
        } else {
            v22 = a1->f0x40_64;
            v23 = *(uint32_u *)(((v22 == 0 ? (uint64_t)a1 + 56 : 0) | v22) + (((int32_t)((uint32_t)(v19 >> 32) * 23 + (uint32_t)v19) & ((int64_t)v20 - 1)) << 2));
            if (v23 == -1) {
                v21 = 0;
            } else {
                v24 = (void *)a1->f0x0_64;
                v25 = v23;
                for (;;) {
                    v21 = (int64_t)v25 * 48 + (uint64_t)v24;
                    if (*(uint64_u *)v21 == v19) break;
                    v26 = *(uint32_u *)(v21 + 40);
                    if (v26 == -1) {
                        v21 = 0;
                        break;
                    }
                    v25 = v26;
                }
            }
        }
        sub_1409352b0(a1, a2, v21 == 0 ? 0 : v21 + 8, a3, &g_1422b1520);
        return;
    }
    a1->f0x54_32 = 0;
    return;
}
