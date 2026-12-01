/* sub_140e6be90 @ 0x140e6be90
 * 759 bytes, 22 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6beb0 sub_140e33a30
 *   0x140e6bebc QueryPerformanceCounter (import)
 *   0x140e6befb sub_140e33a30
 *   0x140e6bf18 sub_140e33a30
 *   0x140e6bf4d GetOutermost
 *   0x140e6bf63 sub_140e33a30
 *   0x140e6bf79 GetOutermost
 *   0x140e6bfa2 sub_140324c10
 *   0x140e6bfc3 memcpy (import)
 *   0x140e6bfef sub_140324c10
 *   0x140e6c010 memcpy (import)
 *   0x140e6c01f sub_1403c4d50
 *   0x140e6c034 sub_1402d3fe0
 *   0x140e6c047 sub_140324820
 *   0x140e6c054 sub_140e62f10
 *   0x140e6c05f sub_1403078b0
 *   0x140e6c074 sub_140e33a30
 *   0x140e6c083 sub_140371760
 *   0x140e6c08f sub_1403c4d50
 *   0x140e6c0a3 sub_1402d3fe0
 *   0x140e6c0b6 sub_140324820
 *   0x140e6c0c4 sub_140e33a30
 *   0x140e6c0f0 sub_140e33a30
 *   0x140e6c0fe sub_140db7c80
 *   0x140e6c112 sub_1402d3fe0
 *   0x140e6c125 sub_140324820
 *   0x140e6c133 sub_140e33a30
 *   0x140e6c147 sub_140db7a40
 *   0x140e6c15b sub_1402d3fe0
 *   0x140e6c16e sub_140324820
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e40 g_1423b8e40 read 4
 *   0x1423b8e64 g_1423b8e64 read 4
 *   0x1423d18b0 g_1423d18b0 read 8
 *   0x1423db628 g_1423db628 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1425103d0 g_1425103d0 read 1
 *   0x1425103e8 g_1425103e8 read 4
 * interface:
 *   signature: void sub_140e6be90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e0c120_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140e33a30_0; /* likely: accessed elsewhere (types.h) */

struct s_140e6be90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6be90_32) == 28, "");

struct s_140e6be90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6be90_33) == 28, "");

struct s_140e6be90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6be90_34) == 28, "");

struct s_140e6be90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_1403ac990_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6be90_35) == 160, "");

struct s_1403ac990_0; /* likely: accessed elsewhere (types.h) */

struct s_140e6be90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6be90_36) == 20, "");

struct s_140e6be90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_1403ac990_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6be90_37) == 160, "");

struct s_140e6be90_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6be90_38) == 60, "");

struct s_1403078b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140e6be90_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[536];
    uint32_t f0x218_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6be90_39) == 540, "");

struct s_140e6be90_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6be90_40) == 20, "");

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

struct s_140e6be90_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6be90_41) == 28, "");

struct s_140e6be90_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6be90_42) == 20, "");

struct s_140e6be90_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6be90_43) == 20, "");

