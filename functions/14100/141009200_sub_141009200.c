/* sub_141009200 @ 0x141009200
 * 104 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100925e sub_141006ab0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141009200(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm1}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbc1b0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141009200_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[776];
            uint64_t f0x308_64;
            uint32_t f0x310_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[780];
            uint32_t f0x30c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141009200_2) == 788, "");

struct s_141006ab0_0; /* likely: accessed elsewhere (types.h) */

// 0x141009200 sub_141009200 (104 bytes)
// likely: that there is no result (heuristic)
void sub_141009200(struct s_141006ab0_0 *a1, float a2, struct s_141009200_2 *a3)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    if ((as_u32(a2) & 0x7fffffff) < 0x7f800000) {
        v1 = as_u32(a2);
    } else {
        v1 = 0x42480000;
    }
    v2 = a3->f0x308_64;
    local_24 = a3->f0x30c_32;
    v3 = a3->f0x310_32;
    local_28 = v1;
    local_20 = v3;
    local_18 = v2;
    local_10 = v3;
    sub_141006ab0(a1, &local_18, &local_28, &shadow_2);
    return;
}
