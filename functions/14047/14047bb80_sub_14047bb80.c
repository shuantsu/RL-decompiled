/* sub_14047bb80 @ 0x14047bb80
 * 267 bytes, 16 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047bbc0 sub_1406b8c00
 *   0x14047bbcc sub_1406bc870
 *   0x14047bc11 sub_14047c9e0
 *   0x14047bc1c sub_14047c6f0
 *   0x14047bc27 sub_14047bdd0
 *   0x14047bc34 sub_1402e5e20
 *   0x14047bc74 sub_140396550
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141b950c0 u"Skipping DLC (%s) since it is corrupt"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 * interface:
 *   signature: i32@rax sub_14047bb80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14047bb80_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14047bb80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* struct s_14047bb80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047bb80_0) == 264, "");

struct s_14047bb80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[11];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047bb80_1) == 28, "");

struct s_14047bb80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14047bb80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047bb80_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14047bb80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14047bb80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047bb80_33) == 136, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x14047bb80 sub_14047bb80 (267 bytes)
// likely: the result (heuristic)
int32_t sub_14047bb80(struct s_14047bb80_0 *a1, struct s_14047bb80_1 *a2)
{
    struct s_14047bb80_32 *v1;
    void *v2;
    struct s_14047bb80_33 *v3;
    uint64_t v4;

    if (a1->f0x100_64 == 0) {
        v1 = *(ptr_u *)&g_1424fb810;
        if (v1 != NULL) {
            v2 = *(ptr_u *)&g_1424fb838;
            if (v2 == NULL) {
                *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
                sub_1406bc870();
                v2 = *(ptr_u *)&g_1424fb838;
                if (v2 == NULL) goto L_b8;
            }
            v3 = (struct s_14047bb80_33 *)v1->f0x50_64;
            if (v3 == NULL) {
                v1 = NULL;
            } else {
                while (v3 != v2) {
                    v3 = (struct s_14047bb80_33 *)v3->f0x80_64;
                    if (v3 == NULL) {
                        v1 = NULL;
                        break;
                    }
                }
            }
        }
    L_b8:
        a1->f0x100_64 = (uint64_t)v1;
        if (v1 == NULL) {
            return 0;
        }
    }
    if ((a2->f0x4_8 & 1) == 0) {
        sub_14047c9e0(a1, a2);
        sub_14047c6f0(a1, a2);
        sub_14047bdd0(a1, a2);
        sub_1402e5e20((void *)a1 + 112, (void *)a2 + 16);
        return 1;
    }
    if (a2->f0x18_32 == 0) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = a2->f0x10_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 1135, u"Skipping DLC (%s) since it is corrupt", v4) /* likely */;
    return 0;
}
