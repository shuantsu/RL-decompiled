/* sub_1409d60a0 @ 0x1409d60a0
 * 70 bytes, 7 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i32@rax sub_1409d60a0(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409d60a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d60a0_32) == 1900, "");

struct s_1409d60a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d60a0_33) == 204, "");

// 0x1409d60a0 sub_1409d60a0 (70 bytes)
// likely: the result (heuristic)
int32_t sub_1409d60a0(uint32_t a1)
{
    struct s_1409d60a0_32 *v1;
    void *v2;
    uint32_t v3;
    struct s_1409d60a0_33 *v4;
    int32_t v5;

    v1 = *(ptr_u *)&g_1424fb810;
    if ((int32_t)v1->f0x768_32 < 1) {
        return 0xffffffff;
    }
    v2 = (void *)v1->f0x760_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)v2;
        if (v4 != NULL && v4->f0xc8_32 == a1) {
            return v3;
        }
        v5 = v3 + 1;
        v2 = v2 + 8;
        v3 = v5;
    } while ((int32_t)v3 < (int32_t)v1->f0x768_32);
    return 0xffffffff;
}
