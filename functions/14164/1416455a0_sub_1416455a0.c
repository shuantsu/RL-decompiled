/* sub_1416455a0 @ 0x1416455a0
 * 66 bytes, 5 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1416455a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416455a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1416455a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416455a0_0) == 40, "");

struct s_1416455a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416455a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416455a0_32) == 48, "");

struct s_1416455a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416455a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416455a0_33) == 48, "");

struct s_1416455a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64; /* struct s_1416455a0_35 * */
    uint64_t f0x208_64; /* struct s_1416455a0_35 * */
    uint64_t f0x210_64; /* struct s_1416455a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416455a0_34) == 536, "");

struct s_1416455a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416455a0_35) == 208, "");

// 0x1416455a0 sub_1416455a0 (66 bytes)
// likely: the result (heuristic)
int8_t sub_1416455a0(struct s_1416455a0_0 *a1, void *a2)
{
    struct s_1416455a0_34 *v1;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 40);
    if ((uint64_t)a2 != *(uint64_u *)(v1->f0x208_64 + 200)) {
        if ((uint64_t)a2 != *(uint64_u *)(v1->f0x210_64 + 200)) {
            if ((uint64_t)a2 != *(uint64_u *)(v1->f0x200_64 + 200)) {
                return 0;
            }
        }
    }
    return 1;
}
