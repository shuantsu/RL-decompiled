/* sub_1402a6ae0 @ 0x1402a6ae0
 * 75 bytes, 6 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1402a6ae0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14029ca00_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1402a6ae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[14440];
    uint64_t f0x3868_64; /* struct s_1402a6ae0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a6ae0_0) == 14448, "");

struct s_1402a6ae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[60];
    uint64_t f0x50_64; /* struct s_1402a6ae0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a6ae0_32) == 88, "");

struct s_1402a6ae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[60];
    uint64_t f0x50_64; /* struct s_1402a6ae0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a6ae0_33) == 88, "");

// 0x1402a6ae0 sub_1402a6ae0 (75 bytes)
// likely: the result (heuristic)
void *sub_1402a6ae0(struct s_1402a6ae0_0 *a1)
{
    struct s_1402a6ae0_32 *v1;
    struct s_1402a6ae0_33 *v2, *v8;
    float v3, v4, v5, v6;
    bool v7;

    v1 = (struct s_1402a6ae0_32 *)a1->f0x3868_64;
    v2 = (struct s_1402a6ae0_33 *)v1->f0x50_64;
    v3 = v1->f0x10_f32;
    if (v2 == NULL) {
        return (void *)v1;
    }
    v4 = v3 * v3;
    do {
        v5 = v2->f0x10_f32;
        v6 = v5 * v5;
        v7 = !(v4 > v6);
        if (!v7) {
            v4 = v6;
        }
        v8 = (struct s_1402a6ae0_33 *)v2->f0x50_64;
        v1 = v7 ? v1 : (struct s_1402a6ae0_32 *)v2;
        v2 = v8;
    } while (v2 != NULL);
    return (void *)v1;
}
