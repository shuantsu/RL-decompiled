/* sub_1411eac10 @ 0x1411eac10
 * 743 bytes, 38 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411eac2a __chkstk
 *   0x1411ead0f sub_141200840
 *   0x1411ead26 sub_1411ec540
 *   0x1411ead38 sub_1411ec790
 *   0x1411ead53 sub_1411f2410
 *   0x1411eada3 sub_1411eaa80
 *   0x1411eadf5 sub_1411eaa80
 *   0x1411eae06 sub_1411ec540
 *   0x1411eae1e sub_14123c550
 *   0x1411eae5d class_14200cf98::vf1
 *   0x1411eae71 sub_141246260
 *   0x1411eae99 sub_141246210
 *   0x1411eaea1 sub_14122f1d0
 *   0x1411eaec3 sub_1411eaa80
 *   0x1411eaed5 sub_141246260
 * structure: 21 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411eac10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eac10_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411eac10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411eac10_32) == 16, "");

struct s_1411eac10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f2410_0 * */
    uint64_t f0x8_64; /* struct s_1411eac10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411eac10_33) == 16, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eac10_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411eaa80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411eac10_34) == 16, "");

struct s_1411eaa80_0; /* likely: accessed elsewhere (types.h) */

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411eac10 sub_1411eac10 (743 bytes)
// likely: the result (heuristic)
int32_t sub_1411eac10(struct class_14200cf98 *a1, void *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v5, v26;
    uint32_t v2, v3, v6, v7, v8, v10, v13, v14, v15, v17, v20, v21, v25;
    bool v4, v18;
    uint8_t v9;
    void *v11, *v23;
    struct s_1411ec790_0 *v12;
    struct s_1411eac10_32 *v16;
    struct s_1411eac10_34 *v19;
    int32_t v22, v24, v27;

    v1 = a6;
    v2 = a5;
    __chkstk();
    v3 = a4 & 0xffff7fff;
    v4 = v2 != 1;
    if (v4) {
        if (v2 != 2) {
            v5 = (uint64_t)sub_1411eaf00;
            v6 = v3;
            v7 = 0;
            v8 = 4;
        } else {
            if (a3 < 2 || *(uint8_t *)a2 != 46) {
                v6 = v3;
            } else {
                v6 = v3 | 0x8000;
            }
            v5 = ((uint8_t)v6 & 2) == 0 ? (uint64_t)sub_1411eb110 : (uint64_t)sub_1411eb050;
            v7 = 13;
            v8 = 22;
        }
    } else {
        v5 = (uint64_t)sub_1411eaf80;
        v6 = v3;
        v7 = 48;
        v8 = 22;
    }
    if (a3 == 0) {
        v9 = *(uint8_t *)a2;
        v10 = 0;
        for (v11 = (uint64_t)a2; v9 != 0; v11 = (uint64_t)v11 + 1, v9 = *(uint8_t *)v11, v10 = v10 + 1) {
            if (v10 > 0x7fffffff) break;
        }
        a3 = v10 & 0x7fffffff;
    }
    v12 = (struct s_1411ec790_0 *)sub_141200840(a1, 85, 0, 0);
    if (v12 != NULL) {
        if ((int32_t)sub_1411ec540(v12) < 1) {
            v13 = 0;
            v14 = 0;
        } else {
            v15 = 0;
            v13 = 0;
            v14 = 0;
            for (;;) {
                v16 = (struct s_1411eac10_32 *)sub_1411ec790(v12, v15);
                v17 = v16->f0x0_32;
                v18 = v17 != 0;
                if (v18 || v4) {
                    if (v17 != v2 && v18) goto continue_b24;
                } else {
                    if ((uint32_t)sub_1411f2410(*(uint64_u *)v16->f0x8_64) != 1208) goto continue_b24;
                    v19 = *(ptr_u *)(v16->f0x8_64 + 8);
                    if (v19->f0x0_32 == 12) {
                        v20 = (uint32_t)sub_1411eaa80(v19->f0x8_64, 0, v5, v6, a2, a3, v1);
                        if (v20 != 0) {
                            v13 = v20;
                            v14 = v2;
                            break;
                        }
                    }
                }
                v21 = (uint32_t)sub_1411eaa80(v16->f0x8_64, v8, v5, v6, a2, a3, v1);
                if (v21 != 0) {
                    v13 = v21;
                    v14 = 1;
                    break;
                }
                v13 = v21;
                v14 = 1;
            continue_b24:
                v22 = v15 + 1;
                if (v22 < (int32_t)sub_1411ec540(v12)) {
                    v15 = v22;
                } else {
                    break;
                }
            }
        }
        sub_14123c550(v12);
        if (v13 != 0) {
            return (uint64_t)v13;
        }
        if (v14 != 0 && ((uint8_t)v6 & 1) == 0) {
            return 0;
        }
    }
    if (v7 == 0 || ((uint8_t)v6 & 0x20) != 0) {
        return 0;
    }
    v23 = (void *)class_14200cf98__vf1(a1);
    v24 = (uint32_t)sub_141246260(v23, v7, 0xffffffff);
    if (v24 < 0) {
        return 0;
    }
    v25 = v24;
    for (;;) {
        v26 = sub_1411eaa80(sub_14122f1d0(sub_141246210(v23, v25)), 0xffffffff, v5, v6, a2, a3, v1);
        if ((uint32_t)v26 != 0) {
            return v26;
        }
        v27 = (uint32_t)sub_141246260(v23, v7, v25);
        if (v27 <= -1) {
            return 0;
        }
        v25 = v27;
    }
}
