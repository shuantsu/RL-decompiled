/* sub_141343660 @ 0x141343660
 * 118 bytes, 5 blocks, 30 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141343660(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141343660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[243];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141343660_0) == 308, "");

// 0x141343660 sub_141343660 (118 bytes)
// likely: the result (heuristic)
int32_t sub_141343660(struct s_141343660_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v4;

    if ((a1->f0x3c_8 & 4) == 0) {
        a1->f0x130_32 = 0;
        return 1;
    }
    v1 = (void *)a1 + 118;
    v2 = v1;
    v3 = 4;
    for (;;) {
        *(uint32_u *)((void *)a1 + (((uint64_t)v2 - (uint64_t)v1) & 0xfffffffffffffffc) + 224) = ((((((uint32_t)*(uint8_t *)(v2 + 1) << 8) | *(uint8_t *)v2) << 8) | *(uint8_t *)(v2 - 1)) << 8) | *(uint8_t *)(v2 - 2);
        v4 = v3 - 1;
        if (v3 != 1) {
            v2 = v2 + 4;
            v3 = v4;
        } else {
            break;
        }
    }
    a1->f0x130_32 = v4;
    return v3;
}
