/* sub_140e49b80 @ 0x140e49b80
 * 529 bytes, 20 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e49bfa sub_140324c10
 *   0x140e49c1d memcpy (import)
 *   0x140e49c4c sub_140324c10
 *   0x140e49c6f memcpy (import)
 *   0x140e49c7f sub_1403c4d50
 *   0x140e49cc2 sub_140396550
 *   0x140e49cd7 sub_140324820
 *   0x140e49cfb sub_1403a9c70
 *   0x140e49d0c (indirect)
 *   0x140e49d25 sub_1403a9c70
 *   0x140e49d36 (indirect)
 *   0x140e49d4f sub_1403a9c70
 *   0x140e49d60 (indirect)
 *   0x140e49d72 sub_1403963c0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e5c280 u"RPC Error (failure): Service=%s, Type=%s, Code=%d, Message=%..."
 *   0x141e5c300 u"SetError() called with NULL Error"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x142512b20 g_142512b20 read 8
 *   0x142512da8 g_142512da8 read 8
 *   0x1425130b8 g_1425130b8 read 8
 * interface:
 *   signature: void sub_140e49b80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e49b80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140e49b80_32 * */
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e49b80_1) == 124, "");

struct s_140e49b80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[36];
    uint64_t f0x90_64; /* struct s_140e49b80_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e49b80_0) == 152, "");

struct s_140e49b80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e49b80_32) == 60, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e49b80 sub_140e49b80 (529 bytes)
// likely: that there is no result (heuristic)
void sub_140e49b80(struct s_140e49b80_0 *a1, struct s_140e49b80_1 *a2)
{
    uint64_t v1, v5, v7, v9, v10, v11, v12, v13, v14;
    uint32_t v2, v4;
    struct s_140e49b80_32 *v3;
    int32_t v6, v8;
    uint64_t local_28;
    uint8_t local_20[8];

    if (a2 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"SetError() called with NULL Error") /* likely */;
    } else {
        if (a1->f0x90_64 != 0) {
            return;
        }
        if (a2->f0x70_32 == 0) {
            v1 = (uint64_t)&g_141a682c0;
        } else {
            v1 = a2->f0x68_64;
        }
        v2 = a2->f0x78_32;
        v3 = (struct s_140e49b80_32 *)a2->f0x60_64;
        if (v3 != NULL) {
            if (v3->f0x38_32 != -1) {
                sub_1403c4d50((void *)v3 + 72, &local_28);
                v4 = *(uint32_u *)local_20;
            } else {
                local_28 = 0;
                *(uint32_u *)local_20 = 16;
                *(uint32_u *)&local_20[4] = 16;
                v5 = sub_140324c10(0, 32, 8) /* likely */;
                local_28 = v5;
                v6 = *(uint32_u *)local_20;
                if (v6 == 0) {
                    v4 = v6;
                } else {
                    memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
                    v4 = *(uint32_u *)local_20;
                }
            }
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 5;
            *(uint32_u *)&local_20[4] = 5;
            v7 = sub_140324c10(v3, 10, 8) /* likely */;
            local_28 = v7;
            v8 = *(uint32_u *)local_20;
            if (v8 == 0) {
                v4 = v8;
            } else {
                memcpy(v7, u"None", (int64_t)v8 << 1) /* likely */;
                v4 = *(uint32_u *)local_20;
            }
        }
        v9 = v4 != 0 ? local_28 : (uint64_t)&g_141a682c0;
        if (a1->f0x68_32 == 0) {
            v10 = (uint64_t)&g_141a682c0;
        } else {
            v10 = a1->f0x60_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"RPC Error (failure): Service=%s, Type=%s, Code=%d, Message=%s", v10, v9, v2, v1) /* likely */;
        *(uint64_u *)local_20 = 0;
        v11 = local_28;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
        a1->f0x90_64 = (uint64_t)a2;
        v12 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v12)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142512da8, 0), 0, 0) /* likely */;
        v13 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v13)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142512b20, 0), 0, 0) /* likely */;
        v14 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v14)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1425130b8, 0), 0, 0) /* likely */;
    }
    return;
}
