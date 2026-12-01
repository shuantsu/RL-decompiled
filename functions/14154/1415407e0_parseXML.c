/* parseXML @ 0x1415407e0
 * name: parseXML (registration table, likely)
 * registered (likely) as "parseXML" in the table at 0x142024490 (9 entries)
 * 375 bytes, 16 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415407ee sub_1414e28c0
 *   0x141540840 sub_141542620
 *   0x14154085d (indirect)
 *   0x14154086b class_14201a758::class_14201a758 (7)
 *   0x141540893 sub_14153faa0
 *   0x1415408ad sub_1414fee50
 *   0x1415408c7 sub_1413c4ca0
 *   0x1415408e6 sub_1414d6820
 *   0x141540906 (indirect)
 *   0x14154091c sub_1413c5580
 *   0x141540926 sub_1414d8660
 *   0x141540942 sub_14151f780
 * tail calls:
 *   sub_1415329c0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200cb5c "XML"
 *   0x1420248f4 "idMap"
 * interface:
 *   signature: void parseXML(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1415407e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1415407e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415407e0_0) == 56, "");

struct s_1415407e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1415407e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415407e0_32) == 240, "");

struct s_1415407e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415407e0_33) == 56, "");

struct class_14201a758; /* likely: a class, its layout is in types.h */

struct s_1415407e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415407e0_34) == 28, "");

struct s_1415407e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1415407e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415407e0_35) == 112, "");

struct s_1415407e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1415407e0_36 * */
    uint8_t _pad_0x38[8];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415407e0_36) == 65, "");

struct s_1415407e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415407e0_37) == 1256, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415407e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415407e0_38) == 28, "");

struct s_1414d6820_0; /* likely: accessed elsewhere (types.h) */

struct s_1415407e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415407e0_39) == 28, "");

// 0x1415407e0 parseXML (375 bytes)
// likely: that there is no result (heuristic)
void parseXML(struct s_1415407e0_0 *a1)
{
    void *v1, *v2, *v4, *v10, *v11;
    struct s_1415407e0_32 *v3;
    struct class_14201a758 *v5;
    struct s_1415407e0_34 *v6;
    struct s_1415407e0_36 *v7;
    struct s_1415407e0_33 *v8;
    struct s_1415407e0_38 *v9;
    struct s_1414d6820_0 *v12;
    struct s_1415407e0_39 *v13;
    uint32_t v14, v15;
    uint8_t local_38[32];
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((uint8_t)sub_1414e28c0(a1, 28) == 0) {
        sub_1415329c0(a1, "XML") /* likely */; return;
    }
    v1 = (void *)a1->f0x10_64;
    v2 = (void *)(v1 == NULL ? 0 : (uint64_t)v1 - 32);
    if (v2 == NULL) {
        return;
    }
    sub_141542620(a1, v2);
    v3 = (struct s_1415407e0_32 *)a1->f0x30_64;
    v4 = *(ptr_u *)(v3->f0xe8_64 + 48);
    v5 = (struct class_14201a758 *)VCALL(v4, 10)(v4, 104, 0) /* likely */;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_1415407e0_34 *)class_14201a758__ctor_7(v5, v3);
    }
    v7 = *(ptr_u *)(*(uint64_u *)(v2 + 112) + 104);
    while (v7 != NULL) {
        if (v7->f0x40_8 == 1) {
            sub_14153faa0(v3, v7, *(uint64_u *)(v2 + 104), v6);
        }
        v7 = (struct s_1415407e0_36 *)v7->f0x30_64;
    }
    v8 = (struct s_1415407e0_33 *)v3->f0xe8_64;
    shadow_1 = 2;
    v9 = (struct s_1415407e0_38 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(v8) + 1248), "idMap", 5, 0);
    shadow_2 = (uint64_t)v9;
    v10 = v2 + 32;
    v9->f0x18_32 = v9->f0x18_32 + 1;
    v11 = *(ptr_u *)v10;
    v12 = (struct s_1414d6820_0 *)sub_1414d6820(local_38, v6);
    VTCALL(v11, 3)(v10, v3, &shadow_2, v12, &shadow_1) /* likely */;
    v13 = (struct s_1415407e0_39 *)shadow_2;
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_1413c5580(v13);
    }
    sub_1414d8660(local_38);
    if (v6 != NULL) {
        v15 = v6->f0x18_32;
        if ((v15 & 0x3ffffff) != 0) {
            v6->f0x18_32 = v15 - 1;
            sub_14151f780(v6);
        }
    }
    return;
}
