/* class_1420159c0::vf98 @ 0x14146bb00
 * name: class_1420159c0::vf98 (vtable); C name class_1420159c0__vf98
 * 204 bytes, 10 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146bb64 (indirect)
 *   0x14146bb6e sub_14146b750
 *   0x14146bb8b (indirect)
 *   0x14146bb9a (indirect)
 *   0x14146bbb5 sub_141496b30
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420159c0 (slot 98, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 98 of 0x1420159c0 vtable_1420159c0 [code]
 * interface:
 *   signature: i8@rax class_1420159c0__vf98(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x6d_8, f0xd8_64, f0xe0_64, f0x128_32 */

struct s_14146bb00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146bb00_32) == 130, "");

struct s_14146bb00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[192];
    uint64_t f0xd8_64; /* struct s_14146bb00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146bb00_33) == 224, "");

struct s_14146bb00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146bb00_34) == 8, "");

// 0x14146bb00 class_1420159c0__vf98 (204 bytes)
// likely: the result (heuristic)
int8_t class_1420159c0__vf98(struct class_1420159c0 *this, uint64_t a2, uint64_t a3)
{
    uint16_t v1;
    struct s_14146bb00_34 *v2;
    void *v3, *v4;

    v1 = *(uint16_u *)(this->f0xd8_64 + 128) >> 12;
    if (((uint8_t)v1 & 1) != 0) {
        return 0;
    }
    if (*(uint64_u *)(this->f0x20_64 + 16) == 0) {
        return 1;
    }
    v2 = *(ptr_u *)(this->f0xe0_64 + 216);
    if (v2 == NULL) {
        return 1;
    }
    if ((uint8_t)VCALL(v2, 2)(v2, a2, a3, v1) /* likely */ != 0) {
        if ((uint8_t)sub_14146b750(this) == 0) {
            return 1;
        }
    }
    if (this->f0x128_32 == (uint32_t)a3) {
        v3 = (void *)this + ((uint64_t)this->f0x6d_8 << 2);
        v4 = (void *)VCALL(v3, 4)(v3) /* likely */;
        if ((uint8_t)VCALL(v4, 27)(v4, (uint16_t)a2, (uint32_t)a3) /* likely */ != 0) {
            sub_141496b30(*(uint64_u *)(this->f0xe0_64 + 216), (uint32_t)a2);
        }
    }
    return 1;
}
