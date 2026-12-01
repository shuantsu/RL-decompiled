/* sub_1405efbd0 @ 0x1405efbd0
 * 57 bytes, 5 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1405efbd0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405efbd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405efbd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    union { uint32_t f0x140_32; float f0x140_f32; };
    uint8_t _pad_0x144[12];
    uint64_t f0x150_64; /* struct s_1405efbd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405efbd0_0) == 344, "");

struct s_1405efbd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405efbd0_32) == 156, "");

// 0x1405efbd0 sub_1405efbd0 (57 bytes)
// likely: that there is no result (heuristic)
void sub_1405efbd0(struct s_1405efbd0_0 *a1)
{
    struct s_1405efbd0_32 *v1;
    float v2;

    v1 = (struct s_1405efbd0_32 *)a1->f0x150_64;
    if (v1 != NULL) {
        v2 = v1->f0x98_f32;
    }
    return;
}
