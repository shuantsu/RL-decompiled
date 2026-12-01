/* class_142055090::vf6 @ 0x14162e9a0
 * name: class_142055090::vf6 (vtable); C name class_142055090__vf6
 * 81 bytes, 7 blocks, 27 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142055090 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x142055090 vtable_142055090 [code]
 * interface:
 *   signature: i64@rax class_142055090__vf6(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14162e9a0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64; /* struct s_14162e9a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162e9a0_3) == 80, "");

struct s_14162e9a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162e9a0_32) == 64, "");

struct s_14162e9a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162e9a0_33) == 64, "");

struct s_14162e9a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64; /* struct s_14162e9a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162e9a0_34) == 80, "");

// 0x14162e9a0 class_142055090__vf6 (81 bytes)
// likely: the result (heuristic)
void *class_142055090__vf6(uint64_t a1, void *a2, void *a3, struct s_14162e9a0_3 *a4, uint64_t a5)
{
    struct s_14162e9a0_34 *v1;
    struct s_14162e9a0_32 *v2;
    struct s_14162e9a0_33 *v3;

    v1 = (struct s_14162e9a0_34 *)a5;
    v2 = (struct s_14162e9a0_32 *)a4->f0x48_64;
    if (v2 != NULL) {
        v3 = (struct s_14162e9a0_33 *)v1->f0x48_64;
        if (v3 != NULL && v2->f0x38_64 == v3->f0x38_64 && ((v2->f0x28_8 ^ v3->f0x28_8) & 0xf) == 0 && a4->f0x40_64 == v1->f0x40_64) {
            *(uint8_t *)a3 = 1;
            *(uint8_t *)a2 = 1;
            return a2;
        }
    }
    *(uint8_t *)a2 = 1;
    *(uint8_t *)a3 = 0;
    return a2;
}
