/* sub_141942d50 @ 0x141942d50
 * 150 bytes, 3 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141942d76 (indirect)
 *   0x141942d9d sub_141866570
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141942d50(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141942b80_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141942d50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141942d50_0) == 80, "");

struct s_141942d50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141942d50_32) == 448, "");

// 0x141942d50 sub_141942d50 (150 bytes)
// likely: the result (heuristic)
uint64_t sub_141942d50(struct s_141942d50_0 *a1, void *a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1;
    struct s_141942d50_32 *v2;
    uint64_t v3;

    v1 = a5;
    v2 = (struct s_141942d50_32 *)VCALL(a2, 2)(a2) /* likely */;
    if (v2 != NULL) {
        a1->f0x0_64 = (uint64_t)a2;
        v2->f0x1bc_32 = v2->f0x1bc_32 | 0x40000;
        sub_141866570((void *)v2 + 8, 11, 0, sub_1417eaef0);
        a1->f0xc_32 = as_u32(a4);
        a1->f0x8_f32 = a3 * a3;
        a1->f0x18_64 = 0;
        a1->f0x14_32 = 0;
        a1->f0x20_32 = 0;
        a1->f0x10_32 = v1;
        v3 = a1->f0x40_64;
        a1->f0x48_64 = v3;
        v2 = (struct s_141942d50_32 *)((v3 & 0xffffffffffffff00) | 1);
    }
    return (uint64_t)v2;
}
