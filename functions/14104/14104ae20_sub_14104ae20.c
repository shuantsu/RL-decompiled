/* sub_14104ae20 @ 0x14104ae20
 * 61 bytes, 7 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14104ae20(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14104ae20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14104ae20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ae20_0) == 64, "");

struct s_14104ae20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14104ae20_32 * */
    uint8_t _pad_0x20[288];
    uint64_t f0x140_64; /* struct s_14104ae20_33 * */
    uint8_t _pad_0x148[96];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ae20_32) == 428, "");

struct s_14104ae20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ae20_33) == 340, "");

// 0x14104ae20 sub_14104ae20 (61 bytes)
// likely: the result (heuristic)
int32_t sub_14104ae20(struct s_14104ae20_0 *a1, uint32_t a2)
{
    struct s_14104ae20_32 *v1;
    uint32_t v2;

    v1 = (struct s_14104ae20_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = 0;
    do {
        if (((uint8_t)(v1->f0x1a8_32 >> 2) & 1) == 0 && *(uint32_u *)(v1->f0x140_64 + 336) == a2) {
            v2 = v2 + 1;
        }
        v1 = (struct s_14104ae20_32 *)v1->f0x18_64;
    } while (v1 != NULL);
    return v2;
}
