/* sub_1404f9c20 @ 0x1404f9c20
 * 415 bytes, 29 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f9cb4 sub_1402d7bd0
 *   0x1404f9cd6 sub_140324c10
 *   0x1404f9d54 sub_1402d7bd0
 *   0x1404f9d76 sub_140324c10
 * tail calls:
 *   sub_1404fa030
 * structure: 17 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404f9c20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404f9c20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[144];
    uint64_t f0xa8_64; /* struct s_1404f9c20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f9c20_0) == 176, "");

struct s_1404fa030_1; /* likely: accessed elsewhere (types.h) */

struct s_1404f9c20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f9c20_32) == 60, "");

struct s_1404f9c20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f9c20_33) == 40, "");

struct s_1404f9c20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f9c20_34) == 40, "");

// 0x1404f9c20 sub_1404f9c20 (415 bytes)
// likely: that there is no result (heuristic)
void sub_1404f9c20(struct s_1404f9c20_0 *a1, struct s_1404fa030_1 *a2)
{
    struct s_1404f9c20_32 *v1;
    uint64_t v2, v4, v7, v12, v13, v15, v17, v20, v25, v26;
    int32_t v3, v5, v8, v9, v10, v11, v14, v16, v18, v21, v22, v23, v24, v27;
    void *v6, *v19;

    v1 = (struct s_1404f9c20_32 *)a1->f0xa8_64;
    if (v1 == NULL) {
        sub_1404fa030(a1, a2); return;
    }
    if ((int32_t)v1->f0x28_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(*(uint64_u *)(v2 + v1->f0x20_64) + 32);
            if (v4 == 0) goto continue_b13;
            v5 = a1->f0x10_32;
            if (v5 >= 1) {
                v6 = (void *)a1->f0x8_64;
                v7 = 0;
                v8 = 0;
                do {
                    if (*(uint64_u *)(v6 + v7) == v4) goto continue_b13;
                    v9 = v8 + 1;
                    v7 = v7 + 8;
                    v8 = v9;
                } while (v8 < v5);
            }
            v10 = a1->f0x14_32;
            v11 = v5 + 1;
            a1->f0x10_32 = v11;
            if (v11 > v10) {
                v12 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v10, 8);
                a1->f0x14_32 = v12;
                v13 = a1->f0x8_64;
                if (v13 != 0 || (int32_t)v12 >= 1) {
                    a1->f0x8_64 = sub_140324c10(v13, (uint32_t)(v12 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(a1->f0x8_64 + ((int64_t)v5 << 3)) = v4;
        continue_b13:
            v14 = v3 + 1;
            v2 = v2 + 8;
            v3 = v14;
        } while (v3 < (int32_t)v1->f0x28_32);
    }
    if ((int32_t)v1->f0x38_32 < 1) {
        sub_1404fa030(a1, a2); return;
    }
    v15 = 0;
    v16 = 0;
    do {
        v17 = *(uint64_u *)(*(uint64_u *)(v15 + v1->f0x30_64) + 32);
        if (v17 == 0) goto continue_b26;
        v18 = a1->f0x10_32;
        if (v18 >= 1) {
            v19 = (void *)a1->f0x8_64;
            v20 = 0;
            v21 = 0;
            do {
                if (*(uint64_u *)(v19 + v20) == v17) goto continue_b26;
                v22 = v21 + 1;
                v20 = v20 + 8;
                v21 = v22;
            } while (v21 < v18);
        }
        v23 = v18 + 1;
        a1->f0x10_32 = v23;
        v24 = a1->f0x14_32;
        if (v23 > v24) {
            v25 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 8);
            a1->f0x14_32 = v25;
            v26 = a1->f0x8_64;
            if (v26 != 0 || (int32_t)v25 >= 1) {
                a1->f0x8_64 = sub_140324c10(v26, (uint32_t)(v25 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a1->f0x8_64 + ((int64_t)v18 << 3)) = v17;
    continue_b26:
        v27 = v16 + 1;
        v15 = v15 + 8;
        v16 = v27;
    } while (v16 < (int32_t)v1->f0x38_32);
    sub_1404fa030(a1, a2); return;
}
