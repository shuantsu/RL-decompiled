/* class_1420000e0::vf13 @ 0x1400c3010
 * name: class_1420000e0::vf13 (vtable); C name class_1420000e0__vf13
 * 51 bytes, 7 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_1420000e0 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x1420000e0 vtable_1420000e0 [code]
 * interface:
 *   signature: i8@rax class_1420000e0__vf13(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400c3010_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c3010_1) == 40, "");

// 0x1400c3010 class_1420000e0__vf13 (51 bytes)
// likely: the result (heuristic)
int8_t class_1420000e0__vf13(uint64_t a1, struct s_1400c3010_1 *a2)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a2->f0x20_64;
    v2 = a2->f0x18_64;
    for (;;) {
        if (v2 == 0) {
            return 0;
        }
        v3 = v2 - 1;
        if (*(uint64_u *)(v1 + (v2 << 3) - 8) == 0) {
            v2 = v3;
        } else {
            break;
        }
    }
    if ((uint32_t)v3 == 0) {
        return *(uint64_u *)v1 == 1;
    }
    return 0;
}
