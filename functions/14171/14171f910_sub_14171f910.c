/* sub_14171f910 @ 0x14171f910
 * 533 bytes, 17 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171f941 sub_14171cd30
 *   0x14171f97a sub_14171cd30
 *   0x14171f991 sub_1417117f0
 *   0x14171f9b8 lstrlenA (import)
 *   0x14171f9d1 lstrlenA (import)
 *   0x14171f9f9 sub_14171d210
 *   0x14171fa1c sub_14171e140
 *   0x14171fa43 sub_141716ad0
 *   0x14171fa51 sub_14170d780
 *   0x14171fa81 sub_141716ad0
 *   0x14171fa94 sub_14170d780
 *   0x14171fab1 sub_14171e0a0
 *   0x14171fac9 sub_14171e0a0
 *   0x14171fadb sub_14171e2d0
 *   0x14171fae3 sub_14171e0f0
 *   0x14171faee sub_141716d90
 *   0x14171faf9 sub_141716d90
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206e018 "Empty language field in iTXt chunk"
 * interface:
 *   signature: void sub_14171f910(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14170d780_0; /* likely: accessed elsewhere (types.h) */

struct s_140008300_1; /* likely: accessed elsewhere (types.h) */

// 0x14171f910 sub_14171f910 (533 bytes)
// likely: that there is no result (heuristic)
void sub_14171f910(struct s_14170d780_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8;
    bool v5, v11;
    int32_t v9;
    struct s_140008300_1 *v10;
    uint32_t v12;
    uint8_t local_68;
    uint8_t local_67;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    local_60 = 0;
    local_40 = 0;
    local_38 = 0;
    local_50 = 0;
    v1 = sub_14171cd30(a1, a3, &local_60);
    if (v1 == 0) {
        return;
    }
    v2 = sub_14171cd30(a1, a4, &local_58);
    if (v2 != 0) {
        v3 = local_58;
    } else {
        sub_1417117f0(a1, "Empty language field in iTXt chunk");
        v2 = 0;
        v3 = 0;
    }
    v4 = a5;
    v5 = v4 != 0;
    if (v5) {
        v6 = (int32_t)lstrlenA(v4) /* likely */;
    } else {
        v6 = 0;
    }
    v7 = a6;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = (int32_t)lstrlenA(v7) /* likely */;
    }
    v9 = (uint32_t)sub_14171d210(a1, v7, v8, shadow_1 - 2, &local_50);
    local_58 = v9;
    sub_14171e140(a1, 0x69545874, (uint32_t)(v1 + 5) + (uint32_t)v2 + (uint32_t)v6 + v9);
    v10 = (struct s_140008300_1 *)local_60;
    v11 = a1 == NULL;
    if (!v11 && v10 != NULL && v1 != -1) {
        sub_141716ad0(a1);
        sub_14170d780(a1, v10, v1 + 1);
    }
    v12 = shadow_1 + 1;
    local_67 = 0;
    local_68 = (v12 & 0xfffffffd) != 0;
    if (!v11) {
        sub_141716ad0(a1);
        sub_14170d780(a1, &local_68, 2);
    }
    local_68 = 0;
    sub_14171e0a0(a1, v3 != 0 ? v3 : (uint64_t)&local_68, v2 + 1);
    sub_14171e0a0(a1, v5 ? v4 : (uint64_t)&local_68, v6 + 1);
    sub_14171e2d0(a1, &local_50, local_58);
    sub_14171e0f0(a1);
    sub_141716d90(a1, v10);
    sub_141716d90(a1, v3);
    return;
}
