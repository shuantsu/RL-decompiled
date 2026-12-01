/* sub_141688700 @ 0x141688700
 * 296 bytes, 5 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141688742 (indirect)
 *   0x14168876d (indirect)
 *   0x141688781 memset (import)
 *   0x141688794 sub_14168c9a0
 *   0x1416887ff sub_14168a600
 *   0x141688807 sub_14168b7b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141688700(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_141688700_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[136];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint8_t _pad_0x118[88];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141688700_0) == 376, "");

// 0x141688700 sub_141688700 (296 bytes)
// likely: that there is no result (heuristic)
void sub_141688700(struct s_141688700_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    a1->f0x8_64 = 0;
    if (a2 != 80) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 13;
        *(uint32_u *)(a1->f0x0_64 + 44) = 80;
        *(uint32_u *)(a1->f0x0_64 + 48) = a2;
        VCALL(a1, 0)(a1) /* likely */;
    }
    if (a3 != 624) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 22;
        *(uint32_u *)(a1->f0x0_64 + 44) = 624;
        *(uint32_u *)(a1->f0x0_64 + 48) = a3;
        VCALL(a1, 0)(a1) /* likely */;
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x18_64;
    memset(a1, 0, 624) /* likely */;
    a1->f0x0_64 = v1;
    a1->f0x18_64 = v2;
    a1->f0x20_8 = 1;
    sub_14168c9a0(a1);
    a1->f0x10_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_64 = 0;
    a1->f0xf8_64 = 0;
    a1->f0xe0_64 = 0;
    a1->f0x100_64 = 0;
    a1->f0xe8_64 = 0;
    a1->f0x108_64 = 0;
    a1->f0xf0_64 = 0;
    a1->f0x110_64 = 0;
    a1->f0x170_64 = 0;
    sub_14168a600(a1);
    sub_14168b7b0(a1);
    a1->f0x24_32 = 200;
    return;
}
