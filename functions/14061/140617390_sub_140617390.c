/* sub_140617390 @ 0x140617390
 * 890 bytes, 37 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406173e9 sub_14094d1d0
 *   0x14061740a sub_140732b90
 *   0x140617491 memmove (import)
 *   0x1406174ae sub_1402d7bd0
 *   0x1406174e6 sub_140324c10
 *   0x140617507 (indirect)
 *   0x14061752a (indirect)
 *   0x14061753e (indirect)
 *   0x140617591 sub_140324c10
 *   0x1406175b4 memcpy (import)
 *   0x1406175c4 sub_1403c4d50
 *   0x140617611 sub_140396550
 *   0x140617626 sub_140324820
 *   0x140617636 (indirect)
 *   0x140617674 (indirect)
 *   0x140617694 sub_1406083b0
 * structure: 21 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c3dd90 u"Sound stopped due to duration: %g > %g : %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b1458 g_1422b1458 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_140617390(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140617390_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140617390_1) == 12, "");

struct s_140617390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[84];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[120];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140617390_0) == 340, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140732b90_0; /* likely: accessed elsewhere (types.h) */

struct s_140617390_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[100];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[36];
    uint8_t f0xcc_8;
    uint8_t _pad_0xcd[203];
    union { uint32_t f0x198_32; float f0x198_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140617390_32) == 412, "");

struct s_140617390_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140617390_33) == 120, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140617390_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140617390_34) == 36, "");

// 0x140617390 sub_140617390 (890 bytes)
// likely: the result (heuristic)
int32_t sub_140617390(struct s_140617390_0 *a1, struct s_140617390_1 *a2, uint64_t a3)
{
    struct s_140617390_1 *v1;
    uint64_t v2, v4, v6, v10, v12, v20, v22, v25, v26;
    int32_t v3, v7, v8, v9, v11, v21, v24, v27, v28, v29, v30;
    struct s_140732b90_0 *v5;
    void *v13, *v14, *v17, *v32;
    struct s_140617390_32 *v15;
    struct s_140617390_33 *v16;
    float v18;
    uint32_t v19, v23, v31;
    int64_t v33;
    uint64_t local_68;
    uint8_t local_60[8];

    if ((int32_t)a1->f0x150_32 < 1) {
        v1 = a2;
        v2 = a3;
    } else {
        v3 = 0;
        v4 = 0;
        do {
            v5 = (struct s_140732b90_0 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
            v6 = sub_140732b90(v5, a1->f0x148_64 + (((int64_t)v3 * 9 + 1) << 3));
            *(uint64_u *)(v4 + a1->f0x148_64) = v6;
            v7 = v3 + 1;
            v3 = v7;
            v4 = v4 + 72;
        } while (v3 < (int32_t)a1->f0x150_32);
        v1 = (struct s_140617390_1 *)__clobbered_rdx;
        v2 = __clobbered_r8;
    }
    v8 = a1->f0xc8_32;
    v9 = v8 - 1;
    if (v9 >= 0) {
        v10 = (int64_t)v9 << 3;
        v11 = v9;
        v12 = (int64_t)v8 << 3;
        do {
            v13 = (void *)a1->f0xc0_64;
            v14 = v13 + v10;
            v15 = *(ptr_u *)v14;
            if (v15 != NULL) {
                if (v15->f0xa0_64 != 0) {
                    v16 = *(ptr_u *)&g_1424ffc98;
                    if (v16 != NULL) {
                        v17 = (void *)v16->f0x70_64;
                        if (v17 != NULL) {
                            if ((uint32_t)VCALL(v17, 41)(v17, v1, v2, v13) /* likely */ == 0) {
                                v2 = __clobbered_r8;
                                goto continue_b31;
                            }
                        }
                    }
                    v18 = as_f32((uint32_t)VCALL(v15, 97)(v15) /* likely */);
                    if (10000.0f > v18) {
                        if (v15->f0x198_f32 > v18 / 0.4f) {
                            if (v15->f0x38_32 != -1) {
                                sub_1403c4d50((void *)v15 + 72, &local_68);
                                v19 = *(uint32_u *)local_60;
                            } else {
                                local_68 = 0;
                                *(uint32_u *)local_60 = 16;
                                *(uint32_u *)&local_60[4] = 16;
                                v20 = sub_140324c10(0, 32, 8) /* likely */;
                                local_68 = v20;
                                v21 = *(uint32_u *)local_60;
                                if (v21 == 0) {
                                    v19 = v21;
                                } else {
                                    memcpy(v20, u"<uninitialized>", (int64_t)v21 << 1) /* likely */;
                                    v19 = *(uint32_u *)local_60;
                                }
                            }
                            sub_140396550(*(uint64_u *)&g_1422b1420, 775, u"Sound stopped due to duration: %g > %g : %s", (uint64_t)v_fconvert32to64x2((uint64_t)v15->f0x198_32), (double)v18, v19 != 0 ? local_68 : (uint64_t)&g_141a682c0) /* likely */;
                            *(uint64_u *)local_60 = 0;
                            v22 = local_68;
                            if (v22 != 0) {
                                sub_140324820(v22) /* likely */;
                                local_68 = 0;
                            }
                            VCALL(v15, 93)(v15) /* likely */;
                            v2 = __clobbered_r8;
                            goto continue_b31;
                        }
                    }
                    v23 = v_fconvert64to32x2((uint128_t)*(uint64_u *)&g_1422b1458);
                    if ((uint32_t)a3 == 0 && (v15->f0xcc_8 & 4) == 0) {
                        v23 = 0;
                    }
                    VCALL(v15, 94)(v15, a1, a2, (void *)a1 + 328, v23) /* likely */;
                    v2 = __clobbered_r8;
                } else {
                    VCALL(v15, 93)(v15, v1, v2, v13) /* likely */;
                    v2 = __clobbered_r8;
                }
            } else {
                v24 = ~v11 + a1->f0xc8_32;
                if (v24 != 0) {
                    memmove(v14, v13 + v12, (int64_t)v24 << 3, v13) /* likely */;
                }
                a1->f0xc8_32 = a1->f0xc8_32 - 1;
                v25 = sub_1402d7bd0(a1->f0xc8_32, a1->f0xcc_32, 8);
                if ((uint32_t)v25 == a1->f0xcc_32) {
                    v2 = 8;
                    goto continue_b31;
                }
                a1->f0xcc_32 = v25;
                v26 = a1->f0xc0_64;
                if (v26 != 0 || (int32_t)v25 >= 1) {
                    a1->f0xc0_64 = sub_140324c10(v26, (uint32_t)(v25 << 3), 8) /* likely */;
                    v2 = __clobbered_r8;
                } else {
                    v2 = 8;
                }
            }
        continue_b31:
            v27 = v11 - 1;
            v10 = v10 - 8;
            v11 = v27;
            v12 = v12 - 8;
            v1 = (struct s_140617390_1 *)__clobbered_rdx;
        } while (v11 > -1);
    }
    sub_1406083b0(a2->f0x0_64, a2->f0x8_32);
    v28 = a2->f0x8_32;
    v29 = v28 - a1->f0x68_32;
    v30 = v29 > -1 ? v29 : 0;
    if (v30 >= v28) {
        v31 = v30;
    } else {
        v32 = (void *)(a2->f0x0_64 + ((int64_t)v30 << 3));
        v31 = v30;
        v33 = v30;
        do {
            if (*(float_u *)(*(uint64_u *)v32 + 32) > 0.0001f) break;
            v31 = v31 + 1;
            v33 = v33 + 1;
            v32 = v32 + 8;
        } while (v33 < v28);
    }
    return v31;
}
