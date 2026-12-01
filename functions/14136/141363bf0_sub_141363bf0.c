/* sub_141363bf0 @ 0x141363bf0
 * 105 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141363c4f sub_1413636d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_141363bf0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ced3d0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141363bf0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[6];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363bf0_0) == 24, "");

struct s_141363bf0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363bf0_2) == 32, "");

// 0x141363bf0 sub_141363bf0 (105 bytes)
// likely: that there is no result (heuristic)
void sub_141363bf0(struct s_141363bf0_0 *a1, uint32_t a2, struct s_141363bf0_2 *a3)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint64_t v5;
    uint32_t local_18;

    v1 = a1->f0xa_16;
    if (a2 >= v1) {
        v2 = a2 / v1;
        v3 = a2 % v1;
        v4 = (void *)(((uint64_t)v3 << 5) + a1->f0x10_64);
        local_18 = v3;
        sub_1413636d0(v4, a1->f0x0_32, v2, a3);
        return;
    }
    v5 = ((uint64_t)a2 << 5) + a1->f0x10_64;
    a3->f0x0_32 = *(uint32_u *)v5;
    a3->f0x4_32 = *(uint32_u *)(v5 + 4);
    a3->f0x8_64 = *(uint64_u *)(v5 + 8);
    a3->f0x10_64 = *(uint64_u *)(v5 + 16);
    a3->f0x18_64 = *(uint64_u *)(v5 + 24);
    return;
}
