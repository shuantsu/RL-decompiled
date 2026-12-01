/* sub_1408f8f10 @ 0x1408f8f10
 * 513 bytes, 28 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f8f70 sub_1405f1a60
 *   0x1408f8f7c sub_1405f52e0
 *   0x1408f8fe8 sub_14099dbf0
 *   0x1408f907f sub_1402d7bd0
 *   0x1408f90a7 sub_140324c10
 * structure: 16 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424fa068 g_1424fa068 read|write 8
 * interface:
 *   signature: void sub_1408f8f10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408f8f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64; /* struct s_1408f8f10_32 * */
    uint8_t _pad_0x278[56];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[4];
    uint64_t f0x2c0_64;
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f8f10_0) == 716, "");

struct s_1408f8f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64; /* struct s_1408f8f10_33 * */
    uint8_t _pad_0x2a0[264];
    uint64_t f0x3a8_64; /* pointer */
    uint32_t f0x3b0_32;
    uint32_t f0x3b4_32;
    uint8_t _pad_0x3b8[324];
    uint32_t f0x4fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f8f10_32) == 1280, "");

struct s_1408f8f10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408f8f10_34 * */
    uint8_t _pad_0x58[216];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[8];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f8f10_33) == 324, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408f8f10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408f8f10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f8f10_34) == 136, "");

struct s_1408f8f10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f8f10_35) == 148, "");

// 0x1408f8f10 sub_1408f8f10 (513 bytes)
// likely: that there is no result (heuristic)
void sub_1408f8f10(struct s_1408f8f10_0 *a1)
{
    struct s_1408f8f10_32 *v1, *v13;
    struct s_1408f8f10_33 *v2, *v5;
    void *v3, *v14;
    struct s_1408f8f10_34 *v4;
    uint64_t v6, v7, v9, v11, v18, v19;
    int32_t v8, v12, v15, v16, v17, v20, v21;
    struct s_1408f8f10_35 *v10;

    v1 = (struct s_1408f8f10_32 *)a1->f0x270_64;
    if (v1 != NULL) {
        if (*(uint32_u *)&g_1423b8e00 != 0 && (v1->f0x4fc_32 & 0x8000) == 0) {
            v2 = (struct s_1408f8f10_33 *)v1->f0x298_64;
            if (v2 != NULL) {
                v3 = *(ptr_u *)&g_1424fa068;
                if (v3 == NULL) {
                    *(uint64_u *)&g_1424fa068 = sub_1405f1a60(u"Engine");
                    sub_1405f52e0();
                    v3 = *(ptr_u *)&g_1424fa068;
                    if (v3 == NULL) goto L_b11;
                    v1 = (struct s_1408f8f10_32 *)a1->f0x270_64;
                }
                v4 = (struct s_1408f8f10_34 *)v2->f0x50_64;
                if (v4 == NULL) goto L_b13;
                while (v4 != v3) {
                    v4 = (struct s_1408f8f10_34 *)v4->f0x80_64;
                    if (v4 == NULL) {
                        v1 = (struct s_1408f8f10_32 *)a1->f0x270_64;
                        goto L_b13;
                    }
                }
            L_b11:
                v1 = (struct s_1408f8f10_32 *)a1->f0x270_64;
                v5 = (struct s_1408f8f10_33 *)v1->f0x298_64;
                v6 = v5->f0x130_64;
                if (v6 != 0) {
                    a1->f0x2c0_64 = v6;
                    a1->f0x2c8_32 = v5->f0x140_32;
                }
            }
        }
    L_b13:
        sub_14099dbf0(v1);
    }
    if ((int32_t)a1->f0x2b8_32 < 1) {
        return;
    }
    v7 = 0;
    v8 = 0;
    v9 = 0;
    do {
        v10 = *(ptr_u *)(v7 + a1->f0x2b0_64);
        if (v10 == NULL) goto continue_b25;
        if ((int32_t)v10->f0x90_32 < 1) goto continue_b25;
        v11 = 0;
        v12 = 0;
        do {
            v13 = (struct s_1408f8f10_32 *)a1->f0x270_64;
            v14 = (void *)v10->f0x88_64;
            v15 = v13->f0x3b0_32;
            v16 = v13->f0x3b4_32;
            v17 = v15 + 1;
            v13->f0x3b0_32 = v17;
            if (v17 <= v16) goto continue_b23;
            v18 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v16, 8);
            v13->f0x3b4_32 = v18;
            v19 = v13->f0x3a8_64;
            if (v19 != 0 || (int32_t)v18 >= 1) {
                v13->f0x3a8_64 = sub_140324c10(v19, (uint32_t)(v18 << 3), 8) /* likely */;
            }
        continue_b23:
            v20 = v12 + 1;
            *(uint64_u *)(v13->f0x3a8_64 + ((int64_t)v15 << 3)) = *(uint64_u *)(v14 + v11);
            v11 = v11 + 8;
            v12 = v20;
        } while (v12 < (int32_t)v10->f0x90_32);
        v7 = v9;
    continue_b25:
        v7 = v7 + 8;
        v21 = v8 + 1;
        v8 = v21;
        v9 = v7;
    } while (v8 < (int32_t)a1->f0x2b8_32);
    return;
}
