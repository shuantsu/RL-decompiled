/* sub_140b8bec0 @ 0x140b8bec0
 * 272 bytes, 5 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8bf57 sub_140635e40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140b8bec0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b8bfd0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140b8bec0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* struct s_140b8bec0_32 * */
    uint8_t _pad_0xa8[84];
    uint64_t f0xfc_64;
    uint32_t f0x104_32;
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8bec0_1) == 272, "");

struct s_140635e40_1; /* likely: accessed elsewhere (types.h) */

struct s_140635e40_0; /* likely: accessed elsewhere (types.h) */

struct s_140635e40_2; /* likely: accessed elsewhere (types.h) */

struct s_140b8bec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8bec0_32) == 56, "");

// 0x140b8bec0 sub_140b8bec0 (272 bytes)
// likely: the result (heuristic)
int32_t sub_140b8bec0(uint64_t a1, struct s_140b8bec0_1 *a2, struct s_140635e40_0 *a3, struct s_140635e40_1 *a4, uint64_t a5)
{
    uint64_t v1, v3;
    float v2;
    uint32_t v4;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0x3f800000;
    local_18 = 0;
    local_10 = 0;
    v1 = sub_140635e40(a3, a4, a5, (void *)a2 + 188, (void *)a2 + 200, a2->f0x108_64, (void *)a2 + 284, (void *)a2 + 296, (void *)a2 + 308, &shadow_1, &local_18);
    if ((uint32_t)v1 != 0) {
        v2 = as_f32(shadow_1);
        v3 = a2->f0xa0_64 + 40;
        if (*(float_u *)v3 > v2) {
            *(float_u *)v3 = v2;
            *(uint64_u *)(a2->f0xa0_64 + 48) = 0;
            v4 = local_10;
            a2->f0xfc_64 = local_18;
            a2->f0x104_32 = v4;
            return v1;
        }
        v1 = 0;
    }
    return v1;
}
