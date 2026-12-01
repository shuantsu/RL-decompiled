/* sub_1413f1140 @ 0x1413f1140
 * 214 bytes, 3 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f11c9 sub_141375120
 *   0x1413f11ec sub_141375120
 *   0x1413f11fc __security_check_cookie
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1413f1140(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413f0260_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413f1140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f1140_0) == 109, "");

// 0x1413f1140 sub_1413f1140 (214 bytes)
// likely: the result (heuristic)
uint64_t sub_1413f1140(struct s_1413f1140_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint8_t local_58[32];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    local_38 = (int32_t)a1->f0x60_32;
    local_30 = (int32_t)a1->f0x64_32;
    local_28 = a1->f0x68_32;
    local_20 = a1->f0x6c_8;
    v1 = 32;
    v2 = 5381;
    do {
        v2 = v2 * 0x1003f + *(uint8_t *)(local_58 + v1 + 31);
        v1 = v1 - 1;
    } while (v1 != 0);
    v3 = a1->f0x50_64 & 0xfffffffffffffffc;
    v4 = sub_141375120(v3 + 12, *(uint64_u *)v3 & 0x7fffffffffffffff, 5381);
    v5 = a1->f0x58_64 & 0xfffffffffffffffc;
    return sub_141375120(v5 + 12, *(uint64_u *)v5 & 0x7fffffffffffffff, 5381) ^ (v4 ^ v2);
}
