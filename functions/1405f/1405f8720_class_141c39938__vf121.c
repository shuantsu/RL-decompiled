/* class_141c39938::vf121 @ 0x1405f8720
 * name: class_141c39938::vf121 (vtable); C name class_141c39938__vf121
 * 194 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f87b8 sub_140606030
 * tail calls:
 *   sub_1405f8600
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c39938 (slot 121, overrides sub_1405f8600) [likely]
 * vtable slots:
 *   slot 121 of 0x141c39938 vtable_141c39938 [code]
 * interface:
 *   signature: void class_141c39938__vf121(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405f8720_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[128];
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f8720_1) == 320, "");

struct class_141c39938; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

struct s_1405f8720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140606030_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f8720_32) == 152, "");

struct s_140606030_0; /* likely: accessed elsewhere (types.h) */

// 0x1405f8720 class_141c39938__vf121 (194 bytes)
// likely: that there is no result (heuristic)
void class_141c39938__vf121(struct class_141c39938 *this, struct s_1405f8720_1 *a2, uint128_t a3, uint128_t a4)
{
    uint32_t v1;
    struct s_1405f8720_32 *v2;
    uint64_t v3, v4;
    void *v5;

    v1 = a2->f0x13c_32;
    if (((uint8_t)v1 & 4) == 0) {
        sub_1405f8600(this); return;
    }
    v2 = (struct s_1405f8720_32 *)this->f0x88_64;
    if (v2 == NULL) {
        sub_1405f8600(this); return;
    }
    if (v2->f0x90_64 == 0) {
        sub_1405f8600(this); return;
    }
    v3 = a2->f0xb0_64;
    v4 = v3 + ((int64_t)(int32_t)a2->f0xb8_32 << 3);
    if (v3 >= v4) {
        sub_1405f8600(this); return;
    }
    v5 = (void *)v3;
    while (*(uint64_u *)v5 != (uint64_t)this) {
        v5 = v5 + 8;
        if ((uint64_t)v5 >= v4) {
            sub_1405f8600(this); return;
        }
    }
    if ((uint32_t)(((uint64_t)v5 - v3) >> 3) != -1) {
        a2->f0x13c_32 = v1 & 0xfffffffb;
        sub_140606030(*(uint64_u *)(this->f0x88_64 + 144), a2, a3, a4);
    }
    sub_1405f8600(this); return;
}
