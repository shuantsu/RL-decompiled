/* sub_140805800 @ 0x140805800
 * 396 bytes, 24 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140805857 sub_1405f1ba0
 *   0x140805863 sub_1405f53a0
 *   0x1408058ba sub_1405f1ba0
 *   0x1408058c6 sub_1405f53a0
 *   0x140805913 sub_1402d7bd0
 *   0x14080593b sub_140324c10
 * structure: 15 ifs, 0 switches, 3 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f9e90 g_1424f9e90 read|write 8
 * interface:
 *   signature: void sub_140805800(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140805800_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140805800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1080];
    uint64_t f0x438_64; /* struct s_140805800_32 * */
    uint8_t _pad_0x440[80];
    uint64_t f0x490_64; /* pointer */
    uint32_t f0x498_32;
    uint32_t f0x49c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140805800_0) == 1184, "");

struct s_140805800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64; /* pointer */
    uint32_t f0x2a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140805800_32) == 684, "");

struct s_140805800_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140805800_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140805800_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140805800_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140805800_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140805800_34) == 136, "");

struct s_140805800_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140805800_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140805800_35) == 88, "");

struct s_140805800_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140805800_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140805800_36) == 136, "");

// 0x140805800 sub_140805800 (396 bytes)
// likely: that there is no result (heuristic)
void sub_140805800(struct s_140805800_0 *a1)
{
    struct s_140805800_32 *v1;
    uint64_t v2, v12, v13;
    void *v3;
    int32_t v4, v9, v10, v11, v14;
    struct s_140805800_33 *v5;
    struct s_140805800_34 *v6;
    struct s_140805800_35 *v7;
    struct s_140805800_36 *v8;

    v1 = (struct s_140805800_32 *)a1->f0x438_64;
    if ((int32_t)v1->f0x2a8_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = *(ptr_u *)&g_1424f9e90;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v1->f0x2a0_64);
        if (v3 == NULL) {
            *(uint64_u *)&g_1424f9e90 = sub_1405f1ba0(u"Engine");
            sub_1405f53a0();
            v3 = *(ptr_u *)&g_1424f9e90;
            if (v3 == NULL) goto L_b8;
        }
        v6 = (struct s_140805800_34 *)v5->f0x50_64;
        if (v6 == NULL) goto continue_b20;
        while (v6 != v3) {
            v6 = (struct s_140805800_34 *)v6->f0x80_64;
            if (v6 == NULL) goto continue_b20;
        }
    L_b8:
        v7 = *(ptr_u *)(v2 + *(uint64_u *)(a1->f0x438_64 + 672));
        if (v7 != NULL) {
            if (v3 == NULL) {
                *(uint64_u *)&g_1424f9e90 = sub_1405f1ba0(u"Engine");
                sub_1405f53a0();
                v3 = *(ptr_u *)&g_1424f9e90;
                if (v3 == NULL) goto L_b15;
            }
            v8 = (struct s_140805800_36 *)v7->f0x50_64;
            if (v8 == NULL) {
                v7 = NULL;
            } else {
                while (v8 != v3) {
                    v8 = (struct s_140805800_36 *)v8->f0x80_64;
                    if (v8 == NULL) {
                        v7 = NULL;
                        break;
                    }
                }
            }
        }
    L_b15:
        v9 = a1->f0x498_32;
        v10 = a1->f0x49c_32;
        v11 = v9 + 1;
        a1->f0x498_32 = v11;
        if (v11 <= v10) {
            *(ptr_u *)(a1->f0x490_64 + ((int64_t)v9 << 3)) = v7;
            v3 = *(ptr_u *)&g_1424f9e90;
        } else {
            v12 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v10, 8);
            a1->f0x49c_32 = v12;
            v13 = a1->f0x490_64;
            if (v13 != 0 || (int32_t)v12 >= 1) {
                a1->f0x490_64 = sub_140324c10(v13, (uint32_t)(v12 << 3), 8) /* likely */;
                *(ptr_u *)(a1->f0x490_64 + ((int64_t)v9 << 3)) = v7;
                v3 = *(ptr_u *)&g_1424f9e90;
            } else {
                *(ptr_u *)(a1->f0x490_64 + ((int64_t)v9 << 3)) = v7;
                v3 = *(ptr_u *)&g_1424f9e90;
            }
        }
    continue_b20:
        v1 = (struct s_140805800_32 *)a1->f0x438_64;
        v14 = v4 + 1;
        v2 = v2 + 8;
        v4 = v14;
    } while (v4 < (int32_t)v1->f0x2a8_32);
    return;
}
