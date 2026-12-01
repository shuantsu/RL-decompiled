/* sub_140b99ee0 @ 0x140b99ee0
 * 210 bytes, 4 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b99f54 sub_1406e1150
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140b99ee0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b99930_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140b99ee0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* struct s_140b99ee0_32 * */
    uint8_t _pad_0xa8[84];
    uint64_t f0xfc_64;
    uint32_t f0x104_32;
    uint64_t f0x108_64;
    uint8_t _pad_0x110[48];
    union { uint32_t f0x140_32; float f0x140_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b99ee0_1) == 324, "");

struct s_140b99ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b99ee0_32) == 56, "");

// 0x140b99ee0 sub_140b99ee0 (210 bytes)
// likely: the result (heuristic)
int32_t sub_140b99ee0(uint64_t a1, struct s_140b99ee0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v5;
    uint64_t v2, v4;
    float v3;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = a2->f0x140_32;
    v2 = a5;
    local_38 = 0;
    local_2c = v1;
    local_30 = 0;
    local_28 = 0;
    local_10 = v2;
    local_18 = a4;
    local_20 = a3;
    if ((uint32_t)sub_1406e1150(&local_38, (void *)a2 + 188, a2->f0x108_64, (void *)a2 + 284, (void *)a2 + 296, (void *)a2 + 308) != 0) {
        v3 = as_f32(local_2c);
        if (a2->f0x140_f32 > v3) {
            v4 = local_38;
            *(uint64_u *)(a2->f0xa0_64 + 48) = 0;
            v5 = local_30;
            a2->f0xfc_64 = v4;
            a2->f0x104_32 = v5;
            a2->f0x140_f32 = v3;
            return 1;
        }
    }
    return 0;
}
