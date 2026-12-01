/* sub_141653410 @ 0x141653410
 * 122 bytes, 4 blocks, 29 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141653410(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141653410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141653410_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653410_0) == 136, "");

struct s_141653410_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* struct s_141653410_33 * */
            uint64_t f0x18_64; /* struct s_141653410_32 * */
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[35];
            uint8_t f0x23_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653410_32) == 36, "");

struct s_141653410_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653410_33) == 32, "");

struct s_141653410_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141653410_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653410_34) == 24, "");

// 0x141653410 sub_141653410 (122 bytes)
// likely: that there is no result (heuristic)
void sub_141653410(struct s_141653410_0 *a1, void *a2)
{
    uint64_t v1, v2;
    struct s_141653410_32 *v3;

    v1 = *(uint64_u *)a2 + 32;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    v2 = *(uint64_u *)a2 + 32;
    if ((*(uint32_u *)v2 & 0x70000000) != 0) {
        *(uint32_u *)v2 = *(uint32_u *)v2 & 0x8fffffff;
        v3 = *(ptr_u *)a2;
        if ((v3->f0x23_8 & 1) != 0) {
            *(uint64_u *)(v3->f0x18_64 + 16) = v3->f0x10_64;
            *(uint64_u *)(v3->f0x10_64 + 24) = v3->f0x18_64;
            v3->f0x18_64 = *(uint64_u *)(*(uint64_u *)(a1->f0x80_64 + 16) + 24);
            v3->f0x10_64 = *(uint64_u *)(a1->f0x80_64 + 16);
            *(ptr_u *)(*(uint64_u *)(a1->f0x80_64 + 16) + 24) = v3;
            *(ptr_u *)(a1->f0x80_64 + 16) = v3;
        }
    }
    return;
}
