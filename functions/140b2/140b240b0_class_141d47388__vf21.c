/* class_141d47388::vf21 @ 0x140b240b0
 * name: class_141d47388::vf21 (vtable); C name class_141d47388__vf21
 * 218 bytes, 11 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141d47388 (slot 21, overrides sub_140273080) [likely]
 * vtable slots:
 *   slot 21 of 0x141d47388 vtable_141d47388 [code]
 * interface:
 *   signature: void class_141d47388__vf21(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b240b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b240b0_32 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b240b0_1) == 32, "");

struct class_141d47388; /* likely: a class, its layout is in types.h; fields used here: f0x350_64, f0x390_64, f0x398_32, f0x3a0_32 */

struct s_140b240b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b240b0_32) == 40, "");

// 0x140b240b0 class_141d47388__vf21 (218 bytes)
// likely: that there is no result (heuristic)
void class_141d47388__vf21(struct class_141d47388 *this, struct s_140b240b0_1 *a2)
{
    struct s_140b240b0_32 *v1;
    uint128_t v2;
    uint64_t v3, v5, v9;
    int32_t v4, v8;
    uint32_t v6, v10;
    void *v7;
    uint8_t local_18[16];

    v1 = (struct s_140b240b0_32 *)a2->f0x10_64;
    *(uint64_u *)&local_18[8] = 0;
    *(uint64_u *)local_18 = v1->f0x20_64 & 0x20000000000;
    v2 = *(uint128_u *)local_18;
    if (((uint64_t)v2 | (uint64_t)v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        return;
    }
    v3 = a2->f0x18_64;
    if (v3 == 0) {
        return;
    }
    v4 = this->f0x398_32;
    if (v4 == 0) {
        return;
    }
    v5 = this->f0x390_64;
    v6 = *(uint32_u *)(((v5 == 0 ? (uint64_t)this + 904 : 0) | v5) + ((((int64_t)v4 - 1) & (int32_t)v3) << 2));
    if (v6 == -1) {
        return;
    }
    v7 = (void *)this->f0x350_64;
    v8 = v6;
    for (;;) {
        v9 = ((int64_t)v8 << 5) + (uint64_t)v7;
        if (*(uint64_u *)v9 == v3) break;
        v10 = *(uint32_u *)(v9 + 24);
        if (v10 == -1) {
            return;
        }
        v8 = v10;
    }
    if ((v9 == 0 ? 0 : v9 + 8) != 0) {
        return;
    }
    return;
}
