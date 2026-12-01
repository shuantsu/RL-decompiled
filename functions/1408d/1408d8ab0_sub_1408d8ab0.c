/* sub_1408d8ab0 @ 0x1408d8ab0
 * 607 bytes, 38 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d8b03 sub_1405f1a60
 *   0x1408d8b0f sub_1405f52e0
 *   0x1408d8b4f sub_140601e80
 *   0x1408d8b5d sub_1405fae70
 *   0x1408d8b81 sub_1405f1e20
 *   0x1408d8b8d sub_1405f5540
 *   0x1408d8bbd sub_1405fcc70
 *   0x1408d8bfe sub_140324c10
 *   0x1408d8c35 sub_140324c10
 *   0x1408d8c6c sub_140324c10
 *   0x1408d8c81 sub_1408d92a0
 *   0x1408d8cb1 sub_140324c10
 *   0x1408d8ce8 sub_140324c10
 * structure: 25 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f9f60 g_1424f9f60 read|write 8
 *   0x1424fa068 g_1424fa068 read|write 8
 * interface:
 *   signature: void sub_1408d8ab0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408d8ab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64; /* struct s_1408d8ab0_34 * */
    uint64_t f0x2a0_64; /* pointer */
    uint32_t f0x2a8_32;
    uint32_t f0x2ac_32;
    uint64_t f0x2b0_64;
    uint32_t f0x2b8_32;
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[32];
    uint64_t f0x2e0_64;
    uint32_t f0x2e8_32;
    uint32_t f0x2ec_32;
    uint8_t _pad_0x2f0[232];
    uint64_t f0x3d8_64;
    uint32_t f0x3e0_32;
    uint32_t f0x3e4_32;
    uint64_t f0x3e8_64;
    uint32_t f0x3f0_32;
    uint32_t f0x3f4_32;
    uint8_t _pad_0x3f8[240];
    uint32_t f0x4e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8ab0_0) == 1260, "");

struct s_1408d8ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408d8ab0_33 * */
    uint8_t _pad_0x58[288];
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8ab0_32) == 384, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408d8ab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408d8ab0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8ab0_33) == 136, "");

struct s_1408d8ab0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408d8ab0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8ab0_34) == 88, "");

struct s_1408d8ab0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408d8ab0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8ab0_35) == 136, "");

// 0x1408d8ab0 sub_1408d8ab0 (607 bytes)
// likely: that there is no result (heuristic)
void sub_1408d8ab0(struct s_1408d8ab0_0 *a1)
{
    uint32_t v1, v2, v6;
    struct s_1408d8ab0_32 *v3;
    void *v4, *v8;
    struct s_1408d8ab0_33 *v5;
    struct s_1408d8ab0_34 *v7;
    struct s_1408d8ab0_35 *v9;
    uint64_t v10, v11, v12, v13, v14;

    v1 = a1->f0x2a8_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x2a0_64 + ((int64_t)(int32_t)v2 << 3));
            if (v3 == NULL) goto continue_b13;
            if (*(uint64_u *)&g_1424fa068 == 0) {
                *(uint64_u *)&g_1424fa068 = sub_1405f1a60(u"Engine");
                sub_1405f52e0();
            }
            v4 = *(ptr_u *)&g_1424fa068;
            if (v4 != NULL) {
                v5 = (struct s_1408d8ab0_33 *)v3->f0x50_64;
                if (v5 == NULL) goto continue_b13;
                while (v5 != v4) {
                    v5 = (struct s_1408d8ab0_33 *)v5->f0x80_64;
                    if (v5 == NULL) goto continue_b13;
                }
            }
            if (v3->f0x178_64 != 0) {
                sub_140601e80(v3);
            }
        continue_b13:
            v6 = v2 + 1;
            v2 = v6;
        } while (v2 < v1);
    }
    sub_1405fae70(a1);
    v7 = (struct s_1408d8ab0_34 *)a1->f0x298_64;
    if (v7 != NULL) {
        v8 = *(ptr_u *)&g_1424f9f60;
        if (v8 == NULL) {
            *(uint64_u *)&g_1424f9f60 = sub_1405f1e20(u"Engine");
            sub_1405f5540();
            v8 = *(ptr_u *)&g_1424f9f60;
            if (v8 == NULL) {
                sub_1405fcc70(v7);
                goto L_b22;
            }
        }
        v9 = (struct s_1408d8ab0_35 *)v7->f0x50_64;
        if (v9 != NULL) {
            while (v9 != v8) {
                v9 = (struct s_1408d8ab0_35 *)v9->f0x80_64;
                if (v9 == NULL) goto L_b22;
            }
            sub_1405fcc70(v7);
        }
    }
L_b22:
    a1->f0x4e8_32 = a1->f0x4e8_32 & 0xfff7ffff;
    a1->f0x298_64 = 0;
    a1->f0x2a8_32 = 0;
    if (a1->f0x2ac_32 != 0) {
        a1->f0x2ac_32 = 0;
        v10 = a1->f0x2a0_64;
        if (v10 != 0) {
            a1->f0x2a0_64 = sub_140324c10(v10, 0, 8) /* likely */;
        }
    }
    a1->f0x2b8_32 = 0;
    if (a1->f0x2bc_32 != 0) {
        a1->f0x2bc_32 = 0;
        v11 = a1->f0x2b0_64;
        if (v11 != 0) {
            a1->f0x2b0_64 = sub_140324c10(v11, 0, 8) /* likely */;
        }
    }
    a1->f0x2e8_32 = 0;
    if (a1->f0x2ec_32 != 0) {
        a1->f0x2ec_32 = 0;
        v12 = a1->f0x2e0_64;
        if (v12 != 0) {
            a1->f0x2e0_64 = sub_140324c10(v12, 0, 8) /* likely */;
        }
    }
    sub_1408d92a0((void *)a1 + 1016, 0);
    a1->f0x3e0_32 = 0;
    if (a1->f0x3e4_32 != 0) {
        a1->f0x3e4_32 = 0;
        v13 = a1->f0x3d8_64;
        if (v13 != 0) {
            a1->f0x3d8_64 = sub_140324c10(v13, 0, 8) /* likely */;
        }
    }
    a1->f0x3f0_32 = 0;
    if (a1->f0x3f4_32 != 0) {
        a1->f0x3f4_32 = 0;
        v14 = a1->f0x3e8_64;
        if (v14 != 0) {
            a1->f0x3e8_64 = sub_140324c10(v14, 0, 8) /* likely */;
        }
    }
    return;
}
