/* sub_14097e700 @ 0x14097e700
 * 314 bytes, 17 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097e7f3 sub_14099dfd0
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14097e700(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14097e700_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14097e700_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[752];
    uint64_t f0x2f0_64; /* struct s_14097e700_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097e700_3) == 760, "");

struct s_14097e700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097e700_0) == 140, "");

struct s_14097e700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[56];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[20];
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097e700_32) == 224, "");

struct s_14097e700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097e700_33) == 104, "");

struct s_14097e700_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097e700_34) == 205, "");

struct s_14099dfd0_0; /* likely: accessed elsewhere (types.h) */

// 0x14097e700 sub_14097e700 (314 bytes)
// likely: that there is no result (heuristic)
void sub_14097e700(struct s_14097e700_0 *a1, uint32_t a2, uint32_t a3, struct s_14097e700_3 *a4, uint32_t a5)
{
    uint32_t v1, v8, v14;
    uint64_t v2, v6, v7, v12;
    int32_t v3, v5, v10, v13, v15;
    struct s_14097e700_32 *v4;
    void *v9, *v11;

    v1 = a5;
    if ((int32_t)a1->f0x88_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        if (v1 != 0 && a4 != NULL) {
            v4 = (struct s_14097e700_32 *)a4->f0x2f0_64;
            v5 = v4->f0xc0_32;
            v6 = *(uint64_u *)(*(uint64_u *)(v4->f0xd8_64 + v2) + 96);
            if (v5 != 0) {
                v7 = v4->f0xb8_64;
                v8 = *(uint32_u *)(((v7 == 0 ? (uint64_t)v4 + 176 : 0) | v7) + ((((int64_t)v5 - 1) & (int32_t)v6) << 2));
                v9 = (void *)v4->f0x78_64;
                v10 = v8;
                while (v10 != -1) {
                    v11 = v9 + (int64_t)v10 * 20;
                    if (*(uint64_u *)v11 != v6) goto continue_14097e7c1;
                    v12 = v11 == NULL ? 0 : (uint64_t)v11 + 8;
                    if (v12 == 0) break;
                    v13 = *(uint32_u *)v12;
                    goto L_b10;
                continue_14097e7c1:
                    v14 = *(uint32_u *)(v11 + 12);
                    v10 = v14;
                }
            }
            v13 = 0xffffffff;
        L_b10:
            if ((*(uint8_t *)(*(uint64_u *)(v4->f0x68_64 + ((int64_t)v13 << 3)) + 204) & 0x20) != 0) goto continue_b12;
        }
        sub_14099dfd0(*(uint64_u *)(a1->f0x80_64 + v2), a2, a3);
    continue_b12:
        v15 = v3 + 1;
        v2 = v2 + 8;
        v3 = v15;
    } while (v3 < (int32_t)a1->f0x88_32);
    return;
}
