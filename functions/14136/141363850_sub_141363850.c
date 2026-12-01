/* sub_141363850 @ 0x141363850
 * 156 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413638e2 sub_1413636d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_141363850(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141363850_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[6];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363850_0) == 24, "");

struct s_141363850_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363850_3) == 32, "");

// 0x141363850 sub_141363850 (156 bytes)
// likely: that there is no result (heuristic)
void sub_141363850(struct s_141363850_0 *a1, uint32_t a2, uint32_t a3, struct s_141363850_3 *a4)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    void *v7;
    uint64_t v8;
    uint32_t local_18;

    v1 = a1->f0x0_32 & 0xfff;
    if (v1 == 0) {
        v2 = 0;
    } else if (v1 == 200) {
        v2 = 3;
    } else if (v1 == 201) {
        v2 = 4;
    } else {
        v2 = 1;
    }
    v3 = a1->f0xa_16;
    v4 = v2 * a2 + a3;
    if (v4 >= v3) {
        v5 = v4 / v3;
        v6 = v4 % v3;
        v7 = (void *)(((uint64_t)v6 << 5) + a1->f0x10_64);
        local_18 = v6;
        sub_1413636d0(v7, a1->f0x0_32, v5, a4);
        return;
    }
    v8 = ((uint64_t)v4 << 5) + a1->f0x10_64;
    a4->f0x0_32 = *(uint32_u *)v8;
    a4->f0x4_32 = *(uint32_u *)(v8 + 4);
    a4->f0x8_64 = *(uint64_u *)(v8 + 8);
    a4->f0x10_64 = *(uint64_u *)(v8 + 16);
    a4->f0x18_64 = *(uint64_u *)(v8 + 24);
    return;
}
