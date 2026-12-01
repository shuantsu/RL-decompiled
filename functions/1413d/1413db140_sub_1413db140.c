/* sub_1413db140 @ 0x1413db140
 * 66 bytes, 1 blocks, 16 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413db140(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413db140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413db140_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413db140_0) == 16, "");

struct s_1413db140_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413db140_32) == 32, "");

// 0x1413db140 sub_1413db140 (66 bytes)
// likely: that there is no result (heuristic)
void sub_1413db140(struct s_1413db140_0 *a1, void *a2, void *a3)
{
    struct s_1413db140_32 *v1;
    float v2, v3;

    v1 = (struct s_1413db140_32 *)a1->f0x8_64;
    v2 = *(float_u *)a2;
    v3 = *(float_u *)a3;
    *(float_u *)a2 = v3 * v1->f0x4_f32 + v2 * v1->f0x0_f32 + v1->f0xc_f32;
    *(float_u *)a3 = v3 * v1->f0x14_f32 + v2 * v1->f0x10_f32 + v1->f0x1c_f32;
    return;
}
