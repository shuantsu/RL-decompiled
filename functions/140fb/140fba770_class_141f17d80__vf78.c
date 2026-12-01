/* class_141f17d80::vf78 @ 0x140fba770
 * name: class_141f17d80::vf78 (vtable); C name class_141f17d80__vf78
 * 141 bytes, 11 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fba7c5 sub_140fbb3c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17d80 (slot 78, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 78 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 78 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: i32@rax class_141f17d80__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f176f8::vf7 at 0x140fba0b8, through class_141f176f8::vf78 (vf78__purecall)
 * virtual caller (likely): class_141f17d80::vf7 at 0x140fba162, through class_141f17d80::vf78 (vf78__purecall)
 */
struct s_140fba770_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[84];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[76];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fba770_1) == 205, "");

struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x20_32 */

struct s_140fbb3c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fba770 class_141f17d80__vf78 (141 bytes)
// likely: the result (heuristic)
int32_t class_141f17d80__vf78(struct class_141f17d80 *this, struct s_140fba770_1 *a2)
{
    uint32_t v1, v4, v5;
    uint8_t v2;
    struct s_140fbb3c0_0 *v3;

    if (a2->f0x78_64 != 0) {
        return 21;
    }
    v1 = a2->f0x20_32;
    v2 = a2->f0xcc_8 & 0x40;
    if (v2 != 0) {
        v3 = (void *)this + 232;
    } else {
        v3 = (void *)this + 208;
    }
    if (sub_140fbb3c0(v3, v1) == 0) {
        if (v2 == 0) {
            v4 = 1;
        } else {
            v4 = this->f0x20_32 == v1 ? (uint32_t)23 : 1;
        }
        v5 = v4;
    } else {
        v5 = 5;
    }
    return v5;
}
