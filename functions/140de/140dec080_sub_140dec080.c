/* sub_140dec080 @ 0x140dec080
 * 619 bytes, 22 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dec0c9 (indirect)
 *   0x140dec0f4 (indirect)
 *   0x140dec154 sub_140324c10
 *   0x140dec177 memcpy (import)
 *   0x140dec1a6 sub_140324c10
 *   0x140dec1c9 memcpy (import)
 *   0x140dec1d9 sub_1403c4d50
 *   0x140dec21c sub_140396550
 *   0x140dec231 sub_140324820
 *   0x140dec255 sub_1403a9c70
 *   0x140dec266 (indirect)
 *   0x140dec27f sub_1403a9c70
 *   0x140dec290 (indirect)
 *   0x140dec2a9 sub_1403a9c70
 *   0x140dec2ba (indirect)
 *   0x140dec2cc sub_1403963c0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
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
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142512b20 g_142512b20 read 8
 *   0x142512da8 g_142512da8 read 8
 *   0x1425130b8 g_1425130b8 read 8
 * interface:
 *   signature: void sub_140dec080(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dec080_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dec080_1) == 48, "");

struct s_140dec080_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[36];
    uint64_t f0x90_64; /* struct s_140dec080_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dec080_0) == 152, "");

struct s_140dec080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140dec080_33 * */
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dec080_32) == 124, "");

struct s_140dec080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dec080_33) == 60, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140dec080 sub_140dec080 (619 bytes)
// likely: that there is no result (heuristic)
void sub_140dec080(struct s_140dec080_0 *a1, struct s_140dec080_1 *a2)
{
    void *v1, *v3, *v4;
    uint64_t v2, v6, v10, v12, v14, v15, v16, v17, v18, v19;
    struct s_140dec080_32 *v5;
    uint32_t v7, v9;
    struct s_140dec080_33 *v8;
    int32_t v11, v13;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (struct s_140dec080_32 *)shadow_1;
    if (v5 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"SetError() called with NULL Error") /* likely */;
    } else {
        if (a1->f0x90_64 != 0) {
            return;
        }
        if (v5->f0x70_32 == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = v5->f0x68_64;
        }
        v7 = v5->f0x78_32;
        v8 = (struct s_140dec080_33 *)v5->f0x60_64;
        if (v8 != NULL) {
            if (v8->f0x38_32 != -1) {
                sub_1403c4d50((void *)v8 + 72, &local_28);
                v9 = *(uint32_u *)local_20;
            } else {
                local_28 = 0;
                *(uint32_u *)local_20 = 16;
                *(uint32_u *)&local_20[4] = 16;
                v10 = sub_140324c10(0, 32, 8) /* likely */;
                local_28 = v10;
                v11 = *(uint32_u *)local_20;
                if (v11 == 0) {
                    v9 = v11;
                } else {
                    memcpy(v10, u"<uninitialized>", (int64_t)v11 << 1) /* likely */;
                    v9 = *(uint32_u *)local_20;
                }
            }
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 5;
            *(uint32_u *)&local_20[4] = 5;
            v12 = sub_140324c10(v8, 10, 8) /* likely */;
            local_28 = v12;
            v13 = *(uint32_u *)local_20;
            if (v13 == 0) {
                v9 = v13;
            } else {
                memcpy(v12, u"None", (int64_t)v13 << 1) /* likely */;
                v9 = *(uint32_u *)local_20;
            }
        }
        v14 = v9 != 0 ? local_28 : (uint64_t)&g_141a682c0;
        if (a1->f0x68_32 == 0) {
            v15 = (uint64_t)&g_141a682c0;
        } else {
            v15 = a1->f0x60_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"RPC Error (failure): Service=%s, Type=%s, Code=%d, Message=%s", v15, v14, v7, v6) /* likely */;
        *(uint64_u *)local_20 = 0;
        v16 = local_28;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
        }
        a1->f0x90_64 = (uint64_t)v5;
        v17 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v17)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142512da8, 0), 0, 0) /* likely */;
        v18 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v18)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142512b20, 0), 0, 0) /* likely */;
        v19 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v19)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1425130b8, 0), 0, 0) /* likely */;
    }
    return;
}
