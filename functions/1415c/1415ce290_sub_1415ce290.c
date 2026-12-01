/* sub_1415ce290 @ 0x1415ce290
 * 240 bytes, 1 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ce326 sub_1415ca150
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415ce290(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ce290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ce290_0) == 112, "");

// 0x1415ce290 sub_1415ce290 (240 bytes)
// likely: that there is no result (heuristic)
void sub_1415ce290(struct s_1415ce290_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = a1->f0x40_64;
    v2 = a1->f0x50_64;
    v3 = a1->f0x60_64;
    v4 = a1->f0x48_64;
    v5 = a1->f0x58_64;
    v6 = a1->f0x68_64;
    local_88 = 0;
    local_68 = 0;
    local_48 = 0;
    local_28 = 0;
    local_98 = v1;
    local_90 = v2;
    local_80 = v3;
    local_78 = v4;
    local_70 = v5;
    local_60 = v6;
    local_58 = v1;
    local_50 = v2;
    local_40 = v3;
    local_38 = v4;
    local_30 = v5;
    local_20 = v6;
    sub_1415ca150(&local_98, &local_58);
    v7 = local_78;
    a1->f0x40_64 = local_98;
    v8 = local_90;
    a1->f0x48_64 = v7;
    v9 = local_70;
    a1->f0x50_64 = v8;
    v10 = local_80;
    a1->f0x58_64 = v9;
    v11 = local_60;
    a1->f0x60_64 = v10;
    a1->f0x68_64 = v11;
    return;
}
