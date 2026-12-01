/* sub_1413c3f20 @ 0x1413c3f20
 * 128 bytes, 3 blocks, 28 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413c3f20(i64 a0@rcx, i16 a1@rdx, i8 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rdx, r8, r9, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c3f20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint32_t f0x640_32;
    uint8_t _pad_0x644[4];
    uint32_t f0x648_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c3f20_0) == 1612, "");

// 0x1413c3f20 sub_1413c3f20 (128 bytes)
// likely: that there is no result (heuristic)
void sub_1413c3f20(struct s_1413c3f20_0 *a1, uint16_t a2, uint8_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2, v3;

    v1 = a6;
    v2 = a5;
    if (a1->f0x648_32 <= 99) {
        *(uint16_u *)((void *)a1 + ((uint64_t)a1->f0x640_32 << 4) + 4) = a2;
        *(uint8_t *)((void *)a1 + ((uint64_t)a1->f0x640_32 << 4) + 12) = a3;
        *(uint32_u *)((void *)a1 + ((uint64_t)a1->f0x640_32 << 4)) = a4;
        *(uint32_u *)((void *)a1 + ((uint64_t)a1->f0x640_32 << 4) + 8) = v2;
        *(uint8_t *)((void *)a1 + ((uint64_t)a1->f0x640_32 << 4) + 13) = v1;
        a1->f0x640_32 = a1->f0x640_32 + 1;
        v3 = a1->f0x640_32;
        a1->f0x648_32 = a1->f0x648_32 + 1;
        a1->f0x640_32 = v3 > 99 ? 0 : v3;
    }
    return;
}
