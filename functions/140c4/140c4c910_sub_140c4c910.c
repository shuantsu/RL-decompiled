/* sub_140c4c910 @ 0x140c4c910
 * 338 bytes, 9 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c4c954 (indirect)
 *   0x140c4c986 (indirect)
 *   0x140c4c9b1 (indirect)
 *   0x140c4ca00 sub_140324c10
 *   0x140c4ca1d memcpy (import)
 *   0x140c4ca34 sub_140d010d0
 *   0x140c4ca47 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140c4c910(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d010d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c4c910_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4c910_1) == 48, "");

struct s_140d010d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140c4c910 sub_140c4c910 (338 bytes)
// likely: that there is no result (heuristic)
void sub_140c4c910(struct s_140d010d0_0 *a1, struct s_140c4c910_1 *a2)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v9, v10;
    int32_t v7, v8;
    uint8_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_40[16];
    uint8_t local_30[16];
    uint64_t local_20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    *(uint128_u *)local_40 = 0;
    *(uint128_u *)local_30 = 0;
    local_20 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, local_40) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_68 = *(uint8_t *)local_40;
    local_64 = (local_64 & 0xfffffffe) | (*(uint32_u *)&local_40[4] & 1);
    local_60 = *(uint32_u *)&local_40[8];
    local_5c = *(uint32_u *)&local_40[12];
    shadow_3 = (uint64_t)&local_58;
    local_58 = 0;
    v7 = *(uint32_u *)&local_30[8];
    local_50 = v7;
    local_4c = v7;
    if (v7 < 1) {
        v8 = v7;
        v9 = 0;
    } else {
        v9 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
        local_58 = v9;
        v8 = local_50;
    }
    if (v8 != 0) {
        memcpy(v9, *(uint64_u *)local_30, (int64_t)v8 << 1) /* likely */;
    }
    local_48 = local_20;
    sub_140d010d0(a1, shadow_1, &local_68);
    *(uint64_u *)&local_30[8] = 0;
    v10 = *(uint64_u *)local_30;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
