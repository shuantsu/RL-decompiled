/* class_1420a2590::vf88 @ 0x141906000
 * name: class_1420a2590::vf88 (vtable); C name class_1420a2590__vf88
 * 71 bytes, 4 blocks, 18 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_1420a2590 (slot 88, introduced)
 * vtable slots:
 *   slot 88 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: void class_1420a2590__vf88(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x4f8_64, f0x500_64 */

struct s_141906000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141906000_32) == 232, "");

// 0x141906000 class_1420a2590__vf88 (71 bytes)
// likely: that there is no result (heuristic)
void class_1420a2590__vf88(struct class_1420a2590 *this, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = (uint32_t)((this->f0x500_64 - this->f0x4f8_64) >> 4);
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v2 = v2 + 16;
            *(uint64_u *)a2 = *(uint64_u *)(*(uint64_u *)(v2 + this->f0x4f8_64 - 16) + 224);
            a2 = a2 + 8;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return;
}
