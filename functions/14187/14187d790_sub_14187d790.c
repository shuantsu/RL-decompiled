/* sub_14187d790 @ 0x14187d790
 * 181 bytes, 10 blocks, 48 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14187d790(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187d790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14187d790_32 * */
    uint64_t f0x20_64; /* struct s_14187d790_33 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187d790_0) == 72, "");

struct s_14187d790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187d790_32) == 113, "");

struct s_14187d790_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14187d790_33 * */
    uint8_t _pad_0x8[68];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[32];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[327];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187d790_33) == 441, "");

// 0x14187d790 sub_14187d790 (181 bytes)
// likely: the result (heuristic)
int8_t sub_14187d790(struct s_14187d790_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;
    struct s_14187d790_33 *v4;

    v1 = (void *)a1->f0x38_64;
    v2 = v1 == NULL ? 376 : (uint64_t)v1 + 368;
    if (*(uint64_u *)v2 != 0 && *(uint8_t *)(a1->f0x18_64 + 112) == 0) {
        if (*(int8_t *)(*(uint64_u *)v2 + 440) > -1) {
            return 0;
        }
        if (*(uint32_u *)(*(uint64_u *)v2 + 76) == 0) {
            return 0;
        }
    }
    v3 = (void *)a1->f0x40_64;
    v4 = (struct s_14187d790_33 *)(v3 == NULL ? 376 : (uint64_t)v3 + 368);
    if (v4->f0x0_64 != 0) {
        if (*(uint8_t *)(a1->f0x20_64 + 112) == 0) {
            if (*(int8_t *)(v4->f0x0_64 + 440) > -1) {
                return 0;
            }
            if (*(uint32_u *)(v4->f0x0_64 + 76) == 0) {
                return 0;
            }
        }
    }
    return 1;
}
