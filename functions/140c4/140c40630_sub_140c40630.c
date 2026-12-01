/* sub_140c40630 @ 0x140c40630
 * 469 bytes, 32 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c40663 sub_140391970
 *   0x140c40685 _wcsicmp (import)
 *   0x140c406ad wcslen (import)
 *   0x140c406da sub_140324c10
 *   0x140c406f6 memcpy (import)
 *   0x140c40714 wcslen (import)
 *   0x140c4073a sub_140324c10
 *   0x140c40756 memcpy (import)
 *   0x140c40763 sub_140c36b50
 *   0x140c407a5 sub_140be2f50
 *   0x140c407b8 sub_140324820
 *   0x140c407ce sub_140324820
 *   0x140c407e1 sub_140324820
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d784e0 g_141d784e0 arg
 * interface:
 *   signature: void sub_140c40630(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c40630_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c40630_2) == 12, "");

struct s_140c40630_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c40630_1) == 12, "");

// 0x140c40630 sub_140c40630 (469 bytes)
// likely: that there is no result (heuristic)
void sub_140c40630(void *a1, struct s_140c40630_1 *a2, struct s_140c40630_2 *a3, uint32_t a4)
{
    void *v1, *v3, *v7;
    uint64_t v2, v4, v5, v6, v8, v9, v10, v11, v12;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = a1 + 112;
    if (a4 != 0) {
        sub_140391970(v1, 0);
    }
    if (a2->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = a2->f0x0_64;
    }
    if ((uint32_t)_wcsicmp(v2, &g_141d784e0) /* likely */ == 0) {
        return;
    }
    if (a3->f0x8_32 == 0) {
        v3 = (void *)&g_141a682c0;
        v4 = 0;
    } else {
        v3 = (void *)a3->f0x0_64;
        if (v3 == NULL) {
            v4 = 0;
        } else if (*(uint16_u *)v3 == 0) {
            v4 = 0;
        } else {
            v4 = (uint32_t)(wcslen(v3) /* likely */ + 1);
        }
    }
    local_68 = 0;
    *(uint32_u *)local_60 = v4;
    *(uint32_u *)&local_60[4] = v4;
    if ((int32_t)v4 < 1) {
        v5 = 0;
        v6 = 0;
    } else {
        v5 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        local_68 = v5;
        v6 = v5;
    }
    if ((uint32_t)v4 != 0) {
        memcpy(v5, v3, (int64_t)(int32_t)v4 << 1) /* likely */;
    }
    if (a2->f0x8_32 == 0) {
        v7 = (void *)&g_141a682c0;
        v8 = 0;
    } else {
        v7 = (void *)a2->f0x0_64;
        if (v7 == NULL) {
            v8 = 0;
        } else if (*(uint16_u *)v7 == 0) {
            v8 = 0;
        } else {
            v8 = (uint32_t)wcslen(v7) /* likely */ + 1;
        }
    }
    local_78 = 0;
    *(uint32_u *)local_70 = v8;
    *(uint32_u *)&local_70[4] = v8;
    if ((int32_t)v8 < 1) {
        v9 = 0;
    } else {
        v9 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
        local_78 = v9;
        v8 = *(uint32_u *)local_70;
    }
    if ((uint32_t)v8 != 0) {
        memcpy(v9, v7, (int64_t)(int32_t)v8 << 1) /* likely */;
    }
    sub_140c36b50(v1, &local_78);
    local_58 = local_78;
    local_78 = 0;
    *(uint32_u *)local_50 = *(uint32_u *)local_70;
    *(uint32_u *)&local_50[4] = *(uint32_u *)&local_70[4];
    *(uint64_u *)local_70 = 0;
    local_48 = v6;
    local_68 = 0;
    *(uint32_u *)local_40 = v4;
    *(uint32_u *)&local_40[4] = v4;
    *(uint64_u *)local_60 = 0;
    sub_140be2f50(v1, shadow_3, &local_58, 0);
    *(uint64_u *)local_40 = 0;
    v10 = local_48;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        local_48 = 0;
    }
    *(uint64_u *)local_50 = 0;
    v11 = local_58;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    *(uint64_u *)local_70 = 0;
    v12 = local_78;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
