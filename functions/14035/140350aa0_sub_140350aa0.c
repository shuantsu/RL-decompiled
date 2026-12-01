/* sub_140350aa0 @ 0x140350aa0
 * 736 bytes, 34 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140350ae0 (indirect)
 *   0x140350b15 sub_140324c10
 *   0x140350b36 memcpy (import)
 *   0x140350b62 sub_140324c10
 *   0x140350b83 memcpy (import)
 *   0x140350b92 sub_1403c4d50
 *   0x140350bcd sub_140324c10
 *   0x140350bee memcpy (import)
 *   0x140350bfd sub_1403c4d50
 *   0x140350c24 sub_1403963c0
 *   0x140350c37 sub_140324820
 *   0x140350c4d sub_140324820
 *   0x140350c9a sub_140324c10
 *   0x140350cbb memcpy (import)
 *   0x140350ce7 sub_140324c10
 *   0x140350d08 memcpy (import)
 *   0x140350d17 sub_1403c4d50
 *   0x140350d3e sub_1403963c0
 *   0x140350d51 sub_140324820
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b60cd0 u"%s current state: %s"
 *   0x141b60d00 u"%d - %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140350aa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140350aa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140350aa0_32 * */
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350aa0_0) == 60, "");

struct s_140350aa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350aa0_1) == 48, "");

struct s_140350aa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140350aa0_33 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350aa0_32) == 108, "");

struct s_140350aa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350aa0_33) == 60, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140350aa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350aa0_34) == 60, "");

// 0x140350aa0 sub_140350aa0 (736 bytes)
// likely: that there is no result (heuristic)
void sub_140350aa0(struct s_140350aa0_0 *a1, struct s_140350aa0_1 *a2)
{
    void *v1, *v2;
    struct s_140350aa0_32 *v3, *v16;
    struct s_140350aa0_33 *v4;
    uint32_t v5, v11, v18, v20;
    uint64_t v6, v8, v10, v12, v14, v15, v17, v21, v23, v25;
    int32_t v7, v9, v13, v22, v24, v26;
    struct s_140350aa0_34 *v19;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v3 = (struct s_140350aa0_32 *)a1->f0x20_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140350aa0_33 *)v3->f0x50_64;
    if (v4 != NULL) {
        if (v4->f0x38_32 != -1) {
            sub_1403c4d50((void *)v4 + 72, &local_38);
            v5 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v6 = sub_140324c10(0, 32, 8) /* likely */;
            local_38 = v6;
            v7 = *(uint32_u *)local_30;
            if (v7 == 0) {
                v5 = v7;
            } else {
                memcpy(v6, u"<uninitialized>", (int64_t)v7 << 1) /* likely */;
                v5 = *(uint32_u *)local_30;
            }
        }
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 5;
        *(uint32_u *)&local_30[4] = 5;
        v8 = sub_140324c10(v4, 10, 8) /* likely */;
        local_38 = v8;
        v9 = *(uint32_u *)local_30;
        if (v9 == 0) {
            v5 = v9;
        } else {
            memcpy(v8, u"None", (int64_t)v9 << 1) /* likely */;
            v5 = *(uint32_u *)local_30;
        }
    }
    v10 = v5 != 0 ? local_38 : (uint64_t)&g_141a682c0;
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_28);
        v11 = *(uint32_u *)local_20;
    } else {
        local_28 = 0;
        *(uint32_u *)local_20 = 16;
        *(uint32_u *)&local_20[4] = 16;
        v12 = sub_140324c10(0, 32, 8) /* likely */;
        local_28 = v12;
        v13 = *(uint32_u *)local_20;
        if (v13 == 0) {
            v11 = v13;
        } else {
            memcpy(v12, u"<uninitialized>", (int64_t)v13 << 1) /* likely */;
            v11 = *(uint32_u *)local_20;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s current state: %s", v11 != 0 ? local_28 : (uint64_t)&g_141a682c0, v10) /* likely */;
    *(uint64_u *)local_20 = 0;
    v14 = local_28;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        local_28 = 0;
    }
    *(uint64_u *)local_30 = 0;
    v15 = local_38;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    v16 = (struct s_140350aa0_32 *)a1->f0x20_64;
    if ((int32_t)v16->f0x68_32 < 1) {
        return;
    }
    v17 = 0;
    v18 = 0;
    do {
        v19 = *(ptr_u *)(v17 + v16->f0x60_64);
        if (v19 != NULL) {
            if (v19->f0x38_32 != -1) {
                sub_1403c4d50((void *)v19 + 72, &local_38);
                v20 = *(uint32_u *)local_30;
            } else {
                local_38 = 0;
                *(uint32_u *)local_30 = 16;
                *(uint32_u *)&local_30[4] = 16;
                v21 = sub_140324c10(0, 32, 8) /* likely */;
                local_38 = v21;
                v22 = *(uint32_u *)local_30;
                if (v22 == 0) {
                    v20 = v22;
                } else {
                    memcpy(v21, u"<uninitialized>", (int64_t)v22 << 1) /* likely */;
                    v20 = *(uint32_u *)local_30;
                }
            }
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 5;
            *(uint32_u *)&local_30[4] = 5;
            v23 = sub_140324c10(v19, 10, 8) /* likely */;
            local_38 = v23;
            v24 = *(uint32_u *)local_30;
            if (v24 == 0) {
                v20 = v24;
            } else {
                memcpy(v23, u"None", (int64_t)v24 << 1) /* likely */;
                v20 = *(uint32_u *)local_30;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%d - %s", v18, v20 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_30 = 0;
        v25 = local_38;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
            local_38 = 0;
        }
        v26 = v18 + 1;
        v16 = (struct s_140350aa0_32 *)a1->f0x20_64;
        v17 = v17 + 24;
        v18 = v26;
    } while ((int32_t)v18 < (int32_t)v16->f0x68_32);
    return;
}
