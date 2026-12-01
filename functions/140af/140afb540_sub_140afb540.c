/* sub_140afb540 @ 0x140afb540
 * 67 bytes, 8 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140afb540(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140afb540_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140afb540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_140afb540_32 * */
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afb540_0) == 740, "");

struct s_140afb540_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[55];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afb540_32) == 72, "");

// 0x140afb540 sub_140afb540 (67 bytes)
// likely: the result (heuristic)
int32_t sub_140afb540(struct s_140afb540_0 *a1, uint64_t a2, void *a3)
{
    struct s_140afb540_32 *v1;
    uint32_t v2;
    int32_t v3;

    if (a2 == 0) {
        return 0;
    }
    if ((int32_t)a1->f0x2e0_32 < 1) {
        return 0;
    }
    v1 = (struct s_140afb540_32 *)a1->f0x2d8_64;
    v2 = 0;
    while (v1->f0x0_64 != a2 || v1->f0x8_8 != 8) {
        v3 = v2 + 1;
        if (v3 >= (int32_t)a1->f0x2e0_32) {
            return 0;
        }
        v1 = (void *)v1 + 72;
        v2 = v3;
    }
    *(uint64_u *)a3 = v1->f0x40_64;
    return 1;
}
