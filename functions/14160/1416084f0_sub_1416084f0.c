/* sub_1416084f0 @ 0x1416084f0
 * 58 bytes, 5 blocks, 12 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416084f0(i64 a0@rcx, i64 a1@rdx (unused), i8 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416084f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416084f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416084f0_0) == 48, "");

struct s_1416084f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416084f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416084f0_32) == 136, "");

struct s_1416084f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1416084f0_34 * */
    uint8_t _pad_0x2e0[200];
    uint8_t f0x3a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416084f0_33) == 937, "");

struct s_1416084f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416084f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416084f0_34) == 24, "");

struct s_1416084f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17216];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416084f0_35) == 17220, "");

// 0x1416084f0 sub_1416084f0 (58 bytes)
// likely: that there is no result (heuristic)
void sub_1416084f0(struct s_1416084f0_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_1416084f0_33 *v1;
    struct s_1416084f0_35 *v2;

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    if (v1->f0x3a8_8 != 0) {
        v2 = *(ptr_u *)(v1->f0x2d8_64 + 16);
        if (a3 != 0) {
            v2->f0x4340_32 = v2->f0x4340_32 | 0x800;
            return;
        }
        v2->f0x4340_32 = v2->f0x4340_32 & 0xfffff7ff;
    }
    return;
}
