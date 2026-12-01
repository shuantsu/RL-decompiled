/* sub_140e5c110 @ 0x140e5c110
 * 531 bytes, 29 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5c183 sub_140324c10
 *   0x140e5c1a4 memcpy (import)
 *   0x140e5c1b3 sub_1403c4d50
 *   0x140e5c1ea sub_140324c10
 *   0x140e5c20b memcpy (import)
 *   0x140e5c21a sub_1403c4d50
 *   0x140e5c242 sub_1403963c0
 *   0x140e5c255 sub_140324820
 *   0x140e5c28c sub_140324c10
 *   0x140e5c2ad memcpy (import)
 *   0x140e5c2bc sub_1403c4d50
 *   0x140e5c2e0 sub_1403963c0
 *   0x140e5c2f3 sub_140324820
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e54a48 u"%s called with NULL InError"
 *   0x141e54a80 u"%s type: %s, message: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_140e5c110(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e363c0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140e5c110_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140e5c110_32 * */
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5c110_1) == 116, "");

struct s_140e5c110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[40];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[83];
    uint64_t f0xb8_64; /* struct s_140e5c110_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5c110_0) == 192, "");

struct s_140e5c110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5c110_32) == 60, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e5c110 sub_140e5c110 (531 bytes)
// likely: that there is no result (heuristic)
void sub_140e5c110(struct s_140e5c110_0 *a1, struct s_140e5c110_1 *a2)
{
    struct s_140e5c110_32 *v1;
    uint64_t v2, v4, v6, v8, v10, v12, v14;
    uint32_t v3, v7, v11;
    int32_t v5, v9, v13;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];

    if (a2 != NULL) {
        v1 = (struct s_140e5c110_32 *)a2->f0x60_64;
        if (v1 != NULL) {
            if (a2->f0x70_32 == 0) {
                v2 = (uint64_t)&g_141a682c0;
            } else {
                v2 = a2->f0x68_64;
            }
            if (v1->f0x38_32 != -1) {
                sub_1403c4d50((void *)v1 + 72, &local_38);
                v3 = *(uint32_u *)local_30;
            } else {
                local_38 = 0;
                *(uint32_u *)local_30 = 16;
                *(uint32_u *)&local_30[4] = 16;
                v4 = sub_140324c10(0, 32, 8) /* likely */;
                local_38 = v4;
                v5 = *(uint32_u *)local_30;
                if (v5 == 0) {
                    v3 = v5;
                } else {
                    memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
                    v3 = *(uint32_u *)local_30;
                }
            }
            v6 = v3 != 0 ? local_38 : (uint64_t)&g_141a682c0;
            if (a1->f0x38_32 != -1) {
                sub_1403c4d50((void *)a1 + 72, &local_48);
                v7 = *(uint32_u *)local_40;
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 16;
                *(uint32_u *)&local_40[4] = 16;
                v8 = sub_140324c10(0, 32, 8) /* likely */;
                local_48 = v8;
                v9 = *(uint32_u *)local_40;
                if (v9 == 0) {
                    v7 = v9;
                } else {
                    memcpy(v8, u"<uninitialized>", (int64_t)v9 << 1) /* likely */;
                    v7 = *(uint32_u *)local_40;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"%s type: %s, message: %s", v7 != 0 ? local_48 : (uint64_t)&g_141a682c0, v6, v2) /* likely */;
            *(uint64_u *)local_40 = 0;
            v10 = local_48;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                local_48 = 0;
            }
            *(uint64_u *)local_30 = 0;
            goto L_b24;
        }
    }
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_38);
        v11 = *(uint32_u *)local_30;
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 16;
        *(uint32_u *)&local_30[4] = 16;
        v12 = sub_140324c10(0, 32, 8) /* likely */;
        local_38 = v12;
        v13 = *(uint32_u *)local_30;
        if (v13 == 0) {
            v11 = v13;
        } else {
            memcpy(v12, u"<uninitialized>", (int64_t)v13 << 1) /* likely */;
            v11 = *(uint32_u *)local_30;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"%s called with NULL InError", v11 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_30 = 0;
L_b24:
    v14 = local_38;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    if (a1->f0x64_8 != 3) {
        a1->f0x64_8 = 3;
        a1->f0xb8_64 = (uint64_t)a2;
    }
    return;
}
