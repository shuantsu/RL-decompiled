/* sub_14113e2e0 @ 0x14113e2e0
 * 579 bytes, 22 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14113e3d4 (indirect)
 *   0x14113e3e8 sub_141124330
 *   0x14113e481 sub_14112d620
 *   0x14113e4a0 memset (import)
 *   0x14113e501 sub_141147540
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398520 g_142398520 read 8
 * interface:
 *   signature: void sub_14113e2e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14112c520_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_14113e2e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14113e2e0_33 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_14113e2e0_32 * */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[88];
    uint64_t f0x90_64; /* struct s_14113e2e0_34 * */
    uint64_t f0x98_64; /* struct s_14113e2e0_32 * */
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113e2e0_0) == 168, "");

struct s_14113e2e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14113e2e0_34 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113e2e0_32) == 96, "");

struct s_14113e2e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113e2e0_33) == 44, "");

struct s_14113e2e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14113e2e0_32 * */
    uint64_t f0x10_64; /* struct s_14113e2e0_32 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113e2e0_34) == 40, "");

// 0x14113e2e0 sub_14113e2e0 (579 bytes)
// likely: that there is no result (heuristic)
void sub_14113e2e0(struct s_14113e2e0_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    int32_t v1, v10, v12, v18;
    struct s_14113e2e0_34 *v2;
    uint64_t v3, v4, v6, v9, v11, v13, v14;
    struct s_14113e2e0_32 *v5, *v7, *v8;
    struct s_14113e2e0_33 *v15;
    int64_t v16, v17;

    v1 = a6;
    v2 = (struct s_14113e2e0_34 *)a5;
    v3 = (uint64_t)1 << ((uint8_t)a4 & 0x3f);
    a1->f0x28_64 = v3 << 2;
    if (a3 == NULL) {
        return;
    }
    v4 = v2->f0x20_64;
    v5 = (struct s_14113e2e0_32 *)v2->f0x8_64;
    v6 = (uint32_t)-(int32_t)(v4 != 0) & 0x10;
    if ((uint64_t)&v5->f0x50_64 + v6 <= v2->f0x18_64 + v2->f0x0_64) {
        v2->f0x8_64 = (uint64_t)&v5->f0x50_64;
        if (v4 == 0) {
            v7 = (void *)v5 + 80;
        } else {
            v5->f0x50_64 = 80;
            v5->f0x58_64 = 0;
            v2->f0x8_64 = v2->f0x8_64 + v6;
            v7 = (struct s_14113e2e0_32 *)v2->f0x8_64;
        }
        v8 = (struct s_14113e2e0_32 *)v2->f0x10_64;
        v2->f0x10_64 = (uint64_t)v8 <= (uint64_t)v7 ? (uint64_t)v7 : (uint64_t)v8;
        if (v5 != NULL) {
            v5->f0x0_64 = 0;
            v5->f0x8_64 = 0;
            v5->f0x10_64 = 0;
            v5->f0x20_64 = 0;
            v5->f0x30_64 = 0;
            v5->f0x38_64 = 0;
            a1->f0x90_64 = (uint64_t)v2;
            a1->f0x98_64 = (uint64_t)v5;
            a1->f0xa0_64 = 80;
            v9 = (uint64_t)sub_14112d440;
            goto L_b10;
        }
    }
    v5 = (struct s_14113e2e0_32 *)((fn_t)*(uint64_u *)&g_142398520)(80, 16, v4) /* likely */;
    if (v5 != NULL) {
        v5->f0x0_64 = 0;
        v5->f0x8_64 = 0;
        v5->f0x10_64 = 0;
        v5->f0x20_64 = 0;
        v5->f0x28_64 = 0;
        v5->f0x30_64 = 0;
        v5->f0x38_64 = 0;
    } else {
        sub_141124330((uint32_t)(uint64_t)&v5->f0x50_64);
        v5 = NULL;
    }
    v9 = (uint64_t)sub_14112d3e0;
L_b10:
    a1->f0x30_64 = v9;
    v5->f0x18_32 = a4;
    v5->f0x28_64 = 0;
    v5->f0x1c_32 = ((uint32_t)1 << ((uint8_t)a4 & 0x1f)) - 1;
    v10 = v1 > 0 ? v1 : 4;
    if (v10 < 1) {
        v11 = 0;
    } else {
        v12 = v10 < 8 ? v10 : 8;
        v11 = (uint64_t)0xcf1bbcdcb7a56463 << ((uint8_t)((8 - (v12 > 1 ? v12 : 1)) << 3) & 0x3f);
    }
    v5->f0x40_64 = v11;
    sub_14112d620((void *)v5 + 8, v2, v3, 64);
    v13 = v5->f0x8_64;
    v14 = (uint64_t)1 << ((uint8_t)v5->f0x18_32 & 0x3f) << 2;
    v5->f0x0_64 = (uint64_t)v2;
    memset(v13, 0, v14) /* likely */;
    if (a3 == a2) {
        v5->f0x20_64 = (uint64_t)a3;
    } else {
        v15 = (struct s_14113e2e0_33 *)a1->f0x10_64;
        v16 = (uint64_t)a3 - (uint64_t)a2;
        if ((int32_t)a1->f0x4_32 >= 5 && v15->f0x28_32 != 0) {
            v17 = (int32_t)v15->f0x24_32;
            v16 = v16 >= v17 ? v17 : v16;
        }
        v18 = v15->f0x14_32;
        if (v18 >= 1) {
            v16 = v16 >= v18 ? (int64_t)v18 : v16;
        }
        sub_141147540(v5, a2, a3, v16 < 67108864 ? v16 : 67108864);
    }
    a1->f0x20_64 = (uint64_t)v5;
    return;
}
