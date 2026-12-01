/* sub_141015770 @ 0x141015770
 * 144 bytes, 19 blocks, 47 instructions; found by CallTarget (High confidence); state ok
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141015770(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141015770_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141015770_1) == 48, "");

// 0x141015770 sub_141015770 (144 bytes)
// likely: that there is no result (heuristic)
void sub_141015770(void *a1, struct s_141015770_1 *a2)
{
    int32_t v1, v3, v4;
    void *v2;

    v1 = *(uint32_u *)a1;
    if (v1 != 0) {
        if (v1 < 1) {
            return;
        }
        v2 = (void *)a2 + 40;
    } else {
        if (a2->f0x28_64 != 0) {
            return;
        }
        *(uint32_u *)a1 = 1;
        v2 = (void *)a2 + 40;
    }
    *(uint64_u *)v2 = 0;
    if (a2->f0x20_8 == 255) {
        a2->f0x10_32 = 0;
        a2->f0x18_8 = 255;
    } else {
        a2->f0x8_32 = 0;
    }
    v3 = *(uint32_u *)a1;
    if (v3 != 1) {
        if (v3 < 2) {
            return;
        }
    } else {
        if (a2->f0x8_32 != 0 || a2->f0x20_8 != 255) {
            return;
        }
        *(uint32_u *)a1 = 2;
    }
    a2->f0x10_32 = 0;
    a2->f0x18_8 = 255;
    a2->f0x20_8 = 255;
    a2->f0x8_32 = 0;
    v4 = *(uint32_u *)a1;
    if (v4 != 2) {
        if (v4 < 3) {
            return;
        }
        a2->f0x0_64 = 0;
        return;
    }
    if (a2->f0x0_64 != 0) {
        return;
    }
    *(uint32_u *)a1 = 3;
    a2->f0x0_64 = 0;
    return;
}
