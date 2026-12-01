/* sub_14141d100 @ 0x14141d100
 * 91 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141d12e sub_14141d3c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14141d100(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14141d100_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141d100_0) == 48, "");

// 0x14141d100 sub_14141d100 (91 bytes)
// likely: that there is no result (heuristic)
void sub_14141d100(struct s_14141d100_0 *a1, float a2, float a3)
{
    uint64_t v1;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x10_64 >> 4;
    *(float_u *)shadow_0 = a2;
    *(float_u *)&shadow_0[4] = a3;
    if (v1 >= a1->f0x18_64) {
        sub_14141d3c0((void *)a1 + 8, v1);
    }
    *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + (v1 << 3)) + ((uint64_t)(a1->f0x10_32 & 0xf) << 3)) = *(uint64_u *)shadow_0;
    a1->f0x10_64 = a1->f0x10_64 + 1;
    return;
}
