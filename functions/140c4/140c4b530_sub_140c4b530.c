/* sub_140c4b530 @ 0x140c4b530
 * 373 bytes, 11 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c4b57d (indirect)
 *   0x140c4b5af (indirect)
 *   0x140c4b5da (indirect)
 *   0x140c4b629 sub_140324c10
 *   0x140c4b646 memcpy (import)
 *   0x140c4b65e sub_140d00d00
 *   0x140c4b671 sub_140324820
 *   0x140c4b687 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140c4b530(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d00d00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c4b530_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4b530_1) == 48, "");

struct s_140d00d00_0; /* likely: accessed elsewhere (types.h) */

// 0x140c4b530 sub_140c4b530 (373 bytes)
// likely: that there is no result (heuristic)
void sub_140c4b530(struct s_140d00d00_0 *a1, struct s_140c4b530_1 *a2)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v9, v10, v11;
    int32_t v7, v8;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t local_48;
    uint8_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_78 = 0;
    local_70 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    *(uint128_u *)local_68 = 0;
    *(uint128_u *)local_58 = 0;
    local_48 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, local_68) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_40 = *(uint8_t *)local_68;
    local_3c = (local_3c & 0xfffffffe) | (*(uint32_u *)&local_68[4] & 1);
    local_38 = *(uint32_u *)&local_68[8];
    local_34 = *(uint32_u *)&local_68[12];
    shadow_1 = (uint64_t)&local_30;
    local_30 = 0;
    v7 = *(uint32_u *)&local_58[8];
    local_28 = v7;
    local_24 = v7;
    if (v7 < 1) {
        v8 = v7;
        v9 = 0;
    } else {
        v9 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
        local_30 = v9;
        v8 = local_28;
    }
    if (v8 != 0) {
        memcpy(v9, *(uint64_u *)local_58, (int64_t)v8 << 1) /* likely */;
    }
    local_20 = local_48;
    sub_140d00d00(a1, &local_78, &local_40);
    *(uint64_u *)&local_58[8] = 0;
    v10 = *(uint64_u *)local_58;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        *(uint64_u *)local_58 = 0;
    }
    local_70 = 0;
    v11 = local_78;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return;
}
