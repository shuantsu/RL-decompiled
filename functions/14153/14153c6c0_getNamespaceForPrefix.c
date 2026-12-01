/* getNamespaceForPrefix @ 0x14153c6c0
 * name: getNamespaceForPrefix (registration table, likely)
 * registered (likely) as "getNamespaceForPrefix" in the table at 0x142023c40 (8 entries)
 * 660 bytes, 36 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153c6d3 sub_1414e28c0
 *   0x14153c6e3 sub_1414e28c0
 *   0x14153c737 sub_1414e77a0
 *   0x14153c742 sub_1414f5e30
 *   0x14153c772 sub_1414e0020
 *   0x14153c78a sub_141533860
 *   0x14153c79a sub_1414fee50
 *   0x14153c7b3 sub_1413c4fb0
 *   0x14153c7da sub_1413c4b20
 *   0x14153c7fe sub_1413c4b20
 *   0x14153c823 (indirect)
 *   0x14153c856 sub_14153e000
 *   0x14153c873 sub_14151f780
 *   0x14153c894 (indirect)
 *   0x14153c8c3 sub_141533860
 *   0x14153c8d4 sub_1414e77a0
 *   0x14153c8f5 sub_1413c5580
 *   0x14153c8fe sub_1414d8660
 *   0x14153c90d sub_1413c5580
 *   0x14153c91c sub_1413c5580
 *   0x14153c93d sub_141376760
 * tail calls:
 *   sub_1415329c0
 * structure: 19 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420193f0 "XMLNode"
 *   0x1420240c8 "xmlns"
 *   0x142024370 "XMLNodeProto::GetNamespaceForPrefix - only element nodes sup..."
 * globals:
 *   0x142022c38 g_142022c38 arg
 * interface:
 *   signature: void getNamespaceForPrefix(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_14153c6c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14153c6c0_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_14153c6c0_34 * */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c6c0_0) == 60, "");

struct s_14153c6c0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c6c0_32) == 16, "");

struct s_14153c6c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14153c6c0_40 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* struct s_14153c6c0_38 * */
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c6c0_33) == 65, "");

struct s_14153c6c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fee50_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c6c0_34) == 240, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414fee50_0; /* likely: accessed elsewhere (types.h) */

struct s_14153c6c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c6c0_35) == 1256, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14153c6c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c6c0_36) == 28, "");

struct s_14153c6c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c6c0_37) == 36, "");

struct s_14153c6c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14153c6c0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c6c0_38) == 24, "");

struct s_14153c6c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c6c0_39) == 40, "");

struct s_14153c6c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14153c6c0_40 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* struct s_14153c6c0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c6c0_40) == 64, "");

struct s_14153e000_3; /* likely: accessed elsewhere (types.h) */

struct s_14153c6c0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c6c0_41) == 28, "");

struct s_14153c6c0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14153c6c0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c6c0_42) == 24, "");

struct s_14153c6c0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c6c0_43) == 40, "");

struct s_14153c6c0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c6c0_44) == 28, "");

struct s_14153c6c0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c6c0_45) == 28, "");

struct s_14153c6c0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c6c0_46) == 28, "");

struct s_14153c6c0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c6c0_47) == 28, "");

