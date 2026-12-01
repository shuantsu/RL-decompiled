/* sub_140f131d0 @ 0x140f131d0
 * 376 bytes, 23 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f13224 sub_1403ada40
 *   0x140f13250 sub_1403b9410
 *   0x140f1326d (indirect)
 *   0x140f132a6 sub_140324820
 *   0x140f132e6 sub_140324820
 *   0x140f13325 sub_140324c10
 * structure: 13 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_140f131d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e99790_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140f131d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140f131d0_32 * */
    uint8_t f0x78_8;
    uint8_t _pad_0x79[7];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f131d0_0) == 160, "");

struct s_140f131d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_140f131d0_32 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403b9410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f131d0_32) == 88, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x140f131d0 sub_140f131d0 (376 bytes)
// likely: that there is no result (heuristic)
void sub_140f131d0(struct s_140f131d0_0 *a1, uint64_t a2)
{
    struct s_140f131d0_32 *v1, *v2, *v5;
    struct s_1403b9410_0 *v3;
    struct s_1403b9410_1 *v4;
    int32_t v6;
    uint64_t v7, v8, v9, v11, v12, v13, v14, v15, v17;
    void *v10, *v16;

    a1->f0x80_64 = a2;
    v1 = (struct s_140f131d0_32 *)a1->f0x70_64;
    if (v1 != NULL) {
        if (!((v1->f0x10_32 >> 25) & 1)) {
            v2 = v1;
            for (;;) {
                if (((uint64_t)v2->f0x10_32 & 0x600) != 0) break;
                v2 = (struct s_140f131d0_32 *)v2->f0x40_64;
                if (v2 == NULL) goto L_b7;
            }
        }
        v3 = (struct s_1403b9410_0 *)v1->f0x50_64;
        v4 = (struct s_1403b9410_1 *)sub_1403ada40();
        v5 = (struct s_140f131d0_32 *)sub_1403b9410(v3, v4, 0, 0, v1, *(uint64_u *)&g_1423b8e68, 0, 0);
        a1->f0x70_64 = (uint64_t)v5;
        VCALL(v5, 78)(v5, a1->f0x80_64) /* likely */;
    }
L_b7:
    v6 = a1->f0x98_32;
    if ((int32_t)a1->f0x9c_32 < 0) {
        if (v6 >= 1) {
            v7 = 0;
            v8 = v6;
            do {
                v9 = a1->f0x90_64 + v7;
                *(uint64_u *)(v9 + 24) = 0;
                v10 = (void *)(v9 + 16);
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_140324820(v11) /* likely */;
                    *(uint64_u *)v10 = 0;
                }
                v7 = v7 + 40;
                v8 = v8 - 1;
            } while (v8 != 0);
        }
        a1->f0x98_32 = 0;
        if (a1->f0x9c_32 != 0) {
            a1->f0x9c_32 = 0;
            v12 = a1->f0x90_64;
            if (v12 != 0) {
                a1->f0x90_64 = sub_140324c10(v12, 0, 8) /* likely */;
            }
        }
    } else {
        if (v6 >= 1) {
            v13 = 0;
            v14 = v6;
            do {
                v15 = a1->f0x90_64 + v13;
                *(uint64_u *)(v15 + 24) = 0;
                v16 = (void *)(v15 + 16);
                v17 = *(uint64_u *)v16;
                if (v17 != 0) {
                    sub_140324820(v17) /* likely */;
                    *(uint64_u *)v16 = 0;
                }
                v13 = v13 + 40;
                v14 = v14 - 1;
            } while (v14 != 0);
        }
        a1->f0x98_32 = 0;
    }
    a1->f0x78_8 = 0;
    return;
}
