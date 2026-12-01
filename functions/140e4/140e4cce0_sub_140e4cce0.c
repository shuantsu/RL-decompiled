/* sub_140e4cce0 @ 0x140e4cce0
 * 1111 bytes, 50 blocks, 290 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4ccff sub_1402d3fe0
 *   0x140e4cd21 sub_1403a9c70
 *   0x140e4cd32 (indirect)
 *   0x140e4cd42 (indirect)
 *   0x140e4cd62 sub_140e5bd00
 *   0x140e4cd71 (indirect)
 *   0x140e4cd90 sub_140324820
 *   0x140e4cdd0 sub_140324c10
 *   0x140e4cdf1 memcpy (import)
 *   0x140e4cdfe (indirect)
 *   0x140e4ce1f sub_140324c10
 *   0x140e4ce40 memcpy (import)
 *   0x140e4ce4d (indirect)
 *   0x140e4ce5d sub_140324820
 *   0x140e4ce8d sub_14039d3d0
 *   0x140e4cea4 (indirect)
 *   0x140e4ced3 sub_140324c10
 *   0x140e4cef4 memcpy (import)
 *   0x140e4cf19 sub_140324c10
 *   0x140e4cf3a memcpy (import)
 *   0x140e4cf4b (indirect)
 *   0x140e4cf5b sub_140324820
 *   0x140e4cf71 sub_140324820
 *   0x140e4cfa1 sub_140324c10
 *   0x140e4cfc2 memcpy (import)
 *   0x140e4cfd1 sub_1403c4d50
 *   0x140e4cff5 sub_1403963c0
 *   0x140e4d008 sub_140324820
 *   0x140e4d01b (indirect)
 *   0x140e4d02f sub_140324820
 *   0x140e4d044 (indirect)
 *   0x140e4d07d sub_140324c10
 *   0x140e4d09e memcpy (import)
 *   0x140e4d0c3 sub_140324c10
 *   0x140e4d0e4 memcpy (import)
 *   0x140e4d0f5 (indirect)
 *   0x140e4d105 sub_140324820
 *   0x140e4d11b sub_140324820
 * structure: 24 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e54568 u"POST"
 *   0x141e54578 u"GET"
 *   0x141e54580 u"gzip"
 *   0x141e54590 u"Content-Encoding"
 *   0x141e545c0 u"Unable to compress web request %s"
 *   0x141e54608 u"gzip"
 *   0x141e54618 u"Accept-Encoding"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x142512bc8 g_142512bc8 read 8
 * interface:
 *   signature: void sub_140e4cce0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e363c0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140e4cce0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[36];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[23];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[16];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[12];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4cce0_0) == 164, "");

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

struct s_140e4cce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4cce0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e4cce0 sub_140e4cce0 (1111 bytes)
// likely: that there is no result (heuristic)
void sub_140e4cce0(struct s_140e4cce0_0 *a1, struct s_1402d3fe0_1 *a2)
{
    void *v1, *v3, *v13;
    uint64_t v2, v6, v7, v8, v10, v12, v15, v17, v18, v19, v21, v23, v24, v25, v26, v27, v29, v31, v32;
    uint32_t v4, v5, v14;
    int32_t v9, v11, v16, v20, v22, v28, v30;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;

    v1 = (void *)a1 + 104;
    sub_1402d3fe0(v1, a2);
    if (a1->f0x78_64 == 0) {
        v2 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v2)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142512bc8, 0), 0, 0) /* likely */;
    }
    v3 = (void *)a1->f0x78_64;
    VCALL(v3, 87)(v3, v1) /* likely */;
    v4 = a1->f0xa0_32;
    if ((v4 == 0 ? 0 : v4 - 1) != 0) {
        sub_140e5bd00(a1, (void *)a1 + 152);
    }
    v5 = *(uint32_u *)(VCALL(v3, 85)(v3, &local_28) /* likely */ + 8);
    local_20 = 0;
    v6 = local_28;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    if ((v5 == 0 ? 0 : v5 - 1) == 0) {
        v7 = *(uint64_u *)(*(uint64_u *)v3 + 688);
        local_48 = 0;
        if (a1->f0x90_32 == 0) {
            *(uint32_u *)local_40 = 4;
            *(uint32_u *)&local_40[4] = 4;
            v8 = sub_140324c10(0, 8, 8) /* likely */;
            local_48 = v8;
            v9 = *(uint32_u *)local_40;
            if (v9 != 0) {
                memcpy(v8, u"GET", (int64_t)v9 << 1) /* likely */;
            }
            ((fn_t)v7)(v3, &local_48) /* likely */;
            *(uint64_u *)local_40 = 0;
        } else {
            *(uint32_u *)local_40 = 5;
            *(uint32_u *)&local_40[4] = 5;
            v10 = sub_140324c10(0, 10, 8) /* likely */;
            local_48 = v10;
            v11 = *(uint32_u *)local_40;
            if (v11 != 0) {
                memcpy(v10, u"POST", (int64_t)v11 << 1) /* likely */;
            }
            ((fn_t)v7)(v3, &local_48) /* likely */;
            *(uint64_u *)local_40 = 0;
        }
        v12 = local_48;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
    }
    if (a1->f0x90_32 != 0) {
        if ((a1->f0x60_8 & 1) == 0) {
            VCALL(v3, 88)(v3, (void *)a1 + 136) /* likely */;
        } else {
            local_28 = 0;
            local_20 = 0;
            v13 = (void *)a1 + 136;
            if ((uint32_t)sub_14039d3d0(v13, &local_28) == 0) {
                if (a1->f0x38_32 != -1) {
                    sub_1403c4d50((void *)a1 + 72, &local_48);
                    v14 = *(uint32_u *)local_40;
                } else {
                    local_48 = 0;
                    *(uint32_u *)local_40 = 16;
                    *(uint32_u *)&local_40[4] = 16;
                    v15 = sub_140324c10(0, 32, 8) /* likely */;
                    local_48 = v15;
                    v16 = *(uint32_u *)local_40;
                    if (v16 == 0) {
                        v14 = v16;
                    } else {
                        memcpy(v15, u"<uninitialized>", (int64_t)v16 << 1) /* likely */;
                        v14 = *(uint32_u *)local_40;
                    }
                }
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Unable to compress web request %s", v14 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_40 = 0;
                v17 = local_48;
                if (v17 != 0) {
                    sub_140324820(v17) /* likely */;
                }
                VCALL(v3, 88)(v3, v13) /* likely */;
            } else {
                VCALL(v3, 88)(v3, &local_28) /* likely */;
                v18 = *(uint64_u *)(*(uint64_u *)v3 + 720);
                local_38 = 0;
                *(uint32_u *)local_30 = 5;
                *(uint32_u *)&local_30[4] = 5;
                v19 = sub_140324c10(0, 10, 8) /* likely */;
                local_38 = v19;
                v20 = *(uint32_u *)local_30;
                if (v20 != 0) {
                    memcpy(v19, u"gzip", (int64_t)v20 << 1) /* likely */;
                }
                local_48 = 0;
                *(uint32_u *)local_40 = 17;
                *(uint32_u *)&local_40[4] = 17;
                v21 = sub_140324c10(0, 34, 8) /* likely */;
                local_48 = v21;
                v22 = *(uint32_u *)local_40;
                if (v22 != 0) {
                    memcpy(v21, u"Content-Encoding", (int64_t)v22 << 1) /* likely */;
                }
                ((fn_t)v18)(v3, &local_48, &local_38) /* likely */;
                *(uint64_u *)local_40 = 0;
                v23 = local_48;
                if (v23 != 0) {
                    sub_140324820(v23) /* likely */;
                    local_48 = 0;
                }
                *(uint64_u *)local_30 = 0;
                v24 = local_38;
                if (v24 != 0) {
                    sub_140324820(v24) /* likely */;
                }
            }
            local_20 = 0;
            v25 = local_28;
            if (v25 != 0) {
                sub_140324820(v25) /* likely */;
            }
        }
    }
    if ((a1->f0x60_8 & 2) == 0) {
        return;
    }
    v26 = *(uint64_u *)(*(uint64_u *)v3 + 720);
    local_38 = 0;
    *(uint32_u *)local_30 = 5;
    *(uint32_u *)&local_30[4] = 5;
    v27 = sub_140324c10(0, 10, 8) /* likely */;
    local_38 = v27;
    v28 = *(uint32_u *)local_30;
    if (v28 != 0) {
        memcpy(v27, u"gzip", (int64_t)v28 << 1) /* likely */;
    }
    local_48 = 0;
    *(uint32_u *)local_40 = 16;
    *(uint32_u *)&local_40[4] = 16;
    v29 = sub_140324c10(0, 32, 8) /* likely */;
    local_48 = v29;
    v30 = *(uint32_u *)local_40;
    if (v30 != 0) {
        memcpy(v29, u"Accept-Encoding", (int64_t)v30 << 1) /* likely */;
    }
    ((fn_t)v26)(v3, &local_48, &local_38) /* likely */;
    *(uint64_u *)local_40 = 0;
    v31 = local_48;
    if (v31 != 0) {
        sub_140324820(v31) /* likely */;
        local_48 = 0;
    }
    *(uint64_u *)local_30 = 0;
    v32 = local_38;
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
    }
    return;
}
