/* sub_140874ef0 @ 0x140874ef0
 * 526 bytes, 39 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140874f4b sub_14070bab0
 *   0x140874f57 sub_1407123a0
 *   0x140874f75 sub_1406ce6c0
 *   0x140874f9b sub_1406ce2c0
 *   0x140874fac sub_1406ce480
 *   0x140874fdf _wcsicmp (import)
 *   0x140875026 sub_14070bab0
 *   0x140875032 sub_1407123a0
 *   0x14087507c sub_1402d7bd0
 *   0x14087509e sub_140324c10
 * structure: 23 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fd728 g_1424fd728 read|write 8
 * interface:
 *   signature: void sub_140874ef0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140874ef0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140874ef0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874ef0_1) == 16, "");

struct s_140874ef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874ef0_0) == 284, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140874ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140874ef0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874ef0_32) == 136, "");

struct s_140874ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140874ef0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874ef0_33) == 88, "");

struct s_140874ef0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140874ef0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874ef0_34) == 136, "");

// 0x140874ef0 sub_140874ef0 (526 bytes)
// likely: that there is no result (heuristic)
void sub_140874ef0(struct s_140874ef0_0 *a1, struct s_140874ef0_1 *a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v6, v7, v8, v9, v11, v19, v20;
    int32_t v2, v12, v16, v17, v18, v21, v22;
    struct s_140874ef0_32 *v5;
    void *v10, *v14;
    struct s_140874ef0_33 *v13;
    struct s_140874ef0_34 *v15;

    if ((int32_t)a1->f0x118_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a1->f0x110_64 + v1;
        if (*(uint64_u *)&g_1424fd728 == 0) {
            *(uint64_u *)&g_1424fd728 = sub_14070bab0(u"Engine");
            sub_1407123a0();
        }
        v4 = *(uint64_u *)&g_1424fd728;
        if ((*(uint8_t *)(v3 + 80) & 1) == 0) {
            v5 = *(ptr_u *)v3;
            if (v5 == NULL) goto continue_b36;
            v6 = sub_1406ce6c0();
            while ((uint64_t)v5 != v6) {
                v5 = (struct s_140874ef0_32 *)v5->f0x80_64;
                if (v5 == NULL) goto continue_b36;
            }
            if (v4 != *(uint64_u *)v3) {
                if (v4 != sub_1406ce2c0()) goto continue_b36;
                v7 = *(uint64_u *)v3;
                if (v7 != sub_1406ce480()) goto continue_b36;
            }
        }
        if (a3 != 0) {
            v8 = v1 + a1->f0x110_64;
            if (*(uint32_u *)(v8 + 32) == 0) {
                v9 = (uint64_t)&g_141a682c0;
            } else {
                v9 = *(uint64_u *)(v8 + 24);
            }
            if ((uint32_t)_wcsicmp(v9, a3) /* likely */ != 0) goto continue_b36;
        }
        v10 = (void *)a1->f0x110_64;
        if (*(int32_u *)(v10 + v1 + 16) >= 1) {
            v11 = 0;
            v12 = 0;
            do {
                v13 = *(ptr_u *)(v11 + *(uint64_u *)(v10 + v1 + 8));
                if (v13 == NULL) goto continue_b34;
                if (*(uint64_u *)&g_1424fd728 == 0) {
                    *(uint64_u *)&g_1424fd728 = sub_14070bab0(u"Engine");
                    sub_1407123a0();
                }
                v14 = *(ptr_u *)&g_1424fd728;
                if (v14 != NULL) {
                    v15 = (struct s_140874ef0_34 *)v13->f0x50_64;
                    if (v15 == NULL) goto continue_b34;
                    while (v15 != v14) {
                        v15 = (struct s_140874ef0_34 *)v15->f0x80_64;
                        if (v15 == NULL) goto continue_b34;
                    }
                }
                v16 = a2->f0x8_32;
                v17 = a2->f0xc_32;
                v18 = v16 + 1;
                a2->f0x8_32 = v18;
                if (v18 > v17) {
                    v19 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v17, 8);
                    a2->f0xc_32 = v19;
                    v20 = a2->f0x0_64;
                    if (v20 != 0 || (int32_t)v19 >= 1) {
                        a2->f0x0_64 = sub_140324c10(v20, (uint32_t)(v19 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(a2->f0x0_64 + ((int64_t)v16 << 3)) = v13;
            continue_b34:
                v10 = (void *)a1->f0x110_64;
                v21 = v12 + 1;
                v11 = v11 + 8;
                v12 = v21;
            } while (v12 < *(int32_u *)(v10 + v1 + 16));
        }
    continue_b36:
        v22 = v2 + 1;
        v1 = v1 + 88;
        v2 = v22;
    } while (v2 < (int32_t)a1->f0x118_32);
    return;
}