// 0x14153c6c0 getNamespaceForPrefix (660 bytes)
// likely: that there is no result (heuristic)
void getNamespaceForPrefix(struct s_14153c6c0_0 *a1)
{
    uint64_t v1, v2, v4, v11, v12, v21;
    void *v3, *v6, *v10, *v13, *v18;
    struct s_14153c6c0_32 *v5, *v20;
    struct s_14153c6c0_33 *v7;
    struct s_14153c6c0_34 *v8;
    struct s_14153c6c0_36 *v9;
    uint8_t v14, v19;
    struct s_14153c6c0_40 *v15;
    struct s_14153c6c0_41 *v16;
    uint32_t v17, v23, v25, v27;
    struct s_14153c6c0_45 *v22;
    struct s_14153c6c0_46 *v24;
    struct s_14153c6c0_47 *v26;
    uint8_t local_48;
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
    v5 = (struct s_14153c6c0_32 *)a1->f0x8_64;
    sub_1414e77a0(v5);
    v5->f0x0_8 = 1;
    v6 = (void *)sub_1414f5e30(a1);
    v7 = *(ptr_u *)(v4 + 112);
    if (v7 == NULL) {
        return;
    }
    if (v7->f0x40_8 != 1) {
        if (v6 != NULL) {
            *(uint32_u *)shadow_1 = 0x24000;
            sub_141376760(v6, shadow_1, "XMLNodeProto::GetNamespaceForPrefix - only element nodes support this method.") /* likely */;
        }
    } else {
        if ((int32_t)a1->f0x38_32 < 1) {
            return;
        }
        v8 = (struct s_14153c6c0_34 *)a1->f0x30_64;
        sub_141533860(sub_1414e0020(a1, 0), &shadow_2, v8, 0xffffffff, 0);
        v9 = (struct s_14153c6c0_36 *)sub_1413c4fb0(*(uint64_u *)(sub_1414fee50(*(uint64_u *)(a1->f0x30_64 + 232)) + 1248), "xmlns", 5);
        *(ptr_u *)shadow_1 = v9;
        v9->f0x18_32 = v9->f0x18_32 + 1;
        if (*(uint32_u *)(shadow_2 + 32) != 0) {
            sub_1413c4b20(shadow_1, &g_142022c38, 1);
            v10 = *(ptr_u *)shadow_2;
            v11 = 0xffffffffffffffff;
            do {
                v11 = v11 + 1;
            } while (*(uint8_t *)(v10 + v11) != 0);
            sub_1413c4b20(shadow_1, v10, v11);
        }
        v12 = a1->f0x30_64;
        local_48 = 0;
        v13 = (void *)(*(uint64_u *)(v7->f0x38_64 + 16) + 32);
        VCALL(v13, 4)(v13, v12, shadow_1, &local_48) /* likely */;
        v14 = local_48;
        if (v14 == 0 || v14 == 10) {
            v15 = (struct s_14153c6c0_40 *)v7->f0x20_64;
            if (v15 == NULL) goto L_b27;
            for (;;) {
                if (v15->f0x38_64 == 0) {
                    sub_14153e000(&shadow_3, a1->f0x30_64, v15, *(uint64_u *)(v4 + 104));
                    v16 = (struct s_14153c6c0_41 *)shadow_3;
                    if (v16 != NULL) {
                        v17 = v16->f0x18_32;
                        if ((v17 & 0x3ffffff) != 0) {
                            v16->f0x18_32 = v17 - 1;
                            sub_14151f780(v16);
                        }
                    }
                }
                v18 = (void *)(*(uint64_u *)(v15->f0x38_64 + 16) + 32);
                VCALL(v18, 4)(v18, a1->f0x30_64, shadow_1, &local_48) /* likely */;
                v19 = local_48;
                if (v19 != 0 && v19 != 10) break;
                v15 = (struct s_14153c6c0_40 *)v15->f0x20_64;
                if (v15 == NULL) goto L_b27;
            }
        }
        sub_141533860(&local_48, &shadow_3, a1->f0x30_64, 0xffffffff, 0);
        v20 = (struct s_14153c6c0_32 *)a1->f0x8_64;
        if (v20->f0x0_8 >= 5) {
            sub_1414e77a0(v20);
        }
        v20->f0x0_8 = 5;
        v20->f0x8_64 = shadow_3;
        v21 = shadow_3 + 24;
        *(uint32_u *)v21 = *(uint32_u *)v21 + 1;
        v22 = (struct s_14153c6c0_45 *)shadow_3;
        v23 = v22->f0x18_32;
        v22->f0x18_32 = v23 - 1;
        if (v23 == 1) {
            sub_1413c5580(v22);
        }
    L_b27:
        sub_1414d8660(&local_48);
        v24 = *(ptr_u *)shadow_1;
        v25 = v24->f0x18_32;
        v24->f0x18_32 = v25 - 1;
        if (v25 == 1) {
            sub_1413c5580(v24);
        }
        v26 = (struct s_14153c6c0_47 *)shadow_2;
        v27 = v26->f0x18_32;
        v26->f0x18_32 = v27 - 1;
        if (v27 == 1) {
            sub_1413c5580(v26);
        }
    }
    return;
}
