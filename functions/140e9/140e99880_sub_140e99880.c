/* sub_140e99880 @ 0x140e99880
 * 383 bytes, 24 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e998b7 (indirect)
 *   0x140e998c5 sub_140f4c950
 *   0x140e998cf sub_1403378d0
 *   0x140e998de sub_140f13980
 *   0x140e99912 sub_140f06e90
 *   0x140e9991a sub_140f1e500
 *   0x140e99927 sub_140f4eb30
 *   0x140e99981 sub_140f06e90
 *   0x140e99989 sub_140f1e500
 *   0x140e99996 sub_140f4f170
 * structure: 14 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142515660 g_142515660 read|write 8
 *   0x142516268 g_142516268 read|write 8
 *   0x142516270 g_142516270 read|write 8
 * interface:
 *   signature: void sub_140e99880(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e99880_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e99880_1) == 48, "");

struct s_140e99880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64; /* struct s_140e99880_33 * */
    uint8_t _pad_0x2e8[24];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e99880_0) == 776, "");

struct s_140e99880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f06e90_0 * */
    uint8_t _pad_0x68[48];
    uint64_t f0x98_64; /* struct s_140e99880_34 * */
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64; /* struct s_140e99880_36 * */
    uint8_t _pad_0xb0[272];
    uint64_t f0x1c0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e99880_32) == 456, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

struct s_140e99880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e99880_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e99880_33) == 88, "");

struct s_140e99880_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e99880_34) == 164, "");

struct s_140f06e90_0; /* likely: accessed elsewhere (types.h) */

struct s_140e99880_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e99880_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e99880_35) == 136, "");

struct s_140e99880_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e99880_36) == 164, "");

struct s_140e99880_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e99880_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e99880_37) == 88, "");

struct s_140e99880_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e99880_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e99880_38) == 136, "");

// 0x140e99880 sub_140e99880 (383 bytes)
// likely: that there is no result (heuristic)
void sub_140e99880(struct s_140e99880_0 *a1, struct s_140e99880_1 *a2)
{
    void *v1, *v2;
    uint64_t v3, v7, v10, v12;
    struct s_140e99880_32 *v4;
    struct s_140f13980_0 *v5;
    struct s_140e99880_33 *v6;
    struct s_140e99880_35 *v8;
    struct s_140e99880_37 *v9;
    struct s_140e99880_38 *v11;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = *(ptr_u *)&g_142515660;
    if (v4 == NULL) {
        v5 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
        *(ptr_u *)&g_142515660 = v5;
        sub_140f13980(v5);
        v4 = *(ptr_u *)&g_142515660;
    }
    v6 = *(ptr_u *)&g_142516268;
    if (v6 == NULL) {
        v6 = (struct s_140e99880_33 *)sub_140f1e500(sub_140f06e90(v4->f0x60_64, *(uint32_u *)(v4->f0x1c0_64 + ((int64_t)*(int32_u *)(v4->f0x98_64 + 160) << 2))));
        if (v6 == NULL) {
            *(ptr_u *)&g_142516268 = v6;
        } else {
            v7 = sub_140f4eb30();
            if (v7 == 0) {
                *(ptr_u *)&g_142516268 = v6;
            } else {
                v8 = (struct s_140e99880_35 *)v6->f0x50_64;
                if (v8 == NULL) {
                    v6 = NULL;
                    *(ptr_u *)&g_142516268 = v6;
                } else {
                    do {
                        if ((uint64_t)v8 == v7) {
                            *(ptr_u *)&g_142516268 = v6;
                            goto L_b13;
                        }
                        v8 = (struct s_140e99880_35 *)v8->f0x80_64;
                    } while (v8 != NULL);
                    v6 = NULL;
                    *(ptr_u *)&g_142516268 = v6;
                }
            }
        }
    }
L_b13:
    if (*(uint64_u *)&g_142516270 != 0) {
        a1->f0x2e0_64 = (uint64_t)v6;
    } else {
        v9 = (struct s_140e99880_37 *)sub_140f1e500(sub_140f06e90(v4->f0x60_64, *(uint32_u *)(v4->f0x1c0_64 + ((int64_t)*(int32_u *)(v4->f0xa8_64 + 160) << 2))));
        if (v9 != NULL) {
            v10 = sub_140f4f170();
            if (v10 != 0) {
                v11 = (struct s_140e99880_38 *)v9->f0x50_64;
                if (v11 == NULL) {
                    v9 = NULL;
                } else {
                    while ((uint64_t)v11 != v10) {
                        v11 = (struct s_140e99880_38 *)v11->f0x80_64;
                        if (v11 == NULL) {
                            v9 = NULL;
                            break;
                        }
                    }
                }
            }
        }
        v12 = *(uint64_u *)&g_142516268;
        *(ptr_u *)&g_142516270 = v9;
        a1->f0x2e0_64 = v12;
    }
    a1->f0x300_64 = *(uint64_u *)&g_142516270;
    return;
}
