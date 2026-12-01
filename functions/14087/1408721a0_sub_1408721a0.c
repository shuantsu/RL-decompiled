/* sub_1408721a0 @ 0x1408721a0
 * 497 bytes, 45 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140872209 sub_1406ce280
 *   0x14087226e sub_1406ce6c0
 *   0x1408722d4 sub_1402d7bd0
 *   0x1408722f6 sub_140324c10
 *   0x14087231f sub_1406ce4c0
 *   0x140872359 sub_1408721a0
 * structure: 30 ifs, 0 switches, 6 loops, 11 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1408721a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408721a0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408721a0_3) == 16, "");

struct s_1408721a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408721a0_0) == 340, "");

struct s_1408721a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408721a0_33 * */
    uint8_t _pad_0x58[128];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[8];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408721a0_32) == 240, "");

struct s_1408721a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408721a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408721a0_33) == 136, "");

struct s_1408721a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408721a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408721a0_34) == 88, "");

struct s_1408721a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408721a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408721a0_35) == 136, "");

// 0x1408721a0 sub_1408721a0 (497 bytes)
// likely: that there is no result (heuristic)
void sub_1408721a0(struct s_1408721a0_0 *a1, uint64_t a2, uint32_t a3, struct s_1408721a0_3 *a4, uint32_t a5)
{
    uint32_t v1, v16, v19;
    uint64_t v2, v5, v8, v12, v20, v21, v23;
    int32_t v3, v7, v10, v11, v14, v17, v18, v25;
    struct s_1408721a0_32 *v4;
    struct s_1408721a0_33 *v6, *v13;
    void *v9, *v15;
    struct s_1408721a0_34 *v22;
    struct s_1408721a0_35 *v24;

    v1 = a5;
    if (a2 == 0) {
        return;
    }
    if ((int32_t)a1->f0x150_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + a1->f0x148_64);
        if (a3 == 0) {
            if (v4 == NULL) goto L_b32;
            v5 = sub_1406ce6c0();
            if (v5 != 0) {
                v6 = (struct s_1408721a0_33 *)v4->f0x50_64;
                if (v6 == NULL) goto L_b32;
                while ((uint64_t)v6 != v5) {
                    v6 = (struct s_1408721a0_33 *)v6->f0x80_64;
                    if (v6 == NULL) goto L_b32;
                }
            }
            if (v4->f0xd8_64 != a2) goto L_b32;
            v7 = a4->f0x8_32;
            if (v7 < 1) {
                v8 = v7;
            } else {
                v9 = (void *)a4->f0x0_64;
                v10 = 0;
                do {
                    if (*(uint64_u *)v9 == (uint64_t)v4) goto L_b32;
                    v11 = v10 + 1;
                    v9 = v9 + 8;
                    v10 = v11;
                } while (v10 < v7);
                v8 = v7;
            }
        } else {
            if (v4 == NULL) goto L_b32;
            v12 = sub_1406ce280();
            if (v12 != 0) {
                v13 = (struct s_1408721a0_33 *)v4->f0x50_64;
                if (v13 == NULL) goto L_b32;
                while ((uint64_t)v13 != v12) {
                    v13 = (struct s_1408721a0_33 *)v13->f0x80_64;
                    if (v13 == NULL) goto L_b32;
                }
            }
            if (v4->f0xe8_64 != a2) goto L_b32;
            v14 = a4->f0x8_32;
            if (v14 < 1) {
                v8 = v14;
            } else {
                v15 = (void *)a4->f0x0_64;
                v16 = 0;
                for (;;) {
                    if (*(uint64_u *)v15 == (uint64_t)v4) goto L_b32;
                    v17 = v16 + 1;
                    if (v17 >= v14) {
                        v8 = v14;
                        break;
                    }
                    v15 = v15 + 8;
                    v16 = v17;
                }
            }
        }
        v18 = a4->f0xc_32;
        v19 = v8 + 1;
        a4->f0x8_32 = v19;
        if ((int32_t)v19 > v18) {
            v20 = sub_1402d7bd0(v19, (uint32_t)v18, 8);
            a4->f0xc_32 = v20;
            v21 = a4->f0x0_64;
            if (v21 != 0 || (int32_t)v20 >= 1) {
                a4->f0x0_64 = sub_140324c10(v21, (uint32_t)(v20 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a4->f0x0_64 + (v8 << 3)) = v4;
    L_b32:
        if (v1 == 0) goto continue_b40;
        v22 = *(ptr_u *)(v2 + a1->f0x148_64);
        if (v22 == NULL) goto continue_b40;
        v23 = sub_1406ce4c0();
        if (v23 != 0) {
            v24 = (struct s_1408721a0_35 *)v22->f0x50_64;
            if (v24 == NULL) goto continue_b40;
            while ((uint64_t)v24 != v23) {
                v24 = (struct s_1408721a0_35 *)v24->f0x80_64;
                if (v24 == NULL) goto continue_b40;
            }
        }
        sub_1408721a0(v22, a2, a3, a4, 1) /* likely */;
    continue_b40:
        v25 = v3 + 1;
        v2 = v2 + 8;
        v3 = v25;
    } while (v3 < (int32_t)a1->f0x150_32);
    return;
}
