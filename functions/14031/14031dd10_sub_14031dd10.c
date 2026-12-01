/* sub_14031dd10 @ 0x14031dd10
 * 1057 bytes, 56 blocks, 265 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031dd61 sub_140ddc960
 *   0x14031dd7c (indirect)
 *   0x14031dd96 memcpy (import)
 *   0x14031ddaa sub_140393430
 *   0x14031ddc9 sub_140ddc960
 *   0x14031dddb (indirect)
 *   0x14031de1f _wcsicmp (import)
 *   0x14031de47 sub_140ddc960
 *   0x14031de61 (indirect)
 *   0x14031de88 sub_1402d7bd0
 *   0x14031deb1 sub_140ddc960
 *   0x14031ded1 (indirect)
 *   0x14031df2a sub_1403ada40
 *   0x14031df4c sub_1403940e0
 *   0x14031df58 sub_140394760
 *   0x14031df87 sub_1403b7ad0
 *   0x14031df97 class_141b72ed8::class_141b72ed8 (2)
 *   0x14031dfbd sub_1403a75f0
 *   0x14031dfcc sub_140390250
 *   0x14031e00a sub_140ddc960
 *   0x14031e026 (indirect)
 *   0x14031e041 memcpy (import)
 *   0x14031e0d7 sub_140316520
 *   0x14031e0fa sub_140ddc960
 *   0x14031e10c (indirect)
 * structure: 25 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b56258 g_141b56258 stored
 *   0x141b564c8 g_141b564c8 stored
 *   0x141b56560 g_141b56560 stored
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e90 g_1423b8e90 read 8
 *   0x1423efa10 g_1423efa10 read|write 8
 *   0x1423efa18 g_1423efa18 read|write 8
 *   0x1424f1ff0 g_1424f1ff0 read|write 8
 *   0x1424f1ff8 g_1424f1ff8 read|write 4
 *   0x1424f1ffc g_1424f1ffc read|write 4
 * interface:
 *   signature: void sub_14031dd10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_14031dd10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031dd10_0) == 12, "");

struct class_141b56560; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_32, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64 */

struct s_140390250_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b7ad0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct class_141b56258; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64 */

