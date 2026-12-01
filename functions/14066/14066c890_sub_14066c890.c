/* sub_14066c890 @ 0x14066c890
 * 281 bytes, 9 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14066c8de (indirect)
 *   0x14066c909 (indirect)
 *   0x14066c952 sub_140324c10
 *   0x14066c96f memcpy (import)
 *   0x14066c97b sub_14095d570
 *   0x14066c98e sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14066c890(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14095d570_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14066c890_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066c890_1) == 48, "");

struct s_14095d570_0; /* likely: accessed elsewhere (types.h) */

// 0x14066c890 sub_14066c890 (281 bytes)
// likely: that there is no result (heuristic)
void sub_14066c890(struct s_14095d570_0 *a1, struct s_14066c890_1 *a2)
{
    void *v1, *v3, *v4;
    uint64_t v2, v7, v8;
    int32_t v5, v6;
    uint64_t local_68;
    uint32_t local_60;
    uint128_t local_5c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[32];
    uint8_t local_18[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint128_u *)local_38 = 0;
    *(uint128_u *)&local_38[16] = 0;
    *(uint128_u *)local_18 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_38) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_68 = *(uint64_u *)local_38;
    local_60 = (local_60 & 0xfffffffc) | (*(uint32_u *)&local_38[8] & 3);
    local_5c = *(uint128_u *)&local_38[12];
    shadow_1 = (uint64_t)&local_48;
    local_48 = 0;
    v5 = *(uint32_u *)&local_18[8];
    local_40 = v5;
    local_3c = v5;
    if (v5 < 1) {
        v6 = v5;
        v7 = 0;
    } else {
        v7 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
        local_48 = v7;
        v6 = local_40;
    }
    if (v6 != 0) {
        memcpy(v7, *(uint64_u *)local_18, (int64_t)v6 << 1) /* likely */;
    }
    sub_14095d570(a1, &local_68);
    *(uint64_u *)&local_18[8] = 0;
    v8 = *(uint64_u *)local_18;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