// 0x140e6be90 sub_140e6be90 (759 bytes)
// likely: that there is no result (heuristic)
void sub_140e6be90(struct s_140e33a30_0 *a1)
{
    struct s_140e6be90_32 *v1;
    uint64_t v2, v11, v13, v15, v20, v26, v29;
    struct s_140e6be90_33 *v3;
    uint32_t v4, v6, v22, v23;
    struct s_140e6be90_34 *v5;
    struct s_140e6be90_35 *v7;
    struct s_1403ac990_0 *v8;
    struct s_140e6be90_36 *v9;
    struct s_140e6be90_38 *v10;
    int32_t v12, v14;
    struct s_1403078b0_0 *v16;
    struct s_140e6be90_39 *v17;
    struct s_140e6be90_40 *v18;
    struct s_1402d3fe0_1 *v19;
    struct s_140e6be90_41 *v21;
    struct s_140e6be90_42 *v24;
    struct s_1402d3fe0_1 *v25;
    struct s_140e6be90_43 *v27;
    struct s_1402d3fe0_1 *v28;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_140e6be90_32 *)sub_140e33a30(a1, 14);
    QueryPerformanceCounter(&shadow_1) /* likely */;
    v2 = v_fconvert64to32x2((uint128_t)as_u64((double)(int64_t)shadow_1 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - *(double_u *)&g_1423d18b0));
    v1->f0x10_32 = 4;
    v1->f0x18_32 = v2;
    v3 = (struct s_140e6be90_33 *)sub_140e33a30(a1, 15);
    v4 = *(uint32_u *)&g_1423b8e64;
    v3->f0x10_32 = 1;
    v3->f0x18_32 = v4;
    v5 = (struct s_140e6be90_34 *)sub_140e33a30(a1, 16);
    v6 = *(uint32_u *)&g_1423b8e40;
    v5->f0x10_32 = 1;
    v5->f0x18_32 = v6;
    v7 = *(ptr_u *)&g_1424ffc98;
    if (v7 != NULL) {
        v8 = (struct s_1403ac990_0 *)v7->f0x98_64;
        if (v8 != NULL) {
            if (GetOutermost(v8) != 0) {
                v9 = (struct s_140e6be90_36 *)sub_140e33a30(a1, 17);
                v10 = (struct s_140e6be90_38 *)GetOutermost(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 152));
                if (v10 != NULL) {
                    if (v10->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v10 + 72, &local_28);
                    } else {
                        local_28 = 0;
                        *(uint32_u *)local_20 = 16;
                        *(uint32_u *)&local_20[4] = 16;
                        v11 = sub_140324c10(0, 32, 8) /* likely */;
                        local_28 = v11;
                        v12 = *(uint32_u *)local_20;
                        if (v12 != 0) {
                            memcpy(v11, u"<uninitialized>", (int64_t)v12 << 1) /* likely */;
                        }
                    }
                } else {
                    local_28 = 0;
                    *(uint32_u *)local_20 = 5;
                    *(uint32_u *)&local_20[4] = 5;
                    v13 = sub_140324c10(0, 10, 8) /* likely */;
                    local_28 = v13;
                    v14 = *(uint32_u *)local_20;
                    if (v14 != 0) {
                        memcpy(v13, u"None", (int64_t)v14 << 1) /* likely */;
                    }
                }
                v9->f0x10_32 = 5;
                sub_1402d3fe0((void *)v9 + 32, &local_28);
                *(uint64_u *)local_20 = 0;
                v15 = local_28;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                }
            }
        }
    }
    v16 = *(ptr_u *)&g_1423db628;
    v17 = (struct s_140e6be90_39 *)sub_1403078b0(v16, sub_140e62f10());
    if (v17 != NULL) {
        v18 = (struct s_140e6be90_40 *)sub_140e33a30(a1, 12);
        v19 = (struct s_1402d3fe0_1 *)sub_1403c4d50(sub_140371760(v17, &shadow_1), &local_28);
        v18->f0x10_32 = 5;
        sub_1402d3fe0((void *)v18 + 32, v19);
        *(uint64_u *)local_20 = 0;
        v20 = local_28;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
        }
        v21 = (struct s_140e6be90_41 *)sub_140e33a30(a1, 13);
        v22 = v17->f0x218_32;
        v21->f0x10_32 = 1;
        v21->f0x18_32 = v22;
    }
    v23 = *(uint32_u *)&g_1425103e8;
    if (v23 == 0) {
        return;
    }
    v24 = (struct s_140e6be90_42 *)sub_140e33a30(a1, 37);
    v25 = (struct s_1402d3fe0_1 *)sub_140db7c80(&local_28, v23);
    v24->f0x10_32 = 5;
    sub_1402d3fe0((void *)v24 + 32, v25);
    *(uint64_u *)local_20 = 0;
    v26 = local_28;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
    }
    v27 = (struct s_140e6be90_43 *)sub_140e33a30(a1, 38);
    v28 = (struct s_1402d3fe0_1 *)sub_140db7a40(&local_28, *(uint8_t *)&g_1425103d0);
    v27->f0x10_32 = 5;
    sub_1402d3fe0((void *)v27 + 32, v28);
    *(uint64_u *)local_20 = 0;
    v29 = local_28;
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
    }
    return;
}
