/* class_141d3a0b0::vf82 @ 0x140adffe0
 * name: class_141d3a0b0::vf82 (vtable); C name class_141d3a0b0__vf82
 * 208 bytes, 17 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140adffff (indirect)
 *   0x140ae005a sub_140324c10
 *   0x140ae0078 sub_140330b40
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fbfd0 g_1422fbfd0 addr
 * class: class_141d3a0b0 (slot 82, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 82 of 0x141d3a0b0 vtable_141d3a0b0 [code]
 * interface:
 *   signature: i64@rax class_141d3a0b0__vf82(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140adffe0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[456];
    uint64_t f0x1d0_64; /* pointer */
    uint32_t f0x1d8_32;
    uint32_t f0x1dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140adffe0_1) == 480, "");

struct class_141d3a0b0; /* likely: a class, its layout is in types.h; fields used here: f0x60_8, f0x70_64, f0x78_32 */

struct s_140adffe0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140adffe0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140adffe0_16) == 16, "");

// 0x140adffe0 class_141d3a0b0__vf82 (208 bytes)
// likely: the result (heuristic)
struct s_140adffe0_16 *class_141d3a0b0__vf82(struct class_141d3a0b0 *this, struct s_140adffe0_1 *a2)
{
    struct s_140adffe0_16 *v1;
    uint64_t v2, v3;
    int32_t v4, v5;

    if (a2 == NULL) {
        return NULL;
    }
    v1 = (struct s_140adffe0_16 *)VCALL(a2, 1)(a2) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    while ((void *)v1 != &g_1422fbfd0) {
        v1 = (struct s_140adffe0_16 *)v1->f0x8_64;
        if (v1 == NULL) {
            return v1;
        }
    }
    if ((this->f0x60_8 & 0x40) == 0) {
        return NULL;
    }
    a2->f0x1d8_32 = 0;
    if (a2->f0x1dc_32 != 0) {
        a2->f0x1dc_32 = 0;
        v2 = a2->f0x1d0_64;
        if (v2 != 0) {
            a2->f0x1d0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    if ((int32_t)this->f0x78_32 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            sub_140330b40((void *)a2 + 464, 1);
            v3 = v3 + 8;
            v5 = v4 + 1;
            *(uint64_u *)(v3 + a2->f0x1d0_64 - 8) = *(uint64_u *)(v3 + this->f0x70_64 - 8);
            v4 = v5;
        } while (v4 < (int32_t)this->f0x78_32);
    }
    return NULL;
}
