/* sub_141475fe0 @ 0x141475fe0
 * 188 bytes, 5 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141476011 sub_1413a94e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141475fe0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141475fe0_16 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141475fe0_16) == 16, "");

// 0x141475fe0 sub_141475fe0 (188 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141475fe0(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v4, v5, v7, v8, v9;
    void *v3;
    struct s_141475fe0_16 *v6;

    v1 = a2 - 1;
    v2 = v1 < 63 ? v1 : 63;
    v3 = (void *)(*(uint64_u *)a1 >> ((uint8_t)v2 & 0x3f));
    if (v3 == NULL) {
        return v3;
    }
    v4 = (uint8_t)sub_1413a94e0(v3) + v2;
    v5 = (uint64_t)a1 + (v4 << 3) + 8;
    v6 = *(ptr_u *)v5;
    v7 = v6->f0x8_64 & 0xfffffffffffffff0;
    if ((uint64_t)v6 == v7) {
        *(uint64_u *)v5 = 0;
        *(uint64_u *)a1 = *(uint64_u *)a1 & ~((uint64_t)1 << (v4 & 0x3f));
        return (void *)v6;
    }
    *(uint64_u *)v5 = v7;
    v8 = (v6->f0x0_64 & 0xfffffffffffffff0) + 8;
    *(uint64_u *)v8 = ((*(uint32_u *)v8 ^ v6->f0x8_32) & 0xf) ^ v6->f0x8_64;
    v9 = v6->f0x8_64 & 0xfffffffffffffff0;
    *(uint64_u *)v9 = ((v6->f0x0_32 ^ *(uint32_u *)v9) & 0xf) ^ v6->f0x0_64;
    return (void *)v6;
}
