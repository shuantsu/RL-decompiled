/* sub_1409022b0 @ 0x1409022b0
 * 57 bytes, 4 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1409022b0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409022b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* struct s_1409022b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409022b0_0) == 64, "");

struct s_1409022b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[384];
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[172];
    uint8_t f0x368_8;
    uint8_t _pad_0x369[7];
    uint32_t f0x370_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409022b0_32) == 884, "");

struct s_1409022b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409022b0_33) == 88, "");

// 0x1409022b0 sub_1409022b0 (57 bytes)
// likely: the result (heuristic)
int32_t sub_1409022b0(struct s_1409022b0_0 *a1)
{
    struct s_1409022b0_32 *v1;
    struct s_1409022b0_33 *v2;

    v1 = (struct s_1409022b0_32 *)a1->f0x38_64;
    v2 = *(ptr_u *)(v1->f0x130_64 + ((int64_t)(int32_t)a1->f0x30_32 << 3));
    if ((v1->f0x368_8 & 1) == 0 || v1->f0x2b8_32 != 0) {
        return v2->f0x54_32 * 28;
    }
    return (v1->f0x370_32 + v2->f0x54_32) * 28;
}
