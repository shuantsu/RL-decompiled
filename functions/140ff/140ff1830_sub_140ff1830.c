/* sub_140ff1830 @ 0x140ff1830
 * 95 bytes, 10 blocks, 26 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a790 slot 59, class_141f1c5e8 slot 59, class_141f1c930 slot 59, class_141f1dd40 slot 59, class_141f1e098 slot 59, class_141f1e3f0 slot 59, class_141f1e9d8 slot 59, class_141f1ed40 slot 59, … (17 in all)
 * vtable slots:
 *   slot 59 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 59 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 59 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 59 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 59 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 59 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 59 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 59 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 59 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 59 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 59 of 0x141f20220 vtable_141f20220 [code]
 *   slot 59 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 59 of 0x141f22528 vtable_141f22528 [code]
 *   slot 59 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 59 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 59 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: i8@rax sub_140ff1830(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff1830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[16];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff1830_0) == 148, "");

// 0x140ff1830 sub_140ff1830 (95 bytes)
// likely: the result (heuristic)
int8_t sub_140ff1830(struct s_140ff1830_0 *a1, uint32_t a2)
{
    uint32_t v1;
    bool v2;

    v1 = a2 - 8;
    if (v1 > 18) {
        return 0;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0: case 1: case 2: case 3: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
        v2 = ((uint64_t)a1->f0x90_32 & 0xff0f00) == 0;
        break;
    case 4: case 16: case 17:
        v2 = ((uint64_t)a1->f0x90_32 & 0x3001000) == 0;
        break;
    case 5: case 6: case 7:
        return a1->f0x78_64 != 0;
    case 18:
        v2 = ((uint64_t)a1->f0x90_32 & 0x4000000) == 0;
        break;
    default:
        __unreachable();
    }
    if (!v2 || a1->f0x70_64 == 0) {
        return 1;
    }
    return 0;
}
