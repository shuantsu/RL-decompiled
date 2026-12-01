/* sub_140b5e680 @ 0x140b5e680
 * 67 bytes, 9 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140b5e680(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0}; preserves {rcx, rdx, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b5e680_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b5e680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b5e680_32 * */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5e680_0) == 140, "");

struct s_140b5e680_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5e680_32) == 16, "");

// 0x140b5e680 sub_140b5e680 (67 bytes)
// likely: that there is no result (heuristic)
void sub_140b5e680(struct s_140b5e680_0 *a1, uint32_t a2, float a3)
{
    int32_t v1;
    struct s_140b5e680_32 *v2;
    int64_t v3;

    v1 = a1->f0x88_32;
    if (v1 < 1) {
        return;
    }
    v2 = (struct s_140b5e680_32 *)a1->f0x80_64;
    v3 = 0;
    while (v2->f0x0_32 != a2) {
        v3 = v3 + 1;
        if (v3 >= v1) {
            return;
        }
        v2 = (void *)v2 + 32;
    }
    if ((uint64_t)v2 != 0xfffffffffffffff8 && v2->f0x8_8 == 5) {
        v2->f0xc_f32 = v2->f0xc_f32 - a3;
    }
    return;
}
