/* sub_140708240 @ 0x140708240
 * 801 bytes, 44 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140708287 sub_14038f5c0
 *   0x1407082fb class_141b5e8a8::class_141b5e8a8
 *   0x140708321 sub_1403ad9a0
 *   0x14070832d sub_1403ae6f0
 *   0x140708340 sub_1406c51e0
 *   0x14070834e sub_14033a060
 *   0x1407083e9 sub_1402d7bd0
 *   0x140708412 sub_140324c10
 *   0x1407084e6 sub_1402d7bd0
 *   0x14070850a sub_140324c10
 *   0x14070854a sub_140324820
 * structure: 23 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c7e022 u"InterpTrackEvent"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fd838 g_1424fd838 read|write 8
 * interface:
 *   signature: void sub_140708240(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140708240_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140708240_1) == 16, "");

struct s_140708240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140708240_0) == 244, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140708240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140708240_32) == 116, "");

struct s_140708240_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140708240_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140708240_33) == 88, "");

struct s_140708240_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140708240_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140708240_34) == 136, "");

struct s_140708240_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140708240_35) == 212, "");

// 0x140708240 sub_140708240 (801 bytes)
// likely: that there is no result (heuristic)
void sub_140708240(struct s_140708240_0 *a1, struct s_140708240_1 *a2)
{
    uint64_t v1, v4, v8, v12, v17, v22, v26, v32, v33;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    int64_t v5;
    void *v6, *v7, *v18, *v24, *v27;
    uint32_t v9;
    int32_t v10, v13, v16, v19, v20, v23, v25, v28, v29, v30, v31, v34;
    struct s_140708240_32 *v11;
    struct s_140708240_33 *v14;
    struct s_140708240_34 *v15;
    struct s_140708240_35 *v21;
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    v1 = *(uint64_u *)&g_1424fd838;
    if (v1 == 0) {
        v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        *(ptr_u *)shadow_2 = v2;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 224, 0, (uint32_t)v1, u"InterpTrackEvent", u"Engine", u"Engine", 0x408408400004000, class_141c84178__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_1424fd838 = v3;
        v4 = *(uint64_u *)&g_142471e78;
        if (v4 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v4 = *(uint64_u *)&g_142471e78;
            v3 = *(ptr_u *)&g_1424fd838;
        }
        sub_14033a060(sub_1406c51e0(), v3, v4);
        v1 = *(uint64_u *)&g_1424fd838;
    }
    *(uint32_u *)shadow_2 = 0;
    if ((int32_t)a1->f0xf0_32 < 1) {
        v5 = 0;
        v6 = NULL;
        v7 = NULL;
    } else {
        v8 = 0;
        v5 = 0;
        v9 = 0;
        v6 = NULL;
        v10 = 0;
        v7 = NULL;
        do {
            v11 = *(ptr_u *)(v8 + a1->f0xe8_64);
            if ((int32_t)v11->f0x70_32 < 1) goto continue_b24;
            v12 = 0;
            v13 = 0;
            do {
                v14 = *(ptr_u *)(v12 + v11->f0x68_64);
                if (v1 != 0) {
                    v15 = (struct s_140708240_34 *)v14->f0x50_64;
                    if (v15 == NULL) goto continue_b22;
                    while ((uint64_t)v15 != v1) {
                        v15 = (struct s_140708240_34 *)v15->f0x80_64;
                        if (v15 == NULL) goto continue_b22;
                    }
                }
                v16 = (uint32_t)v5 + 1;
                *(uint32_u *)local_50 = v16;
                if (v16 > (int32_t)v9) {
                    v17 = sub_1402d7bd0((uint32_t)v16, v9, 8);
                    *(uint32_u *)&local_50[4] = v17;
                    if (v7 != NULL || (int32_t)v17 >= 1) {
                        v7 = (void *)sub_140324c10(v7, (uint32_t)(v17 << 3), 8) /* likely */;
                        local_58 = (uint64_t)v7;
                        v18 = v7;
                    } else {
                        v18 = v7;
                    }
                    v6 = v7;
                    v9 = v17;
                    v7 = v18;
                }
                *(ptr_u *)(v6 + ((int64_t)(int32_t)v5 << 3)) = v14;
                v5 = (uint32_t)v16;
            continue_b22:
                v19 = v13 + 1;
                v12 = v12 + 8;
                v13 = v19;
            } while (v13 < (int32_t)v11->f0x70_32);
            v10 = *(uint32_u *)shadow_2;
        continue_b24:
            v20 = v10 + 1;
            *(uint32_u *)shadow_2 = v20;
            v8 = v8 + 8;
            v10 = v20;
        } while (v10 < (int32_t)a1->f0xf0_32);
    }
    if ((int32_t)v5 >= 1) {
        do {
            v21 = *(ptr_u *)v6;
            if ((int32_t)v21->f0xd0_32 < 1) goto continue_b40;
            v22 = 0;
            v23 = 0;
            do {
                v24 = (void *)v21->f0xc8_64;
                v25 = a2->f0x8_32;
                if (v25 >= 1) {
                    v26 = *(uint64_u *)(v24 + v22 + 4);
                    v27 = (void *)a2->f0x0_64;
                    v28 = 0;
                    do {
                        if (*(uint64_u *)v27 == v26) goto continue_b39;
                        v29 = v28 + 1;
                        v27 = v27 + 8;
                        v28 = v29;
                    } while (v28 < v25);
                }
                v30 = v25 + 1;
                a2->f0x8_32 = v30;
                v31 = a2->f0xc_32;
                if (v30 > v31) {
                    v32 = sub_1402d7bd0((uint32_t)v30, (uint32_t)v31, 8);
                    a2->f0xc_32 = v32;
                    v33 = a2->f0x0_64;
                    if (v33 != 0 || (int32_t)v32 >= 1) {
                        a2->f0x0_64 = sub_140324c10(v33, (uint32_t)(v32 << 3), 8) /* likely */;
                    }
                }
                *(uint64_u *)(a2->f0x0_64 + ((int64_t)v25 << 3)) = *(uint64_u *)(v24 + v22 + 4);
            continue_b39:
                v34 = v23 + 1;
                v22 = v22 + 12;
                v23 = v34;
            } while (v23 < (int32_t)v21->f0xd0_32);
        continue_b40:
            v6 = v6 + 8;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    if (v7 != NULL) {
        sub_140324820(v7) /* likely */;
    }
    return;
}
