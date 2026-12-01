/* sub_140c0b2d0 @ 0x140c0b2d0
 * 412 bytes, 26 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c0b319 wcslen (import)
 *   0x140c0b346 sub_140324c10
 *   0x140c0b362 memcpy (import)
 *   0x140c0b36f sub_1402dc290
 *   0x140c0b38c wcslen (import)
 *   0x140c0b3b5 sub_140324c10
 *   0x140c0b3cd memcpy (import)
 *   0x140c0b409 sub_140be2f50
 *   0x140c0b41c sub_140324820
 *   0x140c0b432 sub_140324820
 *   0x140c0b445 sub_140324820
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140c0b2d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402dc290_0; /* likely: accessed elsewhere (types.h) */

struct s_140c0b2d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0b2d0_2) == 12, "");

struct s_140c0b2d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0b2d0_32) == 12, "");

// 0x140c0b2d0 sub_140c0b2d0 (412 bytes)
// likely: that there is no result (heuristic)
void sub_140c0b2d0(void *a1, struct s_1402dc290_0 *a2, struct s_140c0b2d0_2 *a3)
{
    void *v1, *v6;
    uint64_t v2, v3, v4, v7, v8, v9, v10, v11;
    struct s_140c0b2d0_32 *v5;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a3->f0x8_32 == 0) {
        v1 = (void *)&g_141a682c0;
        v2 = 0;
    } else {
        v1 = (void *)a3->f0x0_64;
        if (v1 == NULL) {
            v2 = 0;
        } else if (*(uint16_u *)v1 == 0) {
            v2 = 0;
        } else {
            v2 = (uint32_t)(wcslen(v1) /* likely */ + 1);
        }
    }
    local_88 = 0;
    *(uint32_u *)local_80 = v2;
    *(uint32_u *)&local_80[4] = v2;
    if ((int32_t)v2 < 1) {
        v3 = 0;
        v4 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_88 = v3;
        v4 = v3;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, v1, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    v5 = (struct s_140c0b2d0_32 *)sub_1402dc290(a2, &local_68);
    if (v5->f0x8_32 == 0) {
        v6 = (void *)&g_141a682c0;
        v7 = 0;
    } else {
        v6 = (void *)v5->f0x0_64;
        if (v6 == NULL) {
            v7 = 0;
        } else if (*(uint16_u *)v6 == 0) {
            v7 = 0;
        } else {
            v7 = (uint32_t)(wcslen(v6) /* likely */ + 1);
        }
    }
    local_78 = 0;
    *(uint32_u *)local_70 = v7;
    *(uint32_u *)&local_70[4] = v7;
    if ((int32_t)v7 < 1) {
        v8 = 0;
    } else {
        v8 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
    }
    if ((uint32_t)v7 != 0) {
        memcpy(v8, v6, (int64_t)(int32_t)v7 << 1) /* likely */;
    }
    local_58 = v8;
    local_78 = 0;
    *(uint32_u *)local_50 = v7;
    *(uint32_u *)&local_50[4] = v7;
    *(uint64_u *)local_70 = 0;
    local_48 = v4;
    local_88 = 0;
    *(uint32_u *)local_40 = v2;
    *(uint32_u *)&local_40[4] = v2;
    *(uint64_u *)local_80 = 0;
    sub_140be2f50(a1 + 192, shadow_0, &local_58, 0);
    *(uint64_u *)local_40 = 0;
    v9 = local_48;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        local_48 = 0;
    }
    *(uint64_u *)local_50 = 0;
    v10 = local_58;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    local_60 = 0;
    v11 = local_68;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return;
}
