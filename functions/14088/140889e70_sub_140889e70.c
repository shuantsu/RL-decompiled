/* sub_140889e70 @ 0x140889e70
 * 76 bytes, 8 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140889e70(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax}; preserves {rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140889e70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140889e70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140889e70_0) == 244, "");

// 0x140889e70 sub_140889e70 (76 bytes)
// likely: that there is no result (heuristic)
void sub_140889e70(struct s_140889e70_0 *a1, uint64_t a2, float a3, struct s_140889e70_0 *a4)
{
    void *v1, *v2;
    int32_t v3, v4;

    if ((int32_t)a1->f0xf0_32 < 1) {
        return;
    }
    v1 = (void *)a1->f0xe8_64;
    v2 = v1 + 24;
    v3 = 0;
    do {
        if (*(uint64_u *)(v2 - 20) == a2 && *(uint64_u *)v2 == (a4 != NULL ? (uint64_t)a4 : (uint64_t)a1)) {
            *(float_u *)(v1 + (int64_t)v3 * 40 + 20) = a3;
            return;
        }
        v4 = v3 + 1;
        v2 = v2 + 40;
        v3 = v4;
    } while (v3 < (int32_t)a1->f0xf0_32);
    return;
}
