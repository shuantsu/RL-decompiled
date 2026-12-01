/* sub_140706f30 @ 0x140706f30
 * 438 bytes, 22 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140706f7c sub_1405b61e0
 *   0x140706f88 sub_1405ba710
 *   0x140706fbc sub_140706ea0
 *   0x140706ff1 sub_140324c10
 *   0x140707018 memcpy (import)
 *   0x140707047 sub_140324c10
 *   0x14070706a memcpy (import)
 *   0x14070707a sub_1403c4d50
 *   0x1407070a5 sub_140396550
 *   0x1407070ba sub_140324820
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c7edc0 u"Skipping instancing group - an Actor may only be connected t..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * interface:
 *   signature: i64@rax sub_140706f30(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140706ea0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140706ea0_0; /* likely: accessed elsewhere (types.h) */

struct s_140706f30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140706f30_2) == 12, "");

struct s_140706f30_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140706f30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140706f30_16) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140706f30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140706f30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140706f30_32) == 136, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140706f30 sub_140706f30 (438 bytes)
// likely: the result (heuristic)
struct s_140706f30_16 *sub_140706f30(struct s_140706ea0_0 *a1, int32_t a2, struct s_140706f30_2 *a3)
{
    void *v1, *v3;
    struct s_140706f30_16 *v2;
    struct s_140706f30_32 *v4;
    uint32_t v5;
    uint64_t v6, v8, v10;
    int32_t v7, v9;
    uint64_t local_18;
    uint8_t local_10[8];

    if (a2 >= (int32_t)a3->f0x8_32) {
        return NULL;
    }
    v1 = *(ptr_u *)(a3->f0x0_64 + ((int64_t)a2 << 3));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_1424f7ea8;
        if (v3 == NULL) {
            *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
            sub_1405ba710();
            v3 = *(ptr_u *)&g_1424f7ea8;
            if (v3 == NULL) goto L_b9;
        }
        v4 = (struct s_140706f30_32 *)v2->f0x50_64;
        if (v4 == NULL) {
            v2 = NULL;
        } else {
            while (v4 != v3) {
                v4 = (struct s_140706f30_32 *)v4->f0x80_64;
                if (v4 == NULL) {
                    v2 = NULL;
                    break;
                }
            }
        }
    }
L_b9:
    if (sub_140706ea0(a1, v2) == 0) {
        return v2;
    }
    if (v2 != NULL) {
        if (v2->f0x38_32 != -1) {
            sub_1403c4d50((void *)v2 + 72, &local_18);
            v5 = *(uint32_u *)local_10;
        } else {
            local_18 = 0;
            *(uint32_u *)local_10 = 16;
            *(uint32_u *)&local_10[4] = 16;
            v6 = sub_140324c10(0, 32, 8) /* likely */;
            local_18 = v6;
            v7 = *(uint32_u *)local_10;
            if (v7 == 0) {
                v5 = v7;
            } else {
                memcpy(v6, u"<uninitialized>", (int64_t)v7 << 1) /* likely */;
                v5 = *(uint32_u *)local_10;
            }
        }
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 5;
        *(uint32_u *)&local_10[4] = 5;
        v8 = sub_140324c10(0, 10, 8) /* likely */;
        local_18 = v8;
        v9 = *(uint32_u *)local_10;
        if (v9 == 0) {
            v5 = v9;
        } else {
            memcpy(v8, u"None", (int64_t)v9 << 1) /* likely */;
            v5 = *(uint32_u *)local_10;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Skipping instancing group - an Actor may only be connected to one Group! [%s]", v5 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v10 = local_18;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return v2;
}
