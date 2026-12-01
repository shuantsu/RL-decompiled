/* sub_140a5b3e0 @ 0x140a5b3e0
 * 255 bytes, 4 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5b40d (indirect)
 *   0x140a5b41e (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140a5b3e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a537e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140a5b3e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[168];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[36];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[76];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[4];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5b3e0_1) == 320, "");

struct s_140a5b3e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a5b3e0_1 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5b3e0_0) == 68, "");

// 0x140a5b3e0 sub_140a5b3e0 (255 bytes)
// likely: that there is no result (heuristic)
void sub_140a5b3e0(struct s_140a5b3e0_0 *a1, struct s_140a5b3e0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = a2->f0x138_64;
    a1->f0x10_32 = a2->f0xe0_32;
    if (!(as_f32((uint32_t)VCALL(a2, 5)(a2) /* likely */) > 0.0f)) {
        v1 = 0x7f7fffff;
    } else {
        v1 = (uint32_t)VCALL(a2, 5)(a2, 0.0) /* likely */;
    }
    v2 = a2->f0xb4_32;
    v3 = a2->f0xb8_32;
    a1->f0x20_32 = a2->f0xb0_32;
    a1->f0x24_32 = v2;
    a1->f0x28_32 = v3;
    a1->f0x2c_32 = v1;
    *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)((void *)a2 + 208);
    v4 = (((a2->f0x130_32 >> 2) ^ a1->f0x40_32) & 1) ^ a1->f0x40_32;
    a1->f0x40_32 = v4;
    v5 = (((a2->f0x130_32 >> 2) ^ v4) & 2) ^ v4;
    a1->f0x40_32 = v5;
    v6 = (((a2->f0x130_32 >> 3) ^ v5) & 4) ^ v5;
    a1->f0x40_32 = v6;
    v7 = (((a2->f0x130_32 << 3) ^ v6) & 8) ^ v6;
    a1->f0x40_32 = v7;
    v8 = (((a2->f0x130_32 << 3) ^ v7) & 0x10) ^ v7;
    a1->f0x40_32 = v8;
    a1->f0x40_32 = (((a2->f0x130_32 << 1) ^ v8) & 0x20) ^ v8;
    return;
}