// 0x14031dd10 sub_14031dd10 (1057 bytes)
// likely: that there is no result (heuristic)
void sub_14031dd10(struct s_14031dd10_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    int32_t v1, v2, v8, v12, v14, v15, v16, v18, v25, v29;
    uint64_t v3, v5, v7, v10, v11, v22, v26, v28, v30;
    void *v4, *v6, *v13, *v17, *v19, *v27, *v31;
    struct class_141b56560 *v9;
    struct s_140390250_0 *v20;
    struct s_1403b7ad0_1 *v21;
    struct s_1403b7ad0_0 *v23;
    struct class_141b56258 *v24;
    uint8_t local_58[16];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x8_32;
    local_48 = 0;
    *(uint32_u *)local_40 = v1;
    *(uint32_u *)&local_40[4] = v1;
    if (v1 < 1) {
        v2 = v1;
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_1423b8e90;
        if (v4 == NULL) {
            sub_140ddc960();
            v4 = *(ptr_u *)&g_1423b8e90;
        }
        v3 = VCALL(v4, 3)(v4, 0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_48 = v3;
        v2 = *(uint32_u *)local_40;
    }
    if (v2 != 0) {
        memcpy(v3, a1->f0x0_64, (int64_t)v2 << 1) /* likely */;
    }
    sub_140393430(&local_48, &local_38, 1);
    *(uint64_u *)local_40 = 0;
    v5 = local_48;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1423b8e90;
        if (v6 == NULL) {
            sub_140ddc960();
            v6 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v6, 4)(v6, v5) /* likely */;
        local_48 = 0;
    }
    if (*(int32_u *)&g_1424f1ff8 >= 1) {
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v7 + *(uint64_u *)&g_1424f1ff0);
            v10 = *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0;
            if (v9->f0x10_32 == 0) {
                v11 = (uint64_t)&g_141a682c0;
            } else {
                v11 = v9->f0x8_64;
            }
            if ((uint32_t)_wcsicmp(v11, v10) /* likely */ != 0) goto continue_14031de2d;
            if (a2 == 0) goto L_b51;
            goto L_b50;
        continue_14031de2d:
            v12 = v8 + 1;
            v7 = v7 + 8;
            v8 = v12;
        } while (v8 < *(int32_u *)&g_1424f1ff8);
    }
    v13 = *(ptr_u *)&g_1423b8e90;
    if (v13 == NULL) {
        sub_140ddc960();
        v13 = *(ptr_u *)&g_1423b8e90;
    }
    v9 = (struct class_141b56560 *)VCALL(v13, 2)(v13, 144, 8) /* likely */;
    v14 = *(uint32_u *)&g_1424f1ff8;
    v15 = v14 + 1;
    *(uint32_u *)&g_1424f1ff8 = v15;
    v16 = *(uint32_u *)&g_1424f1ffc;
    if (v15 <= v16) {
        v17 = *(ptr_u *)&g_1424f1ff0;
    } else {
        v18 = (uint32_t)sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 8);
        *(uint32_u *)&g_1424f1ffc = v18;
        v17 = *(ptr_u *)&g_1424f1ff0;
        if (v17 != NULL || v18 >= 1) {
            v19 = *(ptr_u *)&g_1423b8e90;
            if (v19 == NULL) {
                sub_140ddc960();
                v19 = *(ptr_u *)&g_1423b8e90;
            }
            v17 = (void *)VCALL(v19, 3)(v19, v17, (uint32_t)(v18 << 3), 8) /* likely */;
            *(ptr_u *)&g_1424f1ff0 = v17;
        }
    }
    *(ptr_u *)(v17 + ((int64_t)v14 << 3)) = v9;
    *(ptr_u *)local_58 = v9;
    if (v9 != NULL) {
        v9->vt = (void *)&g_141b564c8;
        v20 = *(ptr_u *)&g_1423efa18;
        if (v20 == NULL) {
            shadow_0 = 0;
            v21 = (struct s_1403b7ad0_1 *)sub_1403ada40();
            v22 = *(uint64_u *)&g_1423b8e68;
            v23 = *(ptr_u *)&g_1423efa10;
            if (v23 == NULL) {
                *(uint64_u *)&g_1423efa10 = sub_1403940e0(u"Core");
                sub_140394760();
                v23 = *(ptr_u *)&g_1423efa10;
            }
            v24 = (struct class_141b56258 *)sub_1403b7ad0(v23, v21, shadow_0, 0, 0, v22, 0, 0, 0);
            if (v24 != NULL) {
                class_141b72ed8__ctor_2((struct class_141b72ed8 *)v24);
                v24->vt = (void *)&g_141b56258;
                v24->f0x60_64 = 0;
                v24->f0x68_64 = 0;
            }
            *(ptr_u *)&g_1423efa18 = v24;
            sub_1403a75f0(v24);
            v20 = *(ptr_u *)&g_1423efa18;
        }
        sub_140390250(v20, v9);
        v9->vt = (void *)&g_141b56560;
        shadow_0 = (uint64_t)&v9->f0x8_64;
        v25 = *(uint32_u *)local_30;
        v9->f0x8_64 = 0;
        v9->f0x10_32 = v25;
        v9->f0x14_32 = v25;
        v26 = v9->f0x8_64;
        if (v26 != 0 || v25 >= 1) {
            v27 = *(ptr_u *)&g_1423b8e90;
            if (v27 == NULL) {
                sub_140ddc960();
                v27 = *(ptr_u *)&g_1423b8e90;
            }
            v28 = VCALL(v27, 3)(v27, v26, (uint32_t)(v25 << 1), 8) /* likely */;
            v9->f0x8_64 = v28;
        } else {
            v28 = 0;
        }
        v29 = v9->f0x10_32;
        if (v29 != 0) {
            memcpy(v28, local_38, (int64_t)v29 << 1) /* likely */;
        }
        if (a4 == NULL) {
            *(uint64_u *)local_58 = 0;
            *(uint64_u *)&local_58[8] = 0;
        } else {
            *(uint128_u *)local_58 = *(uint128_u *)a4;
        }
        *(uint128_u *)((void *)v9 + 24) = *(uint128_u *)local_58;
        v9->f0x28_64 = a5;
        v9->f0x30_64 = 0;
        v9->f0x38_64 = 0;
        v9->f0x40_64 = 0;
        v9->f0x48_64 = 0;
        v9->f0x50_64 = 0;
        v9->f0x58_64 = 0x7f7fffff;
        v9->f0x60_32 = 0;
        v9->f0x68_64 = 0;
        v9->f0x70_64 = 0;
        v9->f0x78_64 = 0;
        v9->f0x80_64 = 0;
        v9->f0x88_64 = 0;
    }
    if (a2 != 0) {
    L_b50:
        *(uint64_u *)local_58 = a2;
        *(ptr_u *)&local_58[8] = a3;
        sub_140316520(v9, local_58);
    }
L_b51:
    *(uint64_u *)local_30 = 0;
    v30 = local_38;
    if (v30 != 0) {
        v31 = *(ptr_u *)&g_1423b8e90;
        if (v31 == NULL) {
            sub_140ddc960();
            v31 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v31, 4)(v31, v30) /* likely */;
    }
    return;
}
