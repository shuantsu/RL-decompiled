/* sub_140e1d2f0 @ 0x140e1d2f0
 * 738 bytes, 37 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1d350 sub_1405d8340
 *   0x140e1d36c sub_1402d7bd0
 *   0x140e1d38e sub_140324c10
 *   0x140e1d3b2 sub_14053af80
 *   0x140e1d3be sub_14053e2c0
 *   0x140e1d3fe (indirect)
 *   0x140e1d41f sub_1403a9c70
 *   0x140e1d431 (indirect)
 *   0x140e1d45c sub_140324c10
 *   0x140e1d47d memcpy (import)
 *   0x140e1d48e sub_1403ad960
 *   0x140e1d4b1 sub_1403ad960
 *   0x140e1d4ca sub_1403ab2f0
 *   0x140e1d502 sub_140324c10
 *   0x140e1d523 memcpy (import)
 *   0x140e1d531 sub_1403ab2f0
 *   0x140e1d55e sub_1403963c0
 *   0x140e1d571 sub_140324820
 *   0x140e1d587 sub_140324820
 *   0x140e1d59d sub_140324820
 *   0x140e1d5b3 sub_140324820
 * structure: 19 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6d0 u"None"
 *   0x141e52320 u"AActor::AttachComponent: Trying to attach '%s' to '%s' which..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424fb470 g_1424fb470 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142512fd8 g_142512fd8 read 8
 * interface:
 *   signature: i64@rax sub_140e1d2f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e1d2f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e1d2f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1d2f0_1) == 88, "");

struct class_141e5f708; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x70_64, f0x78_32, f0x7c_32, f0xf8_8 */

struct s_140e1d2f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1d2f0_32) == 120, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e1d2f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e1d2f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1d2f0_33) == 136, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

struct s_140e1d2f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1d2f0_34) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e1d2f0 sub_140e1d2f0 (738 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t sub_140e1d2f0(struct class_141e5f708 *a1, struct s_140e1d2f0_1 *a2, void *a3)
{
    int32_t v1, v2, v3, v15, v22;
    uint64_t v4, v5, v10, v11, v14, v16, v17, v19, v21, v23, v24, v25, v26;
    void *v6;
    struct class_141c4b790 *v7, *v9;
    struct s_140e1d2f0_33 *v8;
    bool v12;
    uint32_t v13, v20;
    struct s_140e1d2f0_34 *v18;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((a1->f0xf8_8 & 0x10) == 0) {
        if ((a1->f0x10_64 & 0x2000000000000000) == 0) {
            if (a2 == NULL) {
                return 0x2000000000000000;
            }
            sub_1405d8340(a2, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112), a1, a3) /* likely */;
            v1 = a1->f0x78_32;
            v2 = v1 + 1;
            a1->f0x78_32 = v2;
            v3 = a1->f0x7c_32;
            if (v2 > v3) {
                v4 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 8);
                a1->f0x7c_32 = v4;
                v5 = a1->f0x70_64;
                if (v5 != 0 || (int32_t)v4 >= 1) {
                    a1->f0x70_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(a1->f0x70_64 + ((int64_t)v1 << 3)) = a2;
            v6 = *(ptr_u *)&g_1424f66d0;
            if (v6 == NULL) {
                *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                sub_14053e2c0();
                v6 = *(ptr_u *)&g_1424f66d0;
                if (v6 == NULL) {
                    v7 = *(ptr_u *)&g_1424fb470;
                    v7->vt->vf17_DumpTempAllocsToFile(v7, a2, 1) /* likely */;
                    goto L_b14;
                }
            }
            v8 = (struct s_140e1d2f0_33 *)a2->f0x50_64;
            if (v8 != NULL) {
                while (v8 != v6) {
                    v8 = (struct s_140e1d2f0_33 *)v8->f0x80_64;
                    if (v8 == NULL) goto L_b14;
                }
                v9 = *(ptr_u *)&g_1424fb470;
                v9->vt->vf17_DumpTempAllocsToFile(v9, a2, 1) /* likely */;
            }
        L_b14:
            shadow_0 = (uint64_t)a2;
            v10 = (uint64_t)a1->vt->vf67;
            v11 = ((fn_t)v10)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142512fd8, 0), &shadow_0, 0) /* likely */;
            return v11;
        }
    }
    v12 = a2 != NULL;
    if (v12) {
        sub_1403ad960(a2, &local_58, 0);
        v13 = *(uint32_u *)local_50;
    } else {
        local_58 = 0;
        *(uint32_u *)local_50 = 5;
        *(uint32_u *)&local_50[4] = 5;
        v14 = sub_140324c10(0, 10, 8) /* likely */;
        local_58 = v14;
        v15 = *(uint32_u *)local_50;
        if (v15 == 0) {
            v13 = v15;
        } else {
            memcpy(v14, u"None", (int64_t)v15 << 1) /* likely */;
            v13 = *(uint32_u *)local_50;
        }
    }
    v16 = v13 != 0 ? local_58 : (uint64_t)&g_141a682c0;
    sub_1403ad960(a1, &local_48, 0);
    v17 = *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0;
    v18 = (struct s_140e1d2f0_34 *)sub_1403ab2f0(a1, &local_38);
    if (v18->f0x8_32 == 0) {
        v19 = (uint64_t)&g_141a682c0;
    } else {
        v19 = v18->f0x0_64;
    }
    if (v12) {
        sub_1403ab2f0(a2, &local_68);
        v20 = *(uint32_u *)local_60;
    } else {
        local_68 = 0;
        *(uint32_u *)local_60 = 5;
        *(uint32_u *)&local_60[4] = 5;
        v21 = sub_140324c10(0, 10, 8) /* likely */;
        local_68 = v21;
        v22 = *(uint32_u *)local_60;
        if (v22 == 0) {
            v20 = v22;
        } else {
            memcpy(v21, u"None", (int64_t)v22 << 1) /* likely */;
            v20 = *(uint32_u *)local_60;
        }
    }
    v11 = sub_1403963c0(*(uint64_u *)&g_1422b1420, u"AActor::AttachComponent: Trying to attach '%s' to '%s' which IsPendingKill. Aborting  %s %s", v20 != 0 ? local_68 : (uint64_t)&g_141a682c0, v19, v17, v16) /* likely */;
    *(uint64_u *)local_60 = 0;
    v23 = local_68;
    if (v23 != 0) {
        v11 = sub_140324820(v23) /* likely */;
        local_68 = 0;
    }
    local_30 = 0;
    v24 = local_38;
    if (v24 != 0) {
        v11 = sub_140324820(v24) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v25 = local_48;
    if (v25 != 0) {
        v11 = sub_140324820(v25) /* likely */;
        local_48 = 0;
    }
    *(uint64_u *)local_50 = 0;
    v26 = local_58;
    if (v26 == 0) {
        return v11;
    }
    v11 = sub_140324820(v26) /* likely */;
    return v11;
}
