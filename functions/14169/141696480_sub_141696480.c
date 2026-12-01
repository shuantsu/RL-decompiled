/* sub_141696480 @ 0x141696480
 * 154 bytes, 10 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141696480(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141696480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[496];
    uint64_t f0x268_64; /* struct s_141696480_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141696480_0) == 624, "");

struct s_141696480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141696480_32) == 56, "");

// 0x141696480 sub_141696480 (154 bytes)
// likely: that there is no result (heuristic)
void sub_141696480(struct s_141696480_0 *a1, void *a2, uint64_t a3, int32_t a4)
{
    uint32_t v1, v5;
    uint64_t v2, v6;
    int64_t v3;
    void *v4;
    uint16_t v7, v8;

    if (a4 < 1) {
        return;
    }
    v1 = a1->f0x74_32;
    v2 = *(uint64_u *)(a1->f0x268_64 + 48);
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a2 + (v3 << 3));
        if (v1 == 0) goto continue_b7;
        v5 = v1;
        do {
            v6 = *(uint64_u *)(v2 + ((uint64_t)*(uint8_t *)v4 & 0xfffffffffffffff8)) + ((((uint64_t)*(uint8_t *)(v4 + 1) >> 2 << 5) + ((uint64_t)*(uint8_t *)(v4 + 2) >> 3)) << 1);
            v7 = *(uint16_u *)v6;
            *(uint16_u *)v6 = v7 + 1;
            v8 = *(uint16_u *)v6;
            if (v7 == 0xffff) {
                *(uint16_u *)v6 = v8 - 1;
            }
            v4 = v4 + 3;
            v5 = v5 - 1;
        } while (v5 != 0);
    continue_b7:
        v3 = v3 + 1;
    } while (v3 < a4);
    return;
}
