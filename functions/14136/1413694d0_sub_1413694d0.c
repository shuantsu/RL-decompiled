/* sub_1413694d0 @ 0x1413694d0
 * 47 bytes, 6 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413694d0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413694d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413694d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1413694d0_32 * */
    uint8_t _pad_0x30[24];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413694d0_0) == 92, "");

struct s_1413694d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413694d0_32 * */
    uint8_t _pad_0x8[64];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413694d0_32) == 80, "");

// 0x1413694d0 sub_1413694d0 (47 bytes)
// likely: that there is no result (heuristic)
void sub_1413694d0(struct s_1413694d0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1413694d0_32 *v2;

    v1 = a1->f0x48_32;
    if (a1->f0x58_32 >= v1) {
        return;
    }
    v2 = (void *)a1 + 40;
    v3 = v1;
    for (;;) {
        v2 = (struct s_1413694d0_32 *)v2->f0x0_64;
        if ((void *)v2 == &a1->f0x28_64) break;
        v4 = v3 - v2->f0x48_32;
        v2->f0x4c_32 = v4;
        if (v4 < a1->f0x58_32) break;
        v3 = v4;
    }
    a1->f0x58_32 = a1->f0x48_32;
    return;
}
