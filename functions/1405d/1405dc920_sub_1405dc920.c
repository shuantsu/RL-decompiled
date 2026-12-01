/* sub_1405dc920 @ 0x1405dc920
 * 743 bytes, 41 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405dc962 (indirect)
 *   0x1405dc98b sub_14086f180
 *   0x1405dc9e0 sub_1408db2a0
 *   0x1405dc9ec sub_1408ddd90
 *   0x1405dca1f sub_1405dc830
 *   0x1405dca73 sub_140324c10
 *   0x1405dca94 memcpy (import)
 *   0x1405dcac0 sub_140324c10
 *   0x1405dcae1 memcpy (import)
 *   0x1405dcaf0 sub_1403c4d50
 *   0x1405dcb10 sub_1403ab2f0
 *   0x1405dcb49 sub_140324c10
 *   0x1405dcb6a memcpy (import)
 *   0x1405dcb79 sub_1403c4d50
 *   0x1405dcba8 sub_140396550
 *   0x1405dcbbb sub_140324820
 *   0x1405dcbd1 sub_140324820
 *   0x1405dcbe7 sub_140324820
 * structure: 24 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c2b690 u"ActorComponent::DetachFromAny() failed to detach %s (%s) fro..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ff820 g_1424ff820 read|write 8
 * interface:
 *   signature: void sub_1405dc920(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404405f0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1405dc920_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[76];
    uint64_t f0x88_64;
    uint64_t f0x90_64; /* struct s_1405dc920_32 * */
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dc920_0) == 153, "");

struct s_1405dc920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dc920_32) == 140, "");

struct s_1405dc920_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405dc920_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dc920_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405dc920_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405dc920_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dc920_34) == 136, "");

struct s_1405dc920_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dc920_35) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1405dc920 sub_1405dc920 (743 bytes)
// likely: that there is no result (heuristic)
void sub_1405dc920(struct s_1405dc920_0 *a1)
{
    struct s_1405dc920_32 *v1, *v2, *v9;
    uint64_t v3, v11, v13, v15, v17, v19, v21, v22, v23;
    int32_t v4, v8, v12, v14, v20;
    struct s_1405dc920_33 *v5;
    void *v6;
    struct s_1405dc920_34 *v7;
    uint32_t v10, v18;
    struct s_1405dc920_35 *v16;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;

    if ((a1->f0x98_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_1405dc920_32 *)a1->f0x90_64;
    if (v1 != NULL) {
        sub_14086f180(v1, a1);
        if ((a1->f0x98_8 & 1) == 0) {
            return;
        }
        v2 = (struct s_1405dc920_32 *)a1->f0x90_64;
        if ((int32_t)v2->f0x88_32 >= 1) {
            v3 = 0;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(v3 + v2->f0x80_64);
                if (v5 == NULL) goto continue_b16;
                if (*(uint64_u *)&g_1424ff820 == 0) {
                    *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
                    sub_1408ddd90();
                }
                v6 = *(ptr_u *)&g_1424ff820;
                if (v6 != NULL) {
                    v7 = (struct s_1405dc920_34 *)v5->f0x50_64;
                    if (v7 == NULL) goto continue_b16;
                    while (v7 != v6) {
                        v7 = (struct s_1405dc920_34 *)v7->f0x80_64;
                        if (v7 == NULL) goto continue_b16;
                    }
                }
                if ((uint32_t)sub_1405dc830(a1, v5) != 0) break;
            continue_b16:
                v8 = v4 + 1;
                v2 = (struct s_1405dc920_32 *)a1->f0x90_64;
                v3 = v3 + 8;
                v4 = v8;
            } while (v4 < (int32_t)v2->f0x88_32);
        }
    } else {
        VCALL(a1, 82)(a1, 0) /* likely */;
        if ((a1->f0x98_8 & 1) != 0) goto L_b18;
        a1->f0x88_64 = 0;
        a1->f0x90_64 = 0;
    }
    if ((a1->f0x98_8 & 1) == 0) {
        return;
    }
L_b18:
    v9 = (struct s_1405dc920_32 *)a1->f0x90_64;
    if (v9 != NULL) {
        if (v9->f0x38_32 != -1) {
            sub_1403c4d50((void *)v9 + 72, &local_48);
            v10 = *(uint32_u *)local_40;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 16;
            *(uint32_u *)&local_40[4] = 16;
            v11 = sub_140324c10(0, 32, 8) /* likely */;
            local_48 = v11;
            v12 = *(uint32_u *)local_40;
            if (v12 == 0) {
                v10 = v12;
            } else {
                memcpy(v11, u"<uninitialized>", (int64_t)v12 << 1) /* likely */;
                v10 = *(uint32_u *)local_40;
            }
        }
    } else {
        local_48 = 0;
        *(uint32_u *)local_40 = 5;
        *(uint32_u *)&local_40[4] = 5;
        v13 = sub_140324c10(v9, 10, 8) /* likely */;
        local_48 = v13;
        v14 = *(uint32_u *)local_40;
        if (v14 == 0) {
            v10 = v14;
        } else {
            memcpy(v13, u"None", (int64_t)v14 << 1) /* likely */;
            v10 = *(uint32_u *)local_40;
        }
    }
    v15 = v10 != 0 ? local_48 : (uint64_t)&g_141a682c0;
    v16 = (struct s_1405dc920_35 *)sub_1403ab2f0(a1, &local_28);
    if (v16->f0x8_32 == 0) {
        v17 = (uint64_t)&g_141a682c0;
    } else {
        v17 = v16->f0x0_64;
    }
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_38);
        v18 = *(uint32_u *)local_30;
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 16;
        *(uint32_u *)&local_30[4] = 16;
        v19 = sub_140324c10(0, 32, 8) /* likely */;
        local_38 = v19;
        v20 = *(uint32_u *)local_30;
        if (v20 == 0) {
            v18 = v20;
        } else {
            memcpy(v19, u"<uninitialized>", (int64_t)v20 << 1) /* likely */;
            v18 = *(uint32_u *)local_30;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"ActorComponent::DetachFromAny() failed to detach %s (%s) from %s - missing from AllComponents array and/or SkeletalMeshComponent's Attachments array\?", v18 != 0 ? local_38 : (uint64_t)&g_141a682c0, v17, v15) /* likely */;
    *(uint64_u *)local_30 = 0;
    v21 = local_38;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        local_38 = 0;
    }
    local_20 = 0;
    v22 = local_28;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
        local_28 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v23 = local_48;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
    }
    return;
}
