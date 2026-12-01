/* sub_140e71470 @ 0x140e71470
 * 683 bytes, 33 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f7610, unwind sub_1419f7630, unwind sub_1419f7650, unwind sub_1419f7660
 * calls:
 *   0x140e71498 sub_140e62f10
 *   0x140e714a3 sub_1403078b0
 *   0x140e714c9 sub_14094d1d0
 *   0x140e714df sub_14094c010
 *   0x140e71539 sub_140324c10
 *   0x140e71557 memcpy (import)
 *   0x140e71574 sub_140324820
 *   0x140e7158e sub_140324820
 *   0x140e715e5 sub_140324c10
 *   0x140e7160b memcpy (import)
 *   0x140e71617 atexit
 *   0x140e71658 sub_140324c10
 *   0x140e71681 memcpy (import)
 *   0x140e7168d atexit
 *   0x140e716e9 sub_140396550
 *   0x140e716f7 sub_140324820
 * structure: 17 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e4fe78 u"%s (%s, Map='%s', %d players)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423db628 g_1423db628 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1425154a8 g_1425154a8 read|write 8
 *   0x1425154b0 g_1425154b0 read|write 4
 *   0x1425154b4 g_1425154b4 write 4
 *   0x1425154b8 g_1425154b8 read|write 4
 *   0x1425154c0 g_1425154c0 read|write 8
 *   0x1425154c8 g_1425154c8 read|write 4
 *   0x1425154cc g_1425154cc write 4
 * interface:
 *   signature: void sub_140e71470()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403078b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140e71470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
    uint32_t f0x140_32;
    uint8_t _pad_0x144[148];
    uint64_t f0x1d8_64; /* struct s_140e71470_33 * */
    uint8_t _pad_0x1e0[8];
    uint64_t f0x1e8_64;
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e71470_32) == 500, "");

struct s_140e71470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e71470_33) == 241, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094c010_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e71470 sub_140e71470 (683 bytes)
// likely: that there is no result (heuristic)
void sub_140e71470(void)
{
    struct s_1403078b0_0 *v1;
    struct s_140e71470_32 *v2;
    struct s_140e71470_33 *v3;
    struct s_14094d1d0_0 *v4;
    uint64_t v5, v7, v9, v10, v12, v18, v21;
    uint32_t v6, v11, v14, v15;
    int32_t v8, v16, v17, v19, v20;
    uint8_t v13;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = *(ptr_u *)&g_1423db628;
    v2 = (struct s_140e71470_32 *)sub_1403078b0(v1, sub_140e62f10());
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140e71470_33 *)v2->f0x1d8_64;
    v4 = *(ptr_u *)&g_1424ffc98;
    if (v4 != NULL) {
        if (sub_14094d1d0(v4, 0) != 0) {
            v5 = sub_14094c010(*(uint64_u *)&g_1424ffc98, &local_48);
            v6 = 1;
            v7 = local_58;
            goto L_b5;
        }
    }
    local_58 = 0;
    local_50 = 0;
    v6 = 2;
    v5 = (uint64_t)&local_58;
    v7 = 0;
L_b5:
    shadow_0 = v6;
    v8 = *(uint32_u *)(v5 + 8);
    local_38 = 0;
    local_30 = v8;
    local_2c = v8;
    if (v8 < 1) {
        v9 = 0;
        v10 = 0;
    } else {
        v9 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
        local_38 = v9;
        v10 = v9;
    }
    if (v8 != 0) {
        memcpy(v9, *(uint64_u *)v5, (int64_t)v8 << 1) /* likely */;
    }
    if (((uint8_t)v6 & 2) != 0) {
        v11 = v6 & 0xfffffffd;
        shadow_0 = v11;
        if (v7 == 0) {
            v6 = v11;
        } else {
            sub_140324820(v7) /* likely */;
            v6 = v11;
        }
    }
    if (((uint8_t)v6 & 1) != 0) {
        local_40 = 0;
        v12 = local_48;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
            local_48 = 0;
        }
    }
    if (v3 == NULL) {
        v13 = 0;
    } else {
        v13 = v3->f0xf0_8;
    }
    v14 = *(uint32_u *)&g_1425154b8;
    if (((uint8_t)v14 & 1) != 0) {
        v15 = v14;
    } else {
        *(uint32_u *)&g_1425154b8 = v14 | 1;
        v16 = v2->f0x1f0_32;
        *(uint64_u *)&g_1425154a8 = 0;
        *(uint32_u *)&g_1425154b0 = v16;
        *(uint32_u *)&g_1425154b4 = v16;
        if (v16 < 1) {
            v17 = v16;
            v18 = 0;
        } else {
            v18 = sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
            *(uint64_u *)&g_1425154a8 = v18;
            v17 = *(uint32_u *)&g_1425154b0;
        }
        if (v17 != 0) {
            memcpy(v18, v2->f0x1e8_64, (int64_t)v17 << 1) /* likely */;
        }
        atexit(sub_141a49950);
        v15 = *(uint32_u *)&g_1425154b8;
    }
    if (((uint8_t)v15 & 2) == 0) {
        *(uint32_u *)&g_1425154b8 = v15 | 2;
        v19 = v2->f0x140_32;
        *(uint64_u *)&g_1425154c0 = 0;
        *(uint32_u *)&g_1425154c8 = v19;
        *(uint32_u *)&g_1425154cc = v19;
        if (v19 < 1) {
            v20 = v19;
            v21 = 0;
        } else {
            v21 = sub_140324c10(0, (uint32_t)(v19 << 1), 8) /* likely */;
            *(uint64_u *)&g_1425154c0 = v21;
            v20 = *(uint32_u *)&g_1425154c8;
        }
        if (v20 != 0) {
            memcpy(v21, v2->f0x138_64, (int64_t)v20 << 1) /* likely */;
        }
        atexit(sub_141a49980);
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 788, u"%s (%s, Map='%s', %d players)", *(uint32_u *)&g_1425154c8 != 0 ? *(uint64_u *)&g_1425154c0 : (uint64_t)&g_141a682c0, *(uint32_u *)&g_1425154b0 != 0 ? *(uint64_u *)&g_1425154a8 : (uint64_t)&g_141a682c0, v8 != 0 ? v10 : (uint64_t)&g_141a682c0, v13) /* likely */;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
