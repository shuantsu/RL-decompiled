/* sub_14136e110 @ 0x14136e110
 * 57 bytes, 7 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14136e110(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14136e110_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136e110_0) == 44, "");

// 0x14136e110 sub_14136e110 (57 bytes)
// likely: the result (heuristic)
int32_t sub_14136e110(struct s_14136e110_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4;

    v1 = a1->f0x28_32 & 0xc0;
    v2 = v1 - 64;
    if (v1 == 64) {
        a1->f0x14_32 = (int32_t)a1->f0x14_32 >> 1;
        a1->f0xc_32 = (int32_t)a1->f0xc_32 >> 1;
        if (a2 == 2) {
            v3 = (int32_t)a1->f0x4_32 >> 1;
            a1->f0xc_32 = a1->f0xc_32 + v3;
            v2 = v3;
        }
    } else if (v1 == 128) {
        a1->f0x10_32 = (int32_t)a1->f0x10_32 >> 1;
        a1->f0x8_32 = (int32_t)a1->f0x8_32 >> 1;
        if (a2 == 2) {
            v4 = (int32_t)a1->f0x0_32 >> 1;
            a1->f0x8_32 = a1->f0x8_32 + v4;
            return v4;
        }
    }
    return v2;
}
