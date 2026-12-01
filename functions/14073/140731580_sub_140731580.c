/* sub_140731580 @ 0x140731580
 * 367 bytes, 22 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140731580(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, r8, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140731580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[48];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140731580_0) == 188, "");

// 0x140731580 sub_140731580 (367 bytes)
// likely: the result (heuristic)
uint64_t sub_140731580(struct s_140731580_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v2, v7, v8;
    bool v3, v4, v5;
    uint64_t v6;

    v1 = a1->f0xb8_32;
    v2 = v1 & 8;
    v3 = v2 != 0;
    if (a2 == (uint32_t)(-1 - (int32_t)-(int32_t)v3)) {
        return a1->f0x68_64;
    }
    v4 = v2 == 0;
    if (a2 == (v4 ? (uint32_t)0xffffffff : 1)) {
        return a1->f0x68_64;
    }
    if (a2 == (v4 ? (uint32_t)0xffffffff : 2)) {
        return a1->f0x68_64;
    }
    v5 = (v1 & 0x11) != 16;
    if (v5) {
        v6 = 0xffffffff;
    } else {
        v6 = (uint32_t)-(int32_t)v3 & 3;
    }
    if (a2 == (uint32_t)v6) {
        return a1->f0x80_64;
    }
    if (v5) {
        v7 = 0xffffffff;
    } else {
        v7 = v3 ? (uint32_t)4 : 1;
        v6 = 4;
    }
    if (a2 == v7) {
        return a1->f0x80_64;
    }
    if (v5) {
        v8 = 0xffffffff;
    } else {
        v8 = v3 ? (uint32_t)5 : 2;
        v6 = 5;
    }
    if (a2 != v8) {
        return v6;
    }
    return a1->f0x80_64;
}
