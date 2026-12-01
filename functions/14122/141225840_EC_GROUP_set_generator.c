/* EC_GROUP_set_generator @ 0x141225840
 * name: EC_GROUP_set_generator (string, likely)
 * source (likely, from 4 reporter calls): crypto\ec\ec_lib.c:367-395
 * name from strings (likely, unique): "EC_GROUP_set_generator" in crypto\ec\ec_lib.c:367-395
 * 983 bytes, 48 blocks, 257 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122584e __chkstk
 *   0x141225867 sub_1411f1920
 *   0x14122587f sub_1411f1a40
 *   0x141225890 sub_1411f1b40
 *   0x1412258b2 sub_1404e7ad0
 *   0x1412258c3 sub_141214400
 *   0x1412258e1 sub_1404e7ad0
 *   0x1412258f1 sub_141214400
 *   0x141225902 sub_141214820
 *   0x14122590d sub_141214820
 *   0x141225922 sub_141214400
 *   0x14122592b sub_1411f1920
 *   0x141225943 sub_1411f1a40
 *   0x141225954 sub_1411f1b40
 *   0x141225971 EC_POINT_new
 *   0x141225989 EC_POINT_copy
 *   0x14122599d sub_1412141c0
 *   0x1412259b9 sub_1404e7ad0
 *   0x1412259c9 sub_1412141c0
 *   0x1412259e3 sub_141214820
 *   0x1412259f6 sub_141214820
 *   0x141225a03 sub_141214ca0
 *   0x141225a14 sub_14126f2d0
 *   0x141225a28 sub_14126f3c0
 *   0x141225a30 sub_14126f0e0
 *   0x141225a50 sub_141214ca0
 *   0x141225a59 sub_141214820
 *   0x141225a64 sub_141214a80
 *   0x141225a71 sub_1412141c0
 *   0x141225a83 sub_141247e60
 *   0x141225a96 sub_14126f510
 *   0x141225aa3 sub_141214c60
 *   0x141225ab1 sub_14126f510
 *   0x141225acc BN_div
 *   0x141225ada sub_14126efa0
 *   0x141225ae2 sub_14126f020
 *   0x141225af4 sub_141214410
 *   0x141225b08 sub_14126f2d0
 *   0x141225b17 sub_1412678e0
 *   0x141225b28 sub_141267940
 *   0x141225b43 sub_1412679f0
 *   0x141225b53 sub_1412678e0
 *   0x141225b67 sub_14126f020
 *   0x141225b8d sub_1412678e0
 *   0x141225ba2 sub_141214ca0
 *   0x141225bab sub_1411f1920
 *   0x141225bc3 sub_1411f1a40
 *   0x141225bd2 sub_1411f1b40
 *   0x141225bdb sub_1411f1920
 *   0x141225bf3 sub_1411f1a40
 *   0x141225c02 sub_1411f1b40
 * structure: 30 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84fa0 "crypto\\ec\\ec_lib.c"
 *   0x141f84fc8 "EC_GROUP_set_generator"
 * interface:
 *   signature: i64@rax EC_GROUP_set_generator(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141225ef0_1; /* likely: accessed elsewhere (types.h) */

struct s_141225840_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141225840_32 * */
    uint64_t f0x8_64; /* struct s_141225ef0_0 * */
    uint64_t f0x10_64; /* struct s_1412141c0_0 * */
    uint64_t f0x18_64; /* struct s_1412141c0_0 * */
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64; /* struct s_1404e7ad0_0 * */
    uint8_t _pad_0x48[72];
    uint64_t f0x90_64; /* struct s_1412678e0_0 * */
    uint8_t _pad_0x98[16];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141225840_0) == 176, "");

struct s_141225ef0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141225840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141225840_32) == 8, "");

struct s_14126f510_2; /* likely: accessed elsewhere (types.h) */

