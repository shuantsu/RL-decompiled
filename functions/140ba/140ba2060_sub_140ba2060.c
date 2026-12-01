/* sub_140ba2060 @ 0x140ba2060
 * 376 bytes, 19 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba209d sub_14037a890
 *   0x140ba20a9 sub_14038f7b0
 *   0x140ba20b5 sub_14038f7b0
 *   0x140ba20c1 sub_14038f7b0
 *   0x140ba20ef (indirect)
 *   0x140ba210c (indirect)
 *   0x140ba212f (indirect)
 *   0x140ba214c (indirect)
 *   0x140ba2156 sub_14038f7b0
 *   0x140ba216b (indirect)
 *   0x140ba217c sub_140324820
 *   0x140ba2192 sub_140324820
 *   0x140ba21a8 sub_140324820
 *   0x140ba21be sub_140324820
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ba2060(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rsi, rdi, r9, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140ba2060_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba2060_0) == 84, "");

// 0x140ba2060 sub_140ba2060 (376 bytes)
// likely: that there is no result (heuristic)
void sub_140ba2060(struct s_140ba2060_0 *a1)
{
    uint64_t v1, v4, v7, v8, v9, v10;
    int32_t v2, v3, v5, v6;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[3]; // in the caller's frame: entry sp + 16
    uint8_t shadow_1_3[5]; // in the caller's frame: entry sp + 19
    uint8_t shadow_2[3]; // in the caller's frame: entry sp + 24
    uint8_t shadow_2_3[5]; // in the caller's frame: entry sp + 27

    local_48 = 0;
    local_40 = 0;
    local_58 = 0;
    local_50 = 0;
    local_68 = 0;
    local_60 = 0;
    local_78 = 0;
    local_70 = 0;
    sub_14037a890(a1, local_38) /* likely */;
    sub_14038f7b0(a1, &local_48);
    sub_14038f7b0(a1, &local_58);
    sub_14038f7b0(a1, &local_68);
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, shadow_1, 4) /* likely */;
    } else {
        v1 = (uint64_t)shadow_1_3;
        v2 = 3;
        do {
            VCALL(a1, 1)(a1, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, shadow_2, 4) /* likely */;
    } else {
        v4 = (uint64_t)shadow_2_3;
        v5 = 3;
        do {
            VCALL(a1, 1)(a1, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    sub_14038f7b0(a1, &local_78);
    VCALL(a1, 1)(a1, shadow_0, 1) /* likely */;
    local_70 = 0;
    v7 = local_78;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        local_78 = 0;
    }
    local_60 = 0;
    v8 = local_68;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        local_68 = 0;
    }
    local_50 = 0;
    v9 = local_58;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        local_58 = 0;
    }
    local_40 = 0;
    v10 = local_48;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
