/* sub_1415fed40 @ 0x1415fed40
 * 669 bytes, 43 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fee82 sub_141613380
 *   0x1415fee8d sub_14165b0e0
 *   0x1415fee9d sub_1413c5580
 *   0x1415feee9 sub_1413c4fb0
 *   0x1415feefe sub_1413c5580
 *   0x1415fef0f sub_1413c5580
 *   0x1415fef28 sub_1415dc3d0
 *   0x1415fef78 sub_1413c4fb0
 *   0x1415fef8d sub_1413c5580
 *   0x1415fef9e sub_1413c5580
 *   0x1415fefd3 sub_1413c50e0
 * structure: 23 ifs, 0 switches, 6 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a5cc8 g_1423a5cc8 read|addr|indexed 8
 *   0x1423a5cf0 g_1423a5cf0 read|addr|indexed 8
 *   0x1423a5d48 g_1423a5d48 read|addr|indexed 8
 * interface:
 *   signature: void sub_1415fed40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415fed40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415fed40_32 * */
    uint8_t _pad_0x30[20];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fed40_0) == 96, "");

struct s_1415fed40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415fed40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fed40_32) == 136, "");

struct s_1415fed40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415fed40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fed40_33) == 24, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fed40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fed40_34) == 28, "");

struct s_1415fed40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fed40_35) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fed40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fed40_36) == 28, "");

// 0x1415fed40 sub_1415fed40 (669 bytes)
// likely: that there is no result (heuristic)
void sub_1415fed40(struct s_1415fed40_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v4, v11, v13, v18, v23, v25;
    uint32_t v2, v8, v17, v21, v22, v29, v32, v34, v35;
    void *v3, *v5, *v12, *v14, *v24, *v26;
    uint8_t v6, v7, v15, v16, v27, v28;
    int64_t v9;
    struct s_1415fed40_36 *v10, *v19, *v20, *v33;
    struct s_1415fed40_33 *v30;
    struct s_1415fed40_34 *v31;
    uint8_t local_28[8];
    uint64_t local_20;

    v1 = *(uint64_u *)g_1423a5cf0;
    v2 = a3;
    v3 = *(ptr_u *)*(uint64_u *)a4;
    v4 = 0;
    while (v1 != 0) {
        v5 = v3;
        do {
            v6 = *(uint8_t *)v5;
            v7 = *(uint8_t *)(v5 + (v1 - (uint64_t)v3));
            if (v6 != v7) break;
            v5 = v5 + 1;
        } while (v7 != 0);
        if (v6 == v7) {
            v8 = a1->f0x48_32;
            v9 = a3 < v8 ? a3 : v8;
            v10 = (struct s_1415fed40_36 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), a1->f0x44_32 + a1->f0x50_64, v9);
            goto L_b25;
        }
        v4 = (uint32_t)v4 + 1;
        v1 = *(uint64_u *)(g_1423a5cf0 + (v4 << 3));
    }
    v11 = *(uint64_u *)g_1423a5cc8;
    v12 = *(ptr_u *)*(uint64_u *)a4;
    v13 = 0;
    while (v11 != 0) {
        v14 = v12;
        do {
            v15 = *(uint8_t *)v14;
            v16 = *(uint8_t *)(v14 + (v11 - (uint64_t)v12));
            if (v15 != v16) break;
            v14 = v14 + 1;
        } while (v16 != 0);
        if (v15 != v16) goto continue_1415fee0b;
        v17 = a1->f0x44_32;
        if (v17 + a3 > a1->f0x58_64) {
            sub_1415dc3d0(a1);
            return;
        }
        if (a3 >= 3) {
            v18 = v17 + a1->f0x50_64;
            if (*(uint8_t *)v18 == 239 && *(uint8_t *)(v18 + 1) == 187 && *(uint8_t *)(v18 + 2) == 191) {
                a1->f0x44_32 = v17 + 3;
                v2 = a3 - 3;
            }
        }
        v19 = (struct s_1415fed40_36 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), a1->f0x44_32 + a1->f0x50_64, v2);
        v19->f0x18_32 = v19->f0x18_32 + 2;
        v20 = *(ptr_u *)a2;
        v21 = v20->f0x18_32;
        v20->f0x18_32 = v21 - 1;
        if (v21 == 1) {
            sub_1413c5580(v20);
        }
        *(ptr_u *)a2 = v19;
        v22 = v19->f0x18_32;
        v19->f0x18_32 = v22 - 1;
        if (v22 == 1) {
            sub_1413c5580(v19);
        }
        a1->f0x44_32 = a1->f0x44_32 + v2;
        return;
    continue_1415fee0b:
        v13 = (uint32_t)v13 + 1;
        v11 = *(uint64_u *)(g_1423a5cc8 + (v13 << 3));
    }
    v23 = *(uint64_u *)g_1423a5d48;
    v24 = *(ptr_u *)*(uint64_u *)a4;
    v25 = 0;
    while (v23 != 0) {
        v26 = v24;
        do {
            v27 = *(uint8_t *)v26;
            v28 = *(uint8_t *)(v26 + (v23 - (uint64_t)v24));
            if (v27 != v28) break;
            v26 = v26 + 1;
        } while (v28 != 0);
        if (v27 == v28) {
            v29 = a1->f0x48_32;
            v9 = a3 < v29 ? a3 : v29;
            v10 = (struct s_1415fed40_36 *)sub_1413c50e0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), a1->f0x44_32 + a1->f0x50_64, v9);
            goto L_b25;
        }
        v25 = (uint32_t)v25 + 1;
        v23 = *(uint64_u *)(g_1423a5d48 + (v25 << 3));
    }
    v30 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_14165b0e0(v30, sub_141613380(local_28, 1508, v30));
    v31 = (struct s_1415fed40_34 *)local_20;
    v32 = v31->f0x18_32;
    v31->f0x18_32 = v32 - 1;
    if (v32 == 1) {
        sub_1413c5580(v31);
    }
    return;
L_b25:
    v10->f0x18_32 = v10->f0x18_32 + 2;
    v33 = *(ptr_u *)a2;
    v34 = v33->f0x18_32;
    v33->f0x18_32 = v34 - 1;
    if (v34 == 1) {
        sub_1413c5580(v33);
    }
    *(ptr_u *)a2 = v10;
    v35 = v10->f0x18_32;
    v10->f0x18_32 = v35 - 1;
    if (v35 == 1) {
        sub_1413c5580(v10);
    }
    a1->f0x44_32 = a1->f0x44_32 + (uint32_t)v9;
    return;
}
