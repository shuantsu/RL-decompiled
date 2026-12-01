/* sub_1404b3770 @ 0x1404b3770
 * 528 bytes, 25 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b37dc sub_1402d7bd0
 *   0x1404b37fb sub_140324c10
 *   0x1404b3813 memset (import)
 *   0x1404b384b memset (import)
 *   0x1404b3856 sub_1403d5150
 *   0x1404b3898 sub_140324c10
 *   0x1404b38bb memcpy (import)
 *   0x1404b38ea sub_140324c10
 *   0x1404b390d memcpy (import)
 *   0x1404b391d sub_1403c4d50
 *   0x1404b3943 sub_1403963c0
 *   0x1404b3958 sub_140324820
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141ba96a0 u"FJsonStructReader - attempting to read past static array %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_1404b3770(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404ad1a0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1404b3770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1404b3770_32 * */
    uint64_t f0x18_64; /* struct s_1404b3770_36 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b3770_0) == 52, "");

struct s_1404b3770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404b3770_33 * */
    uint8_t _pad_0x58[24];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64; /* struct s_1404b3770_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b3770_32) == 208, "");

struct s_1404b3770_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b3770_33) == 492, "");

struct s_1404b3770_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404b3770_35 * */
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b3770_34) == 120, "");

struct s_1404b3770_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b3770_35) == 492, "");

struct s_1404b3770_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b3770_36) == 60, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404b3770 sub_1404b3770 (528 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1404b3770(struct s_1404b3770_0 *a1)
{
    void *v1, *v5, *v8, *v14;
    struct s_1404b3770_32 *v2;
    uint64_t v3, v11, v18, v20, v22;
    int32_t v4, v7, v9, v10, v13, v15, v19, v21;
    uint32_t v6, v17;
    struct s_1404b3770_34 *v12;
    struct s_1404b3770_36 *v16;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (void *)a1->f0x28_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1404b3770_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (int32_t)v2->f0x98_32 + (uint64_t)v1;
    if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x200000) != 0) {
        v4 = *(uint32_u *)(v2->f0xc8_64 + 116);
        v5 = (void *)(v3 + 8);
        v6 = *(uint32_u *)v5;
        v7 = v6 + 1;
        *(uint32_u *)v5 = v7;
        v8 = (void *)(v3 + 12);
        v9 = *(uint32_u *)v8;
        if (v7 > v9) {
            v10 = (uint32_t)sub_1402d7bd0((uint32_t)v7, (uint32_t)v9, (uint32_t)v4);
            *(uint32_u *)v8 = v10;
            v11 = *(uint64_u *)v3;
            if (v11 != 0 || v10 >= 1) {
                *(uint64_u *)v3 = sub_140324c10(v11, (uint32_t)(v10 * v4), 8) /* likely */;
            }
        }
        memset((int32_t)(v6 * v4) + *(uint64_u *)v3, 0, (int64_t)v4) /* likely */;
        v12 = (struct s_1404b3770_34 *)v2->f0xc8_64;
        v13 = v12->f0x74_32;
        v14 = (void *)((int32_t)(v13 * v6) + *(uint64_u *)v3);
        if (v12 != NULL && (*(uint32_u *)(v12->f0x50_64 + 488) & 0x100000) != 0) {
            memset(v14, 0, (int64_t)v13) /* likely */;
            sub_1403d5150(v12, v14) /* likely */;
        }
        return v14;
    }
    v15 = a1->f0x30_32;
    if (v15 < (int32_t)v2->f0x70_32) {
        return (void *)((int32_t)(v15 * v2->f0x74_32) + v3);
    }
    v16 = (struct s_1404b3770_36 *)a1->f0x18_64;
    if (v16 != NULL) {
        if (v16->f0x38_32 != -1) {
            sub_1403c4d50((void *)v16 + 72, &local_18);
            v17 = *(uint32_u *)local_10;
        } else {
            local_18 = 0;
            *(uint32_u *)local_10 = 16;
            *(uint32_u *)&local_10[4] = 16;
            v18 = sub_140324c10(0, 32, 8) /* likely */;
            local_18 = v18;
            v19 = *(uint32_u *)local_10;
            if (v19 == 0) {
                v17 = v19;
            } else {
                memcpy(v18, u"<uninitialized>", (int64_t)v19 << 1) /* likely */;
                v17 = *(uint32_u *)local_10;
            }
        }
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 5;
        *(uint32_u *)&local_10[4] = 5;
        v20 = sub_140324c10(v16, 10, 8) /* likely */;
        local_18 = v20;
        v21 = *(uint32_u *)local_10;
        if (v21 == 0) {
            v17 = v21;
        } else {
            memcpy(v20, u"None", (int64_t)v21 << 1) /* likely */;
            v17 = *(uint32_u *)local_10;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FJsonStructReader - attempting to read past static array %s", v17 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v22 = local_18;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
    }
    return NULL;
}
