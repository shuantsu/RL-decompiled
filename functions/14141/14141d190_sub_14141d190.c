/* sub_14141d190 @ 0x14141d190
 * 256 bytes, 11 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141d259 sub_14141d3c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14141d190(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14141d190_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64; /* pointer */
            uint8_t _pad_0x30[40];
            uint32_t f0x58_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141d190_0) == 92, "");

// 0x14141d190 sub_14141d190 (256 bytes)
// likely: that there is no result (heuristic)
void sub_14141d190(struct s_14141d190_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v7, v10;
    float v5, v6, v8, v9;
    void *v11;

    v1 = a1->f0x58_32;
    if (a1->f0x10_64 - v1 < 3) {
        return;
    }
    v2 = a1->f0x10_64 - 1;
    v3 = a1->f0x28_64 + ((uint64_t)v1 >> 4 << 3);
    v4 = (uint64_t)(v1 & 0xf) << 3;
    v5 = *(float_u *)(*(uint64_u *)v3 + v4);
    v6 = *(float_u *)(*(uint64_u *)(a1->f0x28_64 + (v2 >> 4 << 3)) + ((uint64_t)((uint32_t)v2 & 0xf) << 3));
    if (!f32_unordered(v5, v6) && !f32_lessgreater(v5, v6)) {
        v7 = a1->f0x10_64 - 1;
        v8 = *(float_u *)(*(uint64_u *)v3 + v4 + 4);
        v9 = *(float_u *)(*(uint64_u *)(a1->f0x28_64 + (v7 >> 4 << 3)) + ((uint64_t)((uint32_t)v7 & 0xf) << 3) + 4);
        if (!f32_unordered(v8, v9) && !f32_lessgreater(v8, v9)) {
            return;
        }
    }
    v10 = a1->f0x10_64 >> 4;
    v11 = *(ptr_u *)v3;
    if (v10 >= a1->f0x18_64) {
        sub_14141d3c0((void *)a1 + 8, v10);
    }
    *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + (v10 << 3)) + ((uint64_t)(a1->f0x10_32 & 0xf) << 3)) = *(uint64_u *)(v11 + v4);
    a1->f0x10_64 = a1->f0x10_64 + 1;
    return;
}
