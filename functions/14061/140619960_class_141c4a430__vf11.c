/* class_141c4a430::vf11 @ 0x140619960
 * name: class_141c4a430::vf11 (vtable); C name class_141c4a430__vf11
 * 189 bytes, 12 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406199d6 sub_14053f070
 *   0x140619a01 sub_14053ee90
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4a430 (slot 11, overrides class_141be4af0::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x141c4a430 vtable_141c4a430 [code]
 * interface:
 *   signature: i64@rax class_141c4a430__vf11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140619960_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140619960_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140619960_2) == 24, "");

struct class_141c4a430; /* likely: a class, its layout is in types.h; fields used here: f0x90_8, f0xf0_32, f0xf4_32, f0xf8_32 */

struct s_140619960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140619960_32) == 44, "");

// 0x140619960 class_141c4a430__vf11 (189 bytes)
// likely: the result (heuristic)
void *class_141c4a430__vf11(struct class_141c4a430 *this, void *a2, struct s_140619960_2 *a3)
{
    uint32_t v1, v4;
    struct s_140619960_32 *v2;
    uint128_t v3;
    uint8_t local_28[16];

    if (this->f0xf8_32 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_140619960_32 *)a3->f0x10_64;
        *(uint64_u *)local_28 = 0;
        *(uint64_u *)&local_28[8] = v2->f0x28_32 & 4;
        v3 = *(uint128_u *)local_28;
        if (((uint64_t)v3 | (uint64_t)v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0 || (this->f0xf0_32 == 0 && this->f0xf4_32 == 0)) {
            v1 = 0;
        } else {
            v1 = 1;
        }
    }
    *(uint32_u *)a2 = (*(uint32_u *)a2 & 0xe0000400) | 0x400;
    if ((uint32_t)sub_14053f070(this, a3) == 0) {
        v4 = 128;
    } else if (v1 == 0) {
        v4 = 128;
    } else if ((this->f0x90_8 & 0x40) != 0) {
        v4 = 130;
    } else {
        v4 = 128;
    }
    *(uint32_u *)a2 = *(uint32_u *)a2 & 0xfffffffd;
    *(uint32_u *)a2 = *(uint32_u *)a2 | v4;
    if ((uint32_t)sub_14053ee90(this, a3) != 0) {
        *(uint32_u *)a2 = *(uint32_u *)a2 | 8;
    }
    return a2;
}
