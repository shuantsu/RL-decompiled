/* sub_140e5e880 @ 0x140e5e880
 * 348 bytes, 24 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5e8a5 sub_1403378d0
 *   0x140e5e93d sub_140e0b870
 *   0x140e5e96e sub_1403c4d50
 *   0x140e5e997 sub_1403963c0
 *   0x140e5e9ac sub_140324820
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e589b0 u"There's no bound object in table %s row i%. It may be that a..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140e5e880(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e5e880_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e5e880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5e880_0) == 124, "");

struct s_140e5e880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5e880_32) == 104, "");

struct s_140e5e880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140e5e880_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5e880_33) == 24, "");

struct s_140e5e880_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e5e880_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5e880_34) == 88, "");

struct s_140e5e880_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e5e880_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5e880_35) == 136, "");

struct s_140e5e880_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5e880_36) == 148, "");

struct s_140e5e880_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5e880_37) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e5e880 sub_140e5e880 (348 bytes)
// likely: that there is no result (heuristic)
void sub_140e5e880(struct s_140e5e880_0 *a1, struct s_1403378d0_0 *a2)
{
    uint64_t v1, v14, v18, v19;
    int32_t v2, v5, v9, v20;
    void *v3, *v4, *v7, *v8, *v10;
    int64_t v6;
    struct s_140e5e880_33 *v11;
    struct s_140e5e880_34 *v12;
    struct s_140e5e880_35 *v13;
    uint32_t v15;
    struct s_140e5e880_36 *v16;
    struct s_140e5e880_37 *v17;
    uint64_t local_18;
    uint64_t local_10;

    v1 = *(uint64_u *)(sub_1403378d0(a2, 0) + 96);
    v2 = a1->f0x78_32;
    if (v2 < 1) {
        return;
    }
    v3 = (void *)a1->f0x70_64;
    v4 = v3;
    v5 = 0;
    v6 = 0;
    while (*(uint64_u *)v4 != v1) {
        v6 = v6 + 1;
        if (v6 >= v2) {
            return;
        }
        v4 = v4 + 128;
        v5 = v5 + 1;
    }
    v7 = v3 + ((int64_t)v5 << 7);
    if (v7 == NULL) {
        return;
    }
    v8 = v7 + 32;
    v9 = *(uint32_u *)v8;
    if (v9 < 1) {
        return;
    }
    v10 = v7 + 24;
    v11 = *(ptr_u *)v10;
    v12 = (struct s_140e5e880_34 *)v11->f0x10_64;
    if (v12 == NULL) {
        return;
    }
    if (a2 != NULL) {
        v13 = (struct s_140e5e880_35 *)v12->f0x50_64;
        if (v13 == NULL) {
            return;
        }
        while ((void *)v13 != a2) {
            v13 = (struct s_140e5e880_35 *)v13->f0x80_64;
            if (v13 == NULL) {
                return;
            }
        }
    }
    sub_140e0b870(v11, (uint32_t)v9);
    if (*(int32_u *)v8 < 1) {
        return;
    }
    v14 = 0;
    v15 = 0;
    do {
        v16 = *(ptr_u *)(*(uint64_u *)v10 + v14 + 16);
        if (v16 == NULL) {
            v17 = (struct s_140e5e880_37 *)sub_1403c4d50(v7, &local_18);
            if (v17->f0x8_32 == 0) {
                v18 = (uint64_t)&g_141a682c0;
            } else {
                v18 = v17->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"There's no bound object in table %s row i%. It may be that an avatar border texture is missing.", v18, v15) /* likely */;
            local_10 = 0;
            v19 = local_18;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
                local_18 = 0;
            }
        } else {
            v16->f0x90_32 = v15;
        }
        v20 = v15 + 1;
        v14 = v14 + 24;
        v15 = v20;
    } while ((int32_t)v15 < *(int32_u *)v8);
    return;
}
