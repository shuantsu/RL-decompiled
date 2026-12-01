/* sub_1407889e0 @ 0x1407889e0
 * 321 bytes, 13 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407889ec sub_140786820
 *   0x140788a1b sub_14038f5c0
 *   0x140788ae1 powf (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1407889e0(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407889e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407889e0_32 * */
    uint64_t f0x88_64; /* struct s_1407889e0_32 * */
    uint64_t f0x90_64; /* struct s_1407889e0_32 * */
    uint8_t _pad_0x98[64];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[36];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint64_t f0x108_64; /* struct s_1407889e0_32 * */
    union { uint32_t f0x110_32; float f0x110_f32; };
    uint8_t _pad_0x114[4];
    uint64_t f0x118_64; /* struct s_1407889e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407889e0_32) == 288, "");

// 0x1407889e0 sub_1407889e0 (321 bytes)
// likely: the result (heuristic)
void *sub_1407889e0(uint32_t a1)
{
    void *v1;
    struct s_1407889e0_32 *v2, *v3;
    uint64_t v4;
    uint32_t v5;
    float v6;

    v1 = (void *)sub_140786820();
    if (v1 == NULL) {
        return v1;
    }
    v2 = *(ptr_u *)v1;
    if (v2 != NULL || a1 != 0) {
        return (void *)v2;
    }
    v3 = (struct s_1407889e0_32 *)sub_14038f5c0(288) /* likely */;
    if (v3 == NULL) {
        *(ptr_u *)v1 = v2;
        return (void *)v2;
    }
    v3->f0x80_64 = (uint64_t)v2;
    v3->f0x88_64 = (uint64_t)v2;
    v3->f0x90_64 = (uint64_t)v2;
    v3->f0xd8_32 = 0x80000000;
    v4 = (uint32_t)(uint64_t)v3 & 0xfffffff0;
    do {
        v5 = (uint32_t)v4 & 7;
        *(ptr_u *)((void *)v3 + ((uint64_t)v5 << 3) + 152) = v2;
        if ((uint8_t)v5 > 6) {
            v4 = (uint32_t)v4 | 8;
        } else {
            v4 = (uint32_t)v4 ^ (((uint32_t)(v4 + 1) ^ (uint32_t)v4) & 7);
        }
    } while (((uint8_t)v4 & 8) == 0);
    *(uint128_u *)((void *)v3 + 224) = 0;
    v3->f0x108_64 = (uint64_t)v2;
    *(uint64_u *)((void *)v3 + 240) = 0x4900000049000000;
    *(uint64_u *)((void *)v3 + 248) = 0x49000000;
    v3->f0x100_32 = 0x48880000;
    v3->f0x104_32 = 0x48700000;
    v6 = as_f32((uint32_t)powf(v4, 12.0f) /* likely */) * 524288.0f;
    v3->f0x118_64 = (uint64_t)v2;
    v3->f0x110_f32 = v6;
    v2 = v3;
    *(ptr_u *)v1 = v2;
    return (void *)v2;
}
