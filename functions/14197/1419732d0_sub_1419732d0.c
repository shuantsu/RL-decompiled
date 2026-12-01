/* sub_1419732d0 @ 0x1419732d0
 * 327 bytes, 1 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419732f5 class_1420a5db8::class_1420a5db8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1419732d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141972fa0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct class_1420a5db8; /* likely: a class, its layout is in types.h */

struct s_1419732d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419732d0_0) == 16, "");

// 0x1419732d0 sub_1419732d0 (327 bytes)
// likely: the result (heuristic)
struct class_1420a5db8 *sub_1419732d0(struct s_1419732d0_0 *a1, struct class_1420a5db8 *a2, uint32_t a3)
{
    uint64_t v1, v3, v4;
    void *v2;

    v1 = (uint64_t)a3 * 112;
    class_1420a5db8__ctor(a2, a1->f0x0_64 + v1);
    a1->f0xc_32 = a1->f0xc_32 - 1;
    v2 = (void *)a1->f0x0_64;
    v3 = (uint64_t)a1->f0xc_32 * 112 + (uint64_t)v2;
    v4 = v1 + (uint64_t)v2;
    *(uint32_u *)(v4 + 8) = *(uint32_u *)(v3 + 8);
    *(uint32_u *)(v4 + 12) = *(uint32_u *)(v3 + 12);
    *(uint32_u *)(v4 + 16) = *(uint32_u *)(v3 + 16);
    *(uint32_u *)(v4 + 20) = *(uint32_u *)(v3 + 20);
    *(uint32_u *)(v4 + 24) = *(uint32_u *)(v3 + 24);
    *(uint32_u *)(v4 + 28) = *(uint32_u *)(v3 + 28);
    *(uint32_u *)(v4 + 32) = *(uint32_u *)(v3 + 32);
    *(uint32_u *)(v4 + 36) = *(uint32_u *)(v3 + 36);
    *(uint32_u *)(v4 + 40) = *(uint32_u *)(v3 + 40);
    *(uint32_u *)(v4 + 44) = *(uint32_u *)(v3 + 44);
    *(uint32_u *)(v4 + 48) = *(uint32_u *)(v3 + 48);
    *(uint32_u *)(v4 + 52) = *(uint32_u *)(v3 + 52);
    *(uint32_u *)(v4 + 56) = *(uint32_u *)(v3 + 56);
    *(uint32_u *)(v4 + 60) = *(uint32_u *)(v3 + 60);
    *(uint32_u *)(v4 + 64) = *(uint32_u *)(v3 + 64);
    *(uint32_u *)(v4 + 68) = *(uint32_u *)(v3 + 68);
    *(uint32_u *)(v4 + 72) = *(uint32_u *)(v3 + 72);
    *(uint32_u *)(v4 + 76) = *(uint32_u *)(v3 + 76);
    *(uint32_u *)(v4 + 80) = *(uint32_u *)(v3 + 80);
    *(uint32_u *)(v4 + 84) = *(uint32_u *)(v3 + 84);
    *(uint32_u *)(v4 + 88) = *(uint32_u *)(v3 + 88);
    *(uint64_u *)(v4 + 96) = *(uint64_u *)(v3 + 96);
    *(uint8_t *)(v4 + 104) = *(uint8_t *)(v3 + 104);
    *(uint8_t *)(v4 + 105) = *(uint8_t *)(v3 + 105);
    *(uint8_t *)(v4 + 106) = *(uint8_t *)(v3 + 106);
    return a2;
}
