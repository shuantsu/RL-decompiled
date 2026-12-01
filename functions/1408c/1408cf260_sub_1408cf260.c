/* sub_1408cf260 @ 0x1408cf260
 * 902 bytes, 44 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408cf2a1 (indirect)
 *   0x1408cf2cc (indirect)
 *   0x1408cf307 sub_140324c10
 *   0x1408cf32a memcpy (import)
 *   0x1408cf33a sub_1403c4d50
 *   0x1408cf365 sub_140396550
 *   0x1408cf37a sub_140324820
 *   0x1408cf3ca sub_14053af80
 *   0x1408cf3d6 sub_14053e2c0
 *   0x1408cf410 (indirect)
 *   0x1408cf41b sub_1405d8450
 *   0x1408cf450 memmove (import)
 *   0x1408cf46d sub_1402d7bd0
 *   0x1408cf499 sub_140324c10
 *   0x1408cf4ba sub_14038f5c0
 *   0x1408cf52a class_141b5e8a8::class_141b5e8a8
 *   0x1408cf551 sub_1403ad9a0
 *   0x1408cf55d sub_1403ae6f0
 *   0x1408cf57f sub_14053a3a0
 *   0x1408cf58b sub_14053dba0
 *   0x1408cf59d sub_14033a060
 * structure: 24 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cdebc0 u"Attempting to detach NULL component from %s"
 *   0x141cdf23a u"SkeletalMeshComponent"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424f66d8 g_1424f66d8 read|write 8
 *   0x1424fb470 g_1424fb470 read 8
 *   0x1424ff820 g_1424ff820 read|write 8
 * interface:
 *   signature: void sub_1408cf260(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408cf260_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cf260_1) == 48, "");

struct s_1408cf260_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[1036];
    uint64_t f0x448_64; /* pointer */
    uint32_t f0x450_32;
    uint32_t f0x454_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cf260_0) == 1112, "");

struct s_1408cf260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408cf260_33 * */
    uint8_t _pad_0x58[560];
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cf260_32) == 656, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408cf260_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408cf260_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cf260_33) == 136, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

// 0x1408cf260 sub_1408cf260 (902 bytes)
// likely: that there is no result (heuristic)
void sub_1408cf260(struct s_1408cf260_0 *a1, struct s_1408cf260_1 *a2)
{
    void *v1, *v3, *v4, *v7, *v10, *v18, *v22;
    uint64_t v2, v8, v15, v17, v21, v25, v27;
    struct s_1408cf260_32 *v5;
    int32_t v6, v9, v14, v16, v26;
    struct class_141c4b790 *v11, *v13;
    struct s_1408cf260_33 *v12, *v23;
    struct class_141b5e8a8 *v19;
    struct class_141b5e8a8 *v20;
    uint32_t v24;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (struct s_1408cf260_32 *)shadow_1;
    if (v5 != NULL) {
        v6 = a1->f0x450_32;
        if (v6 < 1) {
            return;
        }
        v7 = (void *)a1->f0x448_64;
        v8 = 0;
        while (*(uint64_u *)v7 != (uint64_t)v5) {
            v9 = (uint32_t)v8 + 1;
            if (v9 >= v6) {
                return;
            }
            v7 = v7 + 56;
            v8 = (uint32_t)v9;
        }
        v10 = *(ptr_u *)&g_1424f66d0;
        if (v10 == NULL) {
            *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
            sub_14053e2c0();
            v10 = *(ptr_u *)&g_1424f66d0;
            if (v10 == NULL) {
                v11 = *(ptr_u *)&g_1424fb470;
                v11->vt->vf18_DumpTempAllocsToFile(v11, v5) /* likely */;
                goto L_b23;
            }
        }
        v12 = (struct s_1408cf260_33 *)v5->f0x50_64;
        if (v12 != NULL) {
            while (v12 != v10) {
                v12 = (struct s_1408cf260_33 *)v12->f0x80_64;
                if (v12 == NULL) goto L_b23;
            }
            v13 = *(ptr_u *)&g_1424fb470;
            v13->vt->vf18_DumpTempAllocsToFile(v13, v5) /* likely */;
        }
    L_b23:
        sub_1405d8450(v5, 0) /* likely */;
        v14 = ~(uint32_t)v8 + a1->f0x450_32;
        if (v14 != 0) {
            v15 = a1->f0x448_64;
            memmove((uint64_t)(uint32_t)v8 * 56 + v15, (int64_t)(int32_t)(v8 + 1) * 56 + v15, (int64_t)v14 * 56, v15) /* likely */;
        }
        a1->f0x450_32 = a1->f0x450_32 - 1;
        v16 = (uint32_t)sub_1402d7bd0(a1->f0x450_32, a1->f0x454_32, 56);
        if ((uint32_t)v16 != a1->f0x454_32) {
            a1->f0x454_32 = v16;
            v17 = a1->f0x448_64;
            if (v17 != 0 || v16 >= 1) {
                a1->f0x448_64 = sub_140324c10(v17, (uint32_t)(v16 * 56), 8) /* likely */;
            }
        }
        v18 = *(ptr_u *)&g_1424ff820;
        if (v18 == NULL) {
            v19 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            shadow_3 = (uint64_t)v19;
            if (v19 == NULL) {
                v20 = NULL;
            } else {
                v20 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v19, 0, 1968, 256, 0, u"SkeletalMeshComponent", u"Engine", u"Engine", 0x408408400004000, sub_1408dde10, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_1424ff820 = v20;
            v21 = *(uint64_u *)&g_142471e78;
            if (v21 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v21 = *(uint64_u *)&g_142471e78;
                v20 = *(ptr_u *)&g_1424ff820;
            }
            v22 = *(ptr_u *)&g_1424f66d8;
            if (v22 == NULL) {
                *(uint64_u *)&g_1424f66d8 = sub_14053a3a0(u"Engine");
                sub_14053dba0();
                v22 = *(ptr_u *)&g_1424f66d8;
            }
            sub_14033a060(v22, v20, v21);
            v18 = *(ptr_u *)&g_1424ff820;
            if (v18 == NULL) {
                v5->f0x288_64 = 0;
                return;
            }
        }
        v23 = (struct s_1408cf260_33 *)v5->f0x50_64;
        while (v23 != NULL) {
            if (v23 == v18) {
                v5->f0x288_64 = 0;
                return;
            }
            v23 = (struct s_1408cf260_33 *)v23->f0x80_64;
        }
    } else {
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_28);
            v24 = *(uint32_u *)local_20;
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 16;
            *(uint32_u *)&local_20[4] = 16;
            v25 = sub_140324c10(0, 32, 8) /* likely */;
            local_28 = v25;
            v26 = *(uint32_u *)local_20;
            if (v26 == 0) {
                v24 = v26;
            } else {
                memcpy(v25, u"<uninitialized>", (int64_t)v26 << 1) /* likely */;
                v24 = *(uint32_u *)local_20;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Attempting to detach NULL component from %s", v24 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_20 = 0;
        v27 = local_28;
        if (v27 != 0) {
            sub_140324820(v27) /* likely */;
        }
    }
    return;
}
