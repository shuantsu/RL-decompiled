/* getPrefixForNamespace @ 0x14153c960
 * name: getPrefixForNamespace (registration table, likely)
 * registered (likely) as "getPrefixForNamespace" in the table at 0x142023c40 (8 entries)
 * 906 bytes, 43 blocks, 234 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153c978 sub_1414e28c0
 *   0x14153c988 sub_1414e28c0
 *   0x14153c9f0 sub_1414e77a0
 *   0x14153c9ff sub_1414f5e30
 *   0x14153ca2e sub_1414e0020
 *   0x14153ca46 sub_141533860
 *   0x14153ca95 (indirect)
 *   0x14153cab9 sub_141533860
 *   0x14153caca sub_1414e77a0
 *   0x14153caeb sub_1413c5580
 *   0x14153cb1f sub_14153e000
 *   0x14153cb3c sub_14151f780
 *   0x14153cb64 (indirect)
 *   0x14153cb88 sub_141533860
 *   0x14153cb99 sub_1414e77a0
 *   0x14153cbba sub_1413c5580
 *   0x14153cbee sub_141533860
 *   0x14153cc02 strchr (import)
 *   0x14153cc1a sub_1414fee50
 *   0x14153cc29 sub_1414fee50
 *   0x14153cc3d sub_1413c4fb0
 *   0x14153cc54 sub_1414e77a0
 *   0x14153cc6d sub_1413c5580
 *   0x14153cc7c sub_1413c5580
 *   0x14153cc90 sub_1414d8660
 *   0x14153cc9f sub_1413c5580
 *   0x14153ccc0 sub_141376760
 * tail calls:
 *   sub_1415329c0
 * structure: 23 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420193f0 "XMLNode"
 *   0x142024370 "XMLNodeProto::GetNamespaceForPrefix - only element nodes sup..."
 * globals:
 *   0x1420088c8 g_1420088c8 stored
 *   0x1420243c0 g_1420243c0 stored
 * interface:
 *   signature: void getPrefixForNamespace(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_14153c960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14153c960_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_14153c960_33 * */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c960_0) == 60, "");

struct s_14153c960_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_14153c960_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c960_32) == 16, "");

struct s_14153c960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fee50_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c960_33) == 240, "");

struct s_14153c960_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14153c960_39 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* struct s_14153c960_35 * */
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c960_34) == 65, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_14153c960_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14153c960_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c960_35) == 24, "");

struct s_14153c960_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c960_36) == 40, "");

struct s_14153c960_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c960_37) == 28, "");

struct s_14153c960_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c960_38) == 28, "");

struct s_14153c960_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14153c960_39 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* struct s_14153c960_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c960_39) == 64, "");

struct s_14153e000_3; /* likely: accessed elsewhere (types.h) */

struct s_14153c960_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c960_40) == 28, "");

struct s_14153c960_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14153c960_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c960_41) == 24, "");

struct s_14153c960_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c960_42) == 40, "");

struct s_14153c960_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c960_43) == 28, "");

struct s_14153c960_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c960_44) == 28, "");

struct s_1414fee50_0; /* likely: accessed elsewhere (types.h) */

struct s_14153c960_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c960_45) == 36, "");

struct s_14153c960_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c960_46) == 1256, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14153c960_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c960_47) == 28, "");

struct s_14153c960_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c960_48) == 28, "");

struct s_14153c960_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c960_49) == 28, "");

