/* sub_1406d7cb0 @ 0x1406d7cb0
 * 889 bytes, 44 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d7cee sub_14094c940
 *   0x1406d7cfa sub_14094e900
 *   0x1406d7d13 sub_1403bd850
 *   0x1406d7d57 sub_140324c10
 *   0x1406d7d78 memcpy (import)
 *   0x1406d7d87 sub_1403c4d50
 *   0x1406d7dab sub_140398300
 *   0x1406d7dbc sub_1402d3fe0
 *   0x1406d7dcf sub_140324820
 *   0x1406d7de5 sub_140324820
 *   0x1406d7e10 sub_140324c10
 *   0x1406d7e31 memcpy (import)
 *   0x1406d7e40 sub_1403c4d50
 *   0x1406d7e65 sub_140396550
 *   0x1406d7e78 sub_140324820
 *   0x1406d7e9f sub_140396550
 *   0x1406d7ec9 sub_140324c10
 *   0x1406d7eea memcpy (import)
 *   0x1406d7ef9 sub_1403c4d50
 *   0x1406d7f1e sub_140396550
 *   0x1406d7f31 sub_140324820
 *   0x1406d7f57 sub_1402d7bd0
 *   0x1406d7f7f sub_140324c10
 *   0x1406d7fb8 sub_1402d7bd0
 *   0x1406d7fe0 sub_140324c10
 *   0x1406d800a sub_140396550
 * structure: 19 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c77488 u"TheWorld"
 *   0x141c774a0 u"Couldn't find level in package %s"
 *   0x141c774f0 u"ERROR ERROR %s was not found in the PackageCache It must exi..."
 *   0x141c775d0 u"ERROR ERROR %s was not found in the PackageCache It must exi..."
 *   0x141c776b0 u"NULL LevelPackage as argument to AsyncMapChangeLevelCompleti..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffcc0 g_1424ffcc0 read|write 8
 * interface:
 *   signature: void sub_1406d7cb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406d7cb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2728];
    uint64_t f0xaa8_64; /* pointer */
    uint32_t f0xab0_32;
    uint32_t f0xab4_32;
    uint64_t f0xab8_64;
    uint32_t f0xac0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d7cb0_1) == 2756, "");

struct s_1406d7cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d7cb0_0) == 60, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1406d7cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d7cb0_32) == 144, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1406d7cb0 sub_1406d7cb0 (889 bytes)
// likely: that there is no result (heuristic)
void sub_1406d7cb0(struct s_1406d7cb0_0 *a1, struct s_1406d7cb0_1 *a2)
{
    int32_t v1, v2, v3, v11, v16, v21, v23, v24, v25;
    uint64_t v4, v5, v8, v10, v12, v13, v15, v17, v18, v20, v22, v26, v27;
    void *v6;
    struct s_1406d7cb0_32 *v7;
    uint32_t v9, v14, v19;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;

    if (a1 == NULL) {
        v1 = a2->f0xab0_32;
        v2 = v1 + 1;
        a2->f0xab0_32 = v2;
        v3 = a2->f0xab4_32;
        if (v2 > v3) {
            v4 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 8);
            a2->f0xab4_32 = v4;
            v5 = a2->f0xaa8_64;
            if (v5 != 0 || (int32_t)v4 >= 1) {
                a2->f0xaa8_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a2->f0xaa8_64 + ((int64_t)v1 << 3)) = 0;
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"NULL LevelPackage as argument to AsyncMapChangeLevelCompletionCallback") /* likely */;
    } else {
        v6 = *(ptr_u *)&g_1424ffcc0;
        if (v6 == NULL) {
            *(uint64_u *)&g_1424ffcc0 = sub_14094c940(u"Engine");
            sub_14094e900();
            v6 = *(ptr_u *)&g_1424ffcc0;
        }
        v7 = (struct s_1406d7cb0_32 *)sub_1403bd850(v6, a1, u"TheWorld", 0);
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v8 = v7->f0x88_64;
            if (v8 != 0) goto L_b33;
        }
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_48);
            v9 = *(uint32_u *)local_40;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 16;
            *(uint32_u *)&local_40[4] = 16;
            v10 = sub_140324c10(0, 32, 8) /* likely */;
            local_48 = v10;
            v11 = *(uint32_u *)local_40;
            if (v11 == 0) {
                v9 = v11;
            } else {
                memcpy(v10, u"<uninitialized>", (int64_t)v11 << 1) /* likely */;
                v9 = *(uint32_u *)local_40;
            }
        }
        sub_140398300(&local_38, u"Couldn't find level in package %s", v9 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
        sub_1402d3fe0((void *)a2 + 2744, &local_38);
        local_30 = 0;
        v12 = local_38;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
            local_38 = 0;
        }
        *(uint64_u *)local_40 = 0;
        v13 = local_48;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_48);
            v14 = *(uint32_u *)local_40;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 16;
            *(uint32_u *)&local_40[4] = 16;
            v15 = sub_140324c10(0, 32, 8) /* likely */;
            local_48 = v15;
            v16 = *(uint32_u *)local_40;
            if (v16 == 0) {
                v14 = v16;
            } else {
                memcpy(v15, u"<uninitialized>", (int64_t)v16 << 1) /* likely */;
                v14 = *(uint32_u *)local_40;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"ERROR ERROR %s was not found in the PackageCache It must exist or the Level Loading Action will FAIL!!!! ", v14 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_40 = 0;
        v17 = local_48;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
        }
        if (a2->f0xac0_32 == 0) {
            v18 = (uint64_t)&g_141a682c0;
        } else {
            v18 = a2->f0xab8_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, v18) /* likely */;
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_48);
            v19 = *(uint32_u *)local_40;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 16;
            *(uint32_u *)&local_40[4] = 16;
            v20 = sub_140324c10(0, 32, 8) /* likely */;
            local_48 = v20;
            v21 = *(uint32_u *)local_40;
            if (v21 == 0) {
                v19 = v21;
            } else {
                memcpy(v20, u"<uninitialized>", (int64_t)v21 << 1) /* likely */;
                v19 = *(uint32_u *)local_40;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"ERROR ERROR %s was not found in the PackageCache It must exist or the Level Loading Action will FAIL!!!! ", v19 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_40 = 0;
        v22 = local_48;
        if (v22 != 0) {
            sub_140324820(v22) /* likely */;
        }
    L_b33:
        v23 = a2->f0xab0_32;
        v24 = v23 + 1;
        a2->f0xab0_32 = v24;
        v25 = a2->f0xab4_32;
        if (v24 > v25) {
            v26 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v25, 8);
            a2->f0xab4_32 = v26;
            v27 = a2->f0xaa8_64;
            if (v27 != 0 || (int32_t)v26 >= 1) {
                a2->f0xaa8_64 = sub_140324c10(v27, (uint32_t)(v26 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a2->f0xaa8_64 + ((int64_t)v23 << 3)) = v8;
    }
    return;
}
