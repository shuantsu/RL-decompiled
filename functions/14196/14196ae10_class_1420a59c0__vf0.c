/* class_1420a59c0::vf0 @ 0x14196ae10
 * name: class_1420a59c0::vf0 (vtable); C name class_1420a59c0__vf0
 * 255 bytes, 11 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * class: class_1420a59c0 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x1420a59c0 vtable_1420a59c0 [code]
 * interface:
 *   signature: void class_1420a59c0__vf0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a59c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64, f0x28_64, f0x30_32, f0x68_64, f0x80_64 */

struct s_14196ae10_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196ae10_2) == 12, "");

// 0x14196ae10 class_1420a59c0__vf0 (255 bytes)
// likely: that there is no result (heuristic)
void class_1420a59c0__vf0(struct class_1420a59c0 *this, uint32_t a2, struct s_14196ae10_2 *a3)
{
    uint16_t v1, v6, v11;
    uint64_t v2, v4, v5, v8, v9, v10;
    uint32_t v3, v7;

    v1 = *(uint16_u *)(*(uint64_u *)this->f0x80_64 + ((uint64_t)a2 << 5) + 28);
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = v2 << 2;
        v4 = 0;
        v5 = 4;
        do {
            if (v3 >> 5 < this->f0x30_32 && (*(uint32_u *)(this->f0x28_64 + ((uint64_t)v3 >> 5 << 2)) >> (v3 & 0x1f)) & 1) goto continue_14196aee0;
            v6 = *(uint16_u *)(this->f0x68_64 + ((v4 + v2 * 6) << 1));
            if ((uint32_t)v6 >> 5 >= a3->f0x8_32) goto continue_14196aee0;
            if ((*(uint32_u *)(a3->f0x0_64 + ((uint64_t)v6 >> 5 << 2)) >> ((uint32_t)v6 & 0x1f)) & 1) {
                v7 = ~shl32(1, (uint8_t)(v3 & 0x1f));
                v8 = (uint64_t)v3 >> 5 << 2;
                v9 = this->f0x8_64 + v8;
                *(uint32_u *)v9 = *(uint32_u *)v9 & v7;
                v10 = v8 + this->f0x18_64;
                *(uint32_u *)v10 = *(uint32_u *)v10 & v7;
            }
        continue_14196aee0:
            v3 = v3 + 1;
            v4 = v4 + 1;
            v5 = v5 - 1;
        } while (v5 != 0);
        v11 = *(uint16_u *)(this->f0x68_64 + v2 * 12 + 8);
        v2 = v11;
    } while (v11 != 0);
    return;
}
