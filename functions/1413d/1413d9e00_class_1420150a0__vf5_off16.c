/* class_1420150a0::vf5_off16 @ 0x1413d9e00
 * name: class_1420150a0::vf5_off16 (vtable); C name class_1420150a0__vf5_off16
 * 27 bytes, 1 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420150a0 (slot 5 of its table at +0x10, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 5 of 0x1420150a8 vtable_1420150a8 [code]
 * interface:
 *   signature: i64@rax class_1420150a0__vf5_off16(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d9e00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d9e00_0) == 112, "");

struct s_1413d9e00_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d9e00_1) == 16, "");

// 0x1413d9e00 class_1420150a0__vf5_off16 (27 bytes)
// likely: the result (heuristic)
struct s_1413d9e00_1 *class_1420150a0__vf5_off16(struct s_1413d9e00_0 *a1, struct s_1413d9e00_1 *a2)
{
    a2->f0x0_32 = a1->f0x60_32;
    a2->f0x4_32 = a1->f0x64_32;
    a2->f0x8_32 = a1->f0x68_32;
    a2->f0xc_32 = a1->f0x6c_32;
    return a2;
}
