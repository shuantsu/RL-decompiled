/* sub_14071b540 @ 0x14071b540
 * 257 bytes, 17 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071b5bd sub_1406c59a0
 *   0x14071b5f8 sub_140702e50
 * structure: 10 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14071b540(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406f9c90_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14071b540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
    uint64_t f0x240_64; /* pointer */
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071b540_0) == 588, "");

struct s_14071b540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14071b540_35 * */
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071b540_32) == 124, "");

struct s_14071b540_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14071b540_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071b540_33) == 88, "");

struct s_14071b540_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14071b540_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071b540_34) == 136, "");

struct s_14071b540_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071b540_35) == 112, "");

struct s_140702e50_1; /* likely: accessed elsewhere (types.h) */

// 0x14071b540 sub_14071b540 (257 bytes)
// likely: that there is no result (heuristic)
void sub_14071b540(struct s_14071b540_0 *a1)
{
    uint64_t v1, v4, v7;
    int32_t v2, v5, v9, v10;
    struct s_14071b540_32 *v3;
    struct s_14071b540_33 *v6;
    struct s_14071b540_34 *v8;

    if (a1->f0x238_64 == 0) {
        return;
    }
    if ((int32_t)a1->f0x248_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0x240_64);
        if ((int32_t)v3->f0x78_32 < 1) goto continue_b13;
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + v3->f0x70_64);
            if (v6 == NULL) goto continue_b12;
            v7 = sub_1406c59a0();
            if (v7 != 0) {
                v8 = (struct s_14071b540_34 *)v6->f0x50_64;
                if (v8 == NULL) goto continue_b12;
                while ((uint64_t)v8 != v7) {
                    v8 = (struct s_14071b540_34 *)v8->f0x80_64;
                    if (v8 == NULL) goto continue_b12;
                }
            }
            sub_140702e50(v6, *(uint64_u *)(*(uint64_u *)(v3->f0x60_64 + 104) + v4), 1);
        continue_b12:
            v9 = v5 + 1;
            v4 = v4 + 8;
            v5 = v9;
        } while (v5 < (int32_t)v3->f0x78_32);
    continue_b13:
        v10 = v2 + 1;
        v1 = v1 + 8;
        v2 = v10;
    } while (v2 < (int32_t)a1->f0x248_32);
    return;
}
