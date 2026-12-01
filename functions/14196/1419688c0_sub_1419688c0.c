/* sub_1419688c0 @ 0x1419688c0
 * 173 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14196890e sub_141856460
 *   0x14196894e sub_14194e3e0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1419688c0(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419688c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[256];
            uint64_t f0x100_64; /* struct s_1419688c0_16 * */
            uint16_t f0x108_16;
            uint16_t f0x10a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[264];
            uint32_t f0x108_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419688c0_0) == 268, "");

struct s_1419688c0_16 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419688c0_16) == 6, "");

// 0x1419688c0 sub_1419688c0 (173 bytes)
// likely: the result (heuristic)
struct s_1419688c0_16 *sub_1419688c0(struct s_1419688c0_0 *a1, uint16_t a2)
{
    struct s_1419688c0_16 *v1, *v2, *v4;
    uint16_t v3;

    if (a1->f0x100_64 != 0) {
        if (a1->f0x108_16 >= a1->f0x10a_16) {
            sub_14194e3e0((void *)a1 + 256);
        }
        v1 = (struct s_1419688c0_16 *)a1->f0x100_64;
        *(uint16_u *)((void *)v1 + ((uint64_t)a1->f0x108_16 << 1)) = a2;
        a1->f0x108_16 = a1->f0x108_16 + 1;
        return v1;
    }
    if (a1->f0x108_16 == 0xffff) {
        a1->f0x108_16 = a2;
        return (struct s_1419688c0_16 *)0xffff;
    }
    if (a1->f0x10a_16 != 0xffff) {
        v2 = (struct s_1419688c0_16 *)sub_141856460(8);
        v3 = a1->f0x108_16;
        a1->f0x100_64 = (uint64_t)v2;
        v2->f0x0_16 = v3;
        *(uint16_u *)(a1->f0x100_64 + 2) = a1->f0x10a_16;
        v4 = (struct s_1419688c0_16 *)a1->f0x100_64;
        v4->f0x4_16 = a2;
        a1->f0x108_32 = 0x40003;
        return v4;
    }
    a1->f0x10a_16 = a2;
    return (struct s_1419688c0_16 *)0xffff;
}
