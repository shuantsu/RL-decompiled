/* sub_1409d60f0 @ 0x1409d60f0
 * 76 bytes, 8 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i64@rax sub_1409d60f0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409d60f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d60f0_32) == 1900, "");

// 0x1409d60f0 sub_1409d60f0 (76 bytes)
// likely: the result (heuristic)
uint64_t sub_1409d60f0(void *a1)
{
    struct s_1409d60f0_32 *v1;
    uint64_t v2, v3;
    void *v4;

    if (a1 == NULL) {
        return 0xffffffff;
    }
    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = v1->f0x760_64;
    v3 = v2 + ((int64_t)(int32_t)v1->f0x768_32 << 3);
    if (v2 >= v3) {
        return 0xffffffff;
    }
    v4 = (void *)v2;
    while (*(uint64_u *)v4 != (uint64_t)a1) {
        v4 = v4 + 8;
        if ((uint64_t)v4 >= v3) {
            return 0xffffffff;
        }
    }
    return (int64_t)((uint64_t)v4 - v2) >> 3;
}
