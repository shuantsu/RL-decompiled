/* class_141f17d80::vf7 @ 0x140fba120
 * name: class_141f17d80::vf7 (vtable); C name class_141f17d80__vf7
 * 180 bytes, 12 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fba151 (indirect)
 *   0x140fba162 (indirect)
 *   0x140fba18e sub_140fba450
 *   0x140fba1bb (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17d80 (slot 7, overrides class_141f176f8::vf7; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 7 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 7 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: i32@rax class_141f17d80__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x24_32 */

struct s_140fba120_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[84];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[76];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fba120_1) == 205, "");

struct s_140fba450_0; /* likely: accessed elsewhere (types.h) */

// 0x140fba120 class_141f17d80__vf7 (180 bytes)
// likely: the result (heuristic)
int32_t class_141f17d80__vf7(struct class_141f17d80 *this, struct s_140fba120_1 *a2)
{
    void *v1;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_140fba450_0 *v4;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x78_64;
    if (v1 != NULL) {
        if (v1 == this) {
            return 1;
        }
        VCALL(v1, 10)(v1) /* likely */;
    }
    v2 = this->vt->vf78__purecall(this, a2) /* likely */;
    if ((uint32_t)v2 != 1) {
        return v2;
    }
    v3 = a2->f0x20_32;
    if ((a2->f0xcc_8 & 0x40) != 0) {
        v4 = (void *)this + 232;
    } else {
        v4 = (void *)this + 208;
    }
    v5 = sub_140fba450(v4, v3, shadow_1);
    if (v5 == 0) {
        return 52;
    }
    *(ptr_u *)v5 = a2;
    VCALL(a2, 5)(a2, this) /* likely */;
    this->f0x24_32 = this->f0x24_32 + 1;
    return v2;
}
