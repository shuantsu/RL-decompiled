/* sub_14046c680 @ 0x14046c680
 * 380 bytes, 26 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046c6fe sub_14053af80
 *   0x14046c70a sub_14053e2c0
 *   0x14046c754 sub_14053af80
 *   0x14046c760 sub_14053e2c0
 *   0x14046c7a3 (indirect)
 * structure: 17 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d0 g_1424f66d0 read|write 8
 * interface:
 *   signature: void sub_14046c680(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9e3c0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0xe0_64, f0xe8_32 */

struct s_14046c680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046c680_32) == 124, "");

struct s_14046c680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14046c680_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046c680_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14046c680_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14046c680_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046c680_34) == 136, "");

struct s_14046c680_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14046c680_36 * */
    uint8_t _pad_0x58[240];
    uint64_t f0x148_64; /* struct class_414 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046c680_35) == 336, "");

struct s_14046c680_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14046c680_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046c680_36) == 136, "");

// 0x14046c680 sub_14046c680 (380 bytes)
// likely: that there is no result (heuristic)
void sub_14046c680(struct class_141b9e3c0 *a1)
{
    uint64_t v1, v5;
    void *v2, *v11;
    int32_t v3, v6, v12, v13;
    struct s_14046c680_32 *v4;
    struct s_14046c680_33 *v7;
    struct s_14046c680_34 *v8;
    struct s_14046c680_35 *v9;
    struct s_14046c680_36 *v10;

    if ((int32_t)a1->f0xe8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = *(ptr_u *)&g_1424f66d0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v1 + a1->f0xe0_64);
        if (v4 == NULL) goto continue_b22;
        if ((int32_t)v4->f0x78_32 < 1) goto continue_b22;
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + v4->f0x70_64);
            if (v7 == NULL) goto continue_b21;
            if (v2 == NULL) {
                *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                sub_14053e2c0();
                v2 = *(ptr_u *)&g_1424f66d0;
                if (v2 == NULL) goto L_b12;
            }
            v8 = (struct s_14046c680_34 *)v7->f0x50_64;
            if (v8 == NULL) goto continue_b21;
            while (v8 != v2) {
                v8 = (struct s_14046c680_34 *)v8->f0x80_64;
                if (v8 == NULL) goto continue_b21;
            }
        L_b12:
            v9 = *(ptr_u *)(v5 + v4->f0x70_64);
            if (v9 != NULL) {
                if (v2 == NULL) {
                    *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                    sub_14053e2c0();
                    v2 = *(ptr_u *)&g_1424f66d0;
                    if (v2 == NULL) goto L_b20;
                }
                v10 = (struct s_14046c680_36 *)v9->f0x50_64;
                if (v10 == NULL) {
                    v9 = NULL;
                } else {
                    while (v10 != v2) {
                        v10 = (struct s_14046c680_36 *)v10->f0x80_64;
                        if (v10 == NULL) {
                            v9 = NULL;
                            break;
                        }
                    }
                }
            }
        L_b20:
            v11 = (void *)a1->f0x88_64;
            VCALL(v11, 21)(v11, a1, v9) /* likely */;
            v9->f0x148_64 = (uint64_t)a1;
            v2 = *(ptr_u *)&g_1424f66d0;
        continue_b21:
            v12 = v6 + 1;
            v5 = v5 + 8;
            v6 = v12;
        } while (v6 < (int32_t)v4->f0x78_32);
    continue_b22:
        v13 = v3 + 1;
        v1 = v1 + 8;
        v3 = v13;
    } while (v3 < (int32_t)a1->f0xe8_32);
    return;
}
