/* sub_140c1c4b0 @ 0x140c1c4b0
 * 149 bytes, 14 blocks, 39 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140c1c4b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8bee0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32, f0xd0_64 */

struct s_140c1c4b0_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1c4b0_1) == 8, "");

struct s_140c1c4b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[45560];
    uint16_t f0xb1f8_16;
    uint16_t f0xb1fa_16;
    uint32_t f0xb1fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1c4b0_32) == 45568, "");

struct s_140c1c4b0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[45560];
    uint16_t f0xb1f8_16;
    uint16_t f0xb1fa_16;
    uint32_t f0xb1fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1c4b0_16) == 45568, "");

// 0x140c1c4b0 sub_140c1c4b0 (149 bytes)
// likely: the result (heuristic)
void *sub_140c1c4b0(struct class_141d8bee0 *a1, struct s_140c1c4b0_1 *a2)
{
    struct s_140c1c4b0_32 *v1;
    void *v2;
    uint32_t v3;
    struct s_140c1c4b0_16 *v4;
    int32_t v5;

    v1 = (struct s_140c1c4b0_32 *)a1->f0xd0_64;
    if (v1 != NULL && v1->f0xb1fc_32 == a2->f0x4_32 && v1->f0xb1fa_16 == a2->f0x2_16 && v1->f0xb1f8_16 == a2->f0x0_16) {
        return (void *)v1;
    }
    if ((int32_t)a1->f0xc8_32 < 1) {
        return NULL;
    }
    v2 = (void *)a1->f0xc0_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)v2;
        if (v4 != NULL && v4->f0xb1fc_32 == a2->f0x4_32 && v4->f0xb1fa_16 == a2->f0x2_16 && v4->f0xb1f8_16 == a2->f0x0_16) break;
        v5 = v3 + 1;
        if (v5 >= (int32_t)a1->f0xc8_32) {
            return NULL;
        }
        v2 = v2 + 8;
        v3 = v5;
    }
    return (void *)v4;
}
