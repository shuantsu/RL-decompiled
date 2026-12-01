/* sub_14083e250 @ 0x14083e250
 * 163 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083e282 (indirect)
 *   0x14083e298 powf (import)
 *   0x14083e2a9 powf (import)
 *   0x14083e2bb powf (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423c17cc g_1423c17cc read 4
 *   0x1423c17d8 g_1423c17d8 read 4
 * interface:
 *   signature: i64@rax sub_14083e250(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14083e250_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083e250_2) == 16, "");

struct s_14083e250_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083e250_0) == 16, "");

struct s_14083e250_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14083e250_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083e250_1) == 24, "");

struct s_14083e250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083e250_32) == 24, "");

// 0x14083e250 sub_14083e250 (163 bytes)
// likely: the result (heuristic)
struct s_14083e250_0 *sub_14083e250(struct s_14083e250_0 *a1, struct s_14083e250_1 *a2, struct s_14083e250_2 *a3)
{
    void *v1;
    uint128_t v2, v3;

    if (*(uint32_u *)&g_1423c17cc == 0 || *(uint32_u *)&g_1423c17d8 != 0) {
        *(uint128_u *)a1 = *(uint128_u *)a3;
        return a1;
    }
    v1 = *(ptr_u *)(a2->f0x10_64 + 16);
    v2 = insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)VCALL(v1, 4)(v1) /* likely */)), 0, 32);
    a1->f0x0_32 = (uint32_t)powf(a3->f0x0_32, v2) /* likely */;
    a1->f0x4_32 = (uint32_t)powf(a3->f0x4_32, v2) /* likely */;
    v3 = powf(a3->f0x8_32, v2) /* likely */;
    a1->f0xc_32 = a3->f0xc_32;
    a1->f0x8_32 = v3;
    return a1;
}
