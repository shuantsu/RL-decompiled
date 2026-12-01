/* sub_1405bed40 @ 0x1405bed40
 * 279 bytes, 23 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405bed90 sub_14053af80
 *   0x1405bed9c sub_14053e2c0
 *   0x1405bedde sub_1405d54c0
 *   0x1405bee2f sub_1405bed40
 * structure: 12 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d0 g_1424f66d0 read|write 8
 * interface:
 *   signature: void sub_1405bed40(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405bed40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[108];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[135];
    uint64_t f0x180_64; /* pointer */
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405bed40_0) == 396, "");

struct s_1405bed40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405bed40_33 * */
    uint8_t _pad_0x58[308];
    uint8_t f0x18c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405bed40_32) == 397, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405bed40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405bed40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405bed40_33) == 136, "");

struct s_1405bed40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[224];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405bed40_34) == 249, "");

// 0x1405bed40 sub_1405bed40 (279 bytes)
// likely: that there is no result (heuristic)
void sub_1405bed40(struct s_1405bed40_0 *a1)
{
    uint64_t v1, v7;
    int32_t v2, v6, v8, v10;
    struct s_1405bed40_32 *v3;
    void *v4;
    struct s_1405bed40_33 *v5;
    struct s_1405bed40_34 *v9;

    if ((int32_t)a1->f0x88_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a1->f0x80_64);
            if (v3 == NULL) goto continue_b13;
            if (*(uint64_u *)&g_1424f66d0 == 0) {
                *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                sub_14053e2c0();
            }
            v4 = *(ptr_u *)&g_1424f66d0;
            if (v4 != NULL) {
                v5 = (struct s_1405bed40_33 *)v3->f0x50_64;
                if (v5 == NULL) goto continue_b13;
                while (v5 != v4) {
                    v5 = (struct s_1405bed40_33 *)v5->f0x80_64;
                    if (v5 == NULL) goto continue_b13;
                }
            }
            if ((a1->f0xf8_8 & 0x40) != 0 || (v3->f0x18c_8 & 0x60) != 0) {
                sub_1405d54c0(v3);
            }
        continue_b13:
            v6 = v2 + 1;
            v1 = v1 + 8;
            v2 = v6;
        } while (v2 < (int32_t)a1->f0x88_32);
    }
    if ((int32_t)a1->f0x188_32 < 1) {
        return;
    }
    v7 = 0;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(v7 + a1->f0x180_64);
        if (v9 != NULL && (v9->f0xf8_8 & 0x10) == 0 && (v9->f0x10_64 & 0x2000000000000000) == 0) {
            sub_1405bed40(v9) /* likely */;
        }
        v10 = v8 + 1;
        v7 = v7 + 8;
        v8 = v10;
    } while (v8 < (int32_t)a1->f0x188_32);
    return;
}
