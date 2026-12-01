/* sub_140f36550 @ 0x140f36550
 * 334 bytes, 27 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f36628 memmove (import)
 *   0x140f3663c sub_1402d7bd0
 *   0x140f3665f sub_140324c10
 * structure: 17 ifs, 0 switches, 3 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f36550(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ef00b0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140f36550_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f36550_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f36550_0) == 32, "");

struct s_140f36550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140f36550_33 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f36550_32) == 28, "");

struct s_140f36550_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f36550_33) == 10, "");

// 0x140f36550 sub_140f36550 (334 bytes)
// likely: that there is no result (heuristic)
void sub_140f36550(struct s_140f36550_0 *a1)
{
    int32_t v1, v2, v4, v18, v19, v21;
    uint64_t v3, v5, v11, v12, v16, v17, v20;
    void *v6, *v7;
    uint16_t v8, v13;
    struct s_140f36550_32 *v9, *v14;
    struct s_140f36550_33 *v10, *v15;

    v1 = a1->f0x18_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = (int64_t)v2 * 76;
    v4 = v2;
    v5 = (int64_t)v1 * 76;
    do {
        v6 = (void *)a1->f0x10_64;
        v7 = v6 + v3;
        v8 = *(uint16_u *)(v7 + 28);
        if (v8 != 0) {
            v9 = (struct s_140f36550_32 *)a1->f0x0_64;
            if (v9 == NULL) goto L_140f3660e;
            v10 = (struct s_140f36550_33 *)v9->f0x10_64;
            v11 = ((int64_t)(int32_t)v9->f0x18_32 << 4) + (uint64_t)v10;
            while ((uint64_t)v10 != v11) {
                if (v10->f0x8_16 == v8) {
                    v12 = v10->f0x0_64;
                    goto L_b8;
                }
                v10 = (void *)v10 + 16;
            }
            v12 = 0;
        L_b8:
            if (v12 == 0) goto L_140f3660e;
        }
        v13 = *(uint16_u *)(v7 + 56);
        if (v13 == 0) goto continue_b22;
        v14 = (struct s_140f36550_32 *)a1->f0x0_64;
        if (v14 != NULL) {
            v15 = (struct s_140f36550_33 *)v14->f0x10_64;
            v16 = ((int64_t)(int32_t)v14->f0x18_32 << 4) + (uint64_t)v15;
            while ((uint64_t)v15 != v16) {
                if (v15->f0x8_16 == v13) {
                    v17 = v15->f0x0_64;
                    goto L_b15;
                }
                v15 = (void *)v15 + 16;
            }
            v17 = 0;
        L_b15:
            if (v17 != 0) goto continue_b22;
        }
    L_140f3660e:
        v18 = ~v4 + a1->f0x18_32;
        if (v18 != 0) {
            memmove(v7, v6 + v5, (int64_t)v18 * 76) /* likely */;
        }
        a1->f0x18_32 = a1->f0x18_32 - 1;
        v19 = (uint32_t)sub_1402d7bd0(a1->f0x18_32, a1->f0x1c_32, 76);
        if ((uint32_t)v19 == a1->f0x1c_32) goto continue_b22;
        a1->f0x1c_32 = v19;
        v20 = a1->f0x10_64;
        if (v20 != 0 || v19 >= 1) {
            a1->f0x10_64 = sub_140324c10(v20, (uint32_t)(v19 * 76), 8) /* likely */;
        }
    continue_b22:
        v21 = v4 - 1;
        v3 = v3 - 76;
        v4 = v21;
        v5 = v5 - 76;
    } while (v4 > -1);
    return;
}