struct s_1412678e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141225840 EC_GROUP_set_generator (983 bytes)
// likely: the result (heuristic)
uint64_t EC_GROUP_set_generator(struct s_141225840_0 *a1, struct s_141225ef0_1 *a2, struct s_1404e7ad0_0 *a3, struct s_1404e7ad0_0 *a4)
{
    struct s_1404e7ad0_0 *v1;
    int32_t v2, v6;
    bool v3, v10;
    struct s_141225ef0_0 *v4;
    struct s_1412141c0_0 *v5;
    struct s_14126efa0_0 *v7;
    struct s_1412141c0_0 *v8;
    uint32_t v9, v11, v16;
    struct s_1412141c0_0 *v12, *v13, *v14;
    struct s_14126efa0_0 *v15;
    struct s_1412678e0_0 *v17;

    __chkstk();
    if (a2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_lib.c", 367, "EC_GROUP_set_generator");
        sub_1411f1b40((uint32_t)((uint64_t)a2 + 16), 0xc0102, 0) /* likely */;
        return 0;
    }
    v1 = (struct s_1404e7ad0_0 *)a1->f0x40_64;
    if (v1 != NULL) {
        if ((uint32_t)sub_1404e7ad0(v1) == 0) {
            if ((uint32_t)sub_141214400(a1->f0x40_64) == 0) {
                if (a3 != NULL) {
                    if ((uint32_t)sub_1404e7ad0(a3) == 0) {
                        if ((uint32_t)sub_141214400(a3) == 0) {
                            v2 = (uint32_t)(sub_141214820(a1->f0x40_64) + 1);
                            if ((int32_t)sub_141214820(a3) <= v2) {
                                v3 = a4 == NULL;
                                if (!v3) {
                                    if ((uint32_t)sub_141214400(a4) != 0) {
                                        sub_1411f1920();
                                        sub_1411f1a40("crypto\\ec\\ec_lib.c", 395, "EC_GROUP_set_generator");
                                        sub_1411f1b40(16, 164, 0) /* likely */;
                                        return 0;
                                    }
                                }
                                v4 = (struct s_141225ef0_0 *)a1->f0x8_64;
                                if (v4 == NULL) {
                                    v4 = (struct s_141225ef0_0 *)EC_POINT_new(a1);
                                    a1->f0x8_64 = (uint64_t)v4;
                                    if (v4 == NULL) {
                                        return 0;
                                    }
                                }
                                if ((uint32_t)EC_POINT_copy(v4, a2) == 0) {
                                    return 0;
                                }
                                if (sub_1412141c0(a1->f0x10_64, a3) == 0) {
                                    return 0;
                                }
                                if (!v3) {
                                    if ((uint32_t)sub_1404e7ad0(a4) == 0) {
                                        v5 = (struct s_1412141c0_0 *)sub_1412141c0(a1->f0x18_64, a4);
                                        if (v5 != NULL) goto L_b33;
                                        return (uint64_t)v5;
                                    }
                                }
                                v6 = (uint32_t)sub_141214820(a1->f0x40_64) + 1;
                                if ((int32_t)sub_141214820(a1->f0x10_64) > ((v6 - (v6 >> 31)) >> 1) + 3) {
                                    v7 = (struct s_14126efa0_0 *)sub_14126f2d0(a1->f0xa8_64);
                                    if (v7 == NULL) {
                                        sub_141214ca0(a1->f0x18_64);
                                        return 0;
                                    }
                                    sub_14126f3c0(v7);
                                    v8 = (struct s_1412141c0_0 *)sub_14126f0e0(v7);
                                    if (v8 == NULL) {
                                        v9 = 0;
                                    } else {
                                        if (*(uint32_u *)(a1->f0x0_64 + 4) != 407) {
                                            v10 = sub_1412141c0(v8, a1->f0x40_64) == 0;
                                        } else {
                                            sub_141214ca0(v8);
                                            v11 = (uint32_t)(sub_141214820(a1->f0x40_64) - 1);
                                            v10 = (uint32_t)sub_141214a80(v8, v11) == 0;
                                        }
                                        if (v10) {
                                            v9 = 0;
                                        } else if ((uint32_t)sub_141247e60(a1->f0x18_64, a1->f0x10_64) == 0) {
                                            v9 = 0;
                                        } else {
                                            v12 = (struct s_1412141c0_0 *)a1->f0x18_64;
                                            if ((uint32_t)sub_14126f510(v12, v12, v8) == 0) {
                                                v9 = 0;
                                            } else {
                                                v13 = (struct s_1412141c0_0 *)a1->f0x18_64;
                                                if ((uint32_t)sub_14126f510(v13, v13, sub_141214c60()) == 0) {
                                                    v9 = 0;
                                                } else {
                                                    v14 = (struct s_1412141c0_0 *)a1->f0x18_64;
                                                    v9 = (uint32_t)BN_div(v14, 0, v14, a1->f0x10_64, v7) != 0;
                                                }
                                            }
                                        }
                                    }
                                    sub_14126efa0(v7);
                                    sub_14126f020(v7);
                                    if (v9 == 0) {
                                        sub_141214ca0(a1->f0x18_64);
                                        return 0;
                                    }
                                } else {
                                    sub_141214ca0(a1->f0x18_64);
                                }
                            L_b33:
                                if ((uint32_t)sub_141214410(a1->f0x10_64) == 0) {
                                    sub_1412678e0(a1->f0x90_64);
                                    a1->f0x90_64 = 0;
                                    return 1;
                                }
                                v15 = (struct s_14126efa0_0 *)sub_14126f2d0(a1->f0xa8_64);
                                sub_1412678e0(a1->f0x90_64);
                                a1->f0x90_64 = 0;
                                if (v15 == NULL) {
                                    v16 = 0;
                                    sub_14126f020(v15);
                                    return v16;
                                }
                                v17 = (struct s_1412678e0_0 *)sub_141267940();
                                a1->f0x90_64 = (uint64_t)v17;
                                if (v17 == NULL) {
                                    v16 = 0;
                                } else if ((uint32_t)sub_1412679f0(v17, a1->f0x10_64, v15) != 0) {
                                    v16 = 1;
                                } else {
                                    sub_1412678e0(a1->f0x90_64);
                                    a1->f0x90_64 = 0;
                                    v16 = 0;
                                }
                                sub_14126f020(v15);
                                return v16;
                            }
                        }
                    }
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ec_lib.c", 385, "EC_GROUP_set_generator");
                sub_1411f1b40(16, 122, 0) /* likely */;
                return 0;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_lib.c", 374, "EC_GROUP_set_generator");
    sub_1411f1b40(16, 103, 0) /* likely */;
    return 0;
}