// 0x14153c960 getPrefixForNamespace (906 bytes)
// likely: that there is no result (heuristic)
void getPrefixForNamespace(struct s_14153c960_0 *a1)
{
    uint64_t v1, v2, v4, v13, v21, v25, v26, v30, v31;
    void *v3, *v7, *v10, *v18;
    struct s_14153c960_32 *v5, *v12, *v20, *v24, *v33;
    struct s_14153c960_33 *v6, *v9;
    struct s_14153c960_34 *v8;
    uint8_t v11, v19;
    struct s_14153c960_38 *v14;
    uint32_t v15, v17, v23, v28, v34, v36, v38;
    struct s_14153c960_40 *v16;
    struct s_14153c960_44 *v22;
    struct s_1414fee50_0 *v27;
    struct s_14153c960_46 *v29;
    struct s_14153c960_47 *v32;
    struct s_14153c960_48 *v35;
    struct s_14153c960_49 *v37;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = sub_1414e28c0(a1, 29);
    v2 = sub_1414e28c0(a1, 28);
    if ((uint8_t)v1 == 0 && (uint8_t)v2 == 0) {
        sub_1415329c0(a1, "XMLNode") /* likely */; return;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = v3 == NULL ? 0 : (uint64_t)v3 - 32;
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_14153c960_32 *)a1->f0x8_64;
    sub_1414e77a0(v5);
    v5->f0x0_8 = 1;
    v6 = (struct s_14153c960_33 *)a1->f0x30_64;
    v7 = (void *)sub_1414f5e30(a1);
    v8 = *(ptr_u *)(v4 + 112);
    if (v8 == NULL) {
        return;
    }
    if (v8->f0x40_8 != 1) {
        if (v7 != NULL) {
            *(uint32_u *)shadow_1 = 0x24000;
            sub_141376760(v7, shadow_1, "XMLNodeProto::GetNamespaceForPrefix - only element nodes support this method.") /* likely */;
        }
    } else {
        if ((int32_t)a1->f0x38_32 < 1) {
            return;
        }
        v9 = (struct s_14153c960_33 *)a1->f0x30_64;
        sub_141533860(sub_1414e0020(a1, 0), &shadow_2, v9, 0xffffffff, 0);
        local_58 = 0;
        local_78 = (uint64_t)&g_1420243c0;
        local_70 = a1->f0x30_64;
        local_68 = (uint64_t)&shadow_2;
        local_60 = (uint64_t)&local_58;
        v10 = (void *)(*(uint64_u *)(v8->f0x38_64 + 16) + 32);
        VCALL(v10, 8)(v10, (void *)v6 + 232, &local_78, 0, 0) /* likely */;
        v11 = local_58;
        if (v11 != 0 && v11 != 10) {
            sub_141533860(&local_58, shadow_1, a1->f0x30_64, 0xffffffff, 0);
            v12 = (struct s_14153c960_32 *)a1->f0x8_64;
            if (v12->f0x0_8 >= 5) {
                sub_1414e77a0(v12);
            }
            v12->f0x0_8 = 5;
            v12->f0x8_64 = *(uint64_u *)shadow_1;
            v13 = *(uint64_u *)shadow_1 + 24;
            *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
            v14 = *(ptr_u *)shadow_1;
            v15 = v14->f0x18_32;
            v14->f0x18_32 = v15 - 1;
            if (v15 == 1) {
                sub_1413c5580(v14);
            }
        }
        for (;;) {
            if (*(uint8_t *)a1->f0x8_64 != 1) break;
            v8 = (struct s_14153c960_34 *)v8->f0x20_64;
            if (v8 == NULL) break;
            if (v8->f0x38_64 == 0) {
                sub_14153e000(&shadow_3, a1->f0x30_64, v8, *(uint64_u *)(v4 + 104));
                v16 = (struct s_14153c960_40 *)shadow_3;
                if (v16 != NULL) {
                    v17 = v16->f0x18_32;
                    if ((v17 & 0x3ffffff) != 0) {
                        v16->f0x18_32 = v17 - 1;
                        sub_14151f780(v16);
                    }
                }
            }
            v18 = (void *)(*(uint64_u *)(v8->f0x38_64 + 16) + 32);
            VCALL(v18, 8)(v18, (void *)v6 + 232, &local_78, 0, 0) /* likely */;
            v19 = local_58;
            if (v19 == 0 || v19 == 10) continue;
            sub_141533860(&local_58, shadow_1, a1->f0x30_64, 0xffffffff, 0);
            v20 = (struct s_14153c960_32 *)a1->f0x8_64;
            if (v20->f0x0_8 >= 5) {
                sub_1414e77a0(v20);
            }
            v20->f0x0_8 = 5;
            v20->f0x8_64 = *(uint64_u *)shadow_1;
            v21 = *(uint64_u *)shadow_1 + 24;
            *(uint32_u *)v21 = *(uint32_u *)v21 + 1;
            v22 = *(ptr_u *)shadow_1;
            v23 = v22->f0x18_32;
            v22->f0x18_32 = v23 - 1;
            if (v23 == 1) {
                sub_1413c5580(v22);
            }
        }
        v24 = (struct s_14153c960_32 *)a1->f0x8_64;
        if (v24->f0x0_8 != 1) {
            sub_141533860(v24, shadow_1, a1->f0x30_64, 0xffffffff, 0);
            v25 = *(uint64_u *)*(uint64_u *)shadow_1;
            v26 = strchr(v25, 58) /* likely */;
            v27 = (struct s_1414fee50_0 *)v6->f0xe8_64;
            v28 = *(uint32_u *)(*(uint64_u *)shadow_1 + 32);
            if (v26 == 0) {
                v29 = (struct s_14153c960_46 *)sub_1414fee50(v27);
                v30 = v25 + 5;
                v31 = v28 - 5;
            } else {
                v29 = (struct s_14153c960_46 *)sub_1414fee50(v27);
                v30 = v25 + 6;
                v31 = v28 - 6;
            }
            v32 = (struct s_14153c960_47 *)sub_1413c4fb0(v29->f0x4e0_64, v30, v31);
            v32->f0x18_32 = v32->f0x18_32 + 1;
            v33 = (struct s_14153c960_32 *)a1->f0x8_64;
            if (v33->f0x0_8 >= 5) {
                sub_1414e77a0(v33);
            }
            v33->f0x0_8 = 5;
            v33->f0x8_64 = (uint64_t)v32;
            v34 = v32->f0x18_32;
            v32->f0x18_32 = v34;
            if (v34 == 0) {
                sub_1413c5580(v32);
            }
            v35 = *(ptr_u *)shadow_1;
            v36 = v35->f0x18_32;
            v35->f0x18_32 = v36 - 1;
            if (v36 == 1) {
                sub_1413c5580(v35);
            }
        }
        local_78 = (uint64_t)&g_1420088c8;
        sub_1414d8660(&local_58);
        v37 = (struct s_14153c960_49 *)shadow_2;
        v38 = v37->f0x18_32;
        v37->f0x18_32 = v38 - 1;
        if (v38 == 1) {
            sub_1413c5580(v37);
        }
    }
    return;
}
