/* class_14202a3d8::vf7 @ 0x141570c00
 * name: class_14202a3d8::vf7 (vtable); C name class_14202a3d8__vf7
 * 97 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141570c20 (indirect)
 *   0x141570c3f sub_14162f430
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14202a3d8 (slot 7, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 7 of 0x14202a3d8 vtable_14202a3d8 [code]
 * interface:
 *   signature: i64@rax class_14202a3d8__vf7(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14202a3d8; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64 */

struct s_141570c00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_141570c00_33 * */
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141570c00_32) == 65, "");

struct s_141570c00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141570c00_34 * */
    uint8_t _pad_0x88[104];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141570c00_33) == 248, "");

struct s_141570c00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141570c00_34) == 177, "");

// 0x141570c00 class_14202a3d8__vf7 (97 bytes)
// likely: the result (heuristic)
void *class_14202a3d8__vf7(struct class_14202a3d8 *this)
{
    struct s_141570c00_32 *v1;
    struct s_141570c00_34 *v2;

    v1 = (struct s_141570c00_32 *)this->f0xd8_64;
    if (v1->f0x40_8 == 0) {
        VCALL(v1, 20)(v1) /* likely */;
        v2 = *(ptr_u *)(v1->f0x28_64 + 128);
        if (v2->f0xb0_8 == 0) {
            sub_14162f430(v2, 1);
        }
    }
    return *(ptr_u *)(*(uint64_u *)(this->f0xd8_64 + 40) + 240);
}
