/* sub_141489000 @ 0x141489000
 * 220 bytes, 6 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141489074 sub_141421a20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141489000(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141489000_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[16];
            uint64_t f0x58_64; /* pointer */
            uint8_t _pad_0x60[8];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[8];
            uint64_t f0x80_64; /* pointer */
            uint8_t _pad_0x88[144];
            union { uint32_t f0x118_32; float f0x118_f32; };
            union { uint32_t f0x11c_32; float f0x11c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint64_t f0x68_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141489000_0) == 288, "");

// 0x141489000 sub_141489000 (220 bytes)
// likely: that there is no result (heuristic)
void sub_141489000(struct s_141489000_0 *a1, float a2, float a3)
{
    uint64_t v1, v6, v7, v8;
    void *v2, *v5;
    uint16_t v3, v4;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    v1 = a1->f0x68_64 - 1;
    v2 = *(ptr_u *)(a1->f0x80_64 + (v1 >> 4 << 3));
    v3 = f32_to_i32_trunc(a2);
    *(uint16_u *)shadow_1 = v3;
    v4 = f32_to_i32_trunc(a3);
    *(uint16_u *)&shadow_1[2] = v4;
    v5 = v2 + ((uint64_t)((uint32_t)v1 & 0xf) << 2);
    if (v3 != *(uint16_u *)v5 || v4 != *(uint16_u *)(v5 + 2)) {
        v6 = a1->f0x68_64 >> 4;
        if (v6 >= a1->f0x70_64) {
            sub_141421a20((void *)a1 + 96, v6);
        }
        *(uint32_u *)(*(uint64_u *)(a1->f0x80_64 + (v6 << 3)) + ((uint64_t)(a1->f0x68_32 & 0xf) << 2)) = *(uint32_u *)shadow_1;
        a1->f0x68_64 = a1->f0x68_64 + 1;
        v7 = a1->f0x40_64 - 1;
        v8 = *(uint64_u *)(a1->f0x58_64 + (v7 >> 2 << 3)) + ((uint64_t)((uint32_t)v7 & 3) << 3) + 4;
        *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
    }
    a1->f0x11c_f32 = a3;
    a1->f0x118_f32 = a2;
    return;
}
