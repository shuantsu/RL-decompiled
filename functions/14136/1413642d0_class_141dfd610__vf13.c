/* class_141dfd610::vf13 @ 0x1413642d0
 * name: class_141dfd610::vf13 (vtable); C name class_141dfd610__vf13
 * 220 bytes, 12 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141364307 (indirect)
 *   0x14136433c (indirect)
 *   0x141364344 sub_141362490
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dfd610 (slot 13, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 13 of 0x141dfd610 vtable_141dfd610 [code]
 *   slot 13 of 0x141dff4a8 vtable_141dff4a8 [code]
 * interface:
 *   signature: i64@rax class_141dfd610__vf13(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413642d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1413642d0_34 * */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413642d0_1) == 64, "");

struct class_141dfd610; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x3c_8, f0x3e_16, f0x48_64 */

struct s_1413642d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413642d0_32) == 24, "");

struct s_1413642d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[34];
    uint16_t f0x22_16;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_1413642d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413642d0_33) == 48, "");

struct s_1413642d0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413642d0_34) == 32, "");

// 0x1413642d0 class_141dfd610__vf13 (220 bytes)
// likely: the result (heuristic)
uint64_t class_141dfd610__vf13(struct class_141dfd610 *this, struct s_1413642d0_1 *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1;
    struct s_1413642d0_32 *v2;
    void *v3;
    uint64_t v4, v8;
    struct s_1413642d0_33 *v5;
    uint16_t v6, v9;
    struct s_1413642d0_34 *v7;

    if (a4 != 0) {
        v1 = a4;
    } else {
        v1 = this->f0x3c_8 - (uint32_t)a3;
    }
    v2 = (struct s_1413642d0_32 *)this->f0x20_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (void *)v2->f0x10_64;
    }
    v4 = VCALL(v3, 21)(v3, this, a3, v1) /* likely */;
    if (v4 == 0) {
        return v4;
    }
    v5 = (struct s_1413642d0_33 *)this->f0x48_64;
    v6 = v5->f0x22_16;
    v7 = (struct s_1413642d0_34 *)v5->f0x28_64;
    v8 = this->vt->vf5(this) /* likely */;
    sub_141362490(a2);
    a2->f0x8_8 = a2->f0x8_8 | 1;
    a2->f0x0_32 = v8;
    a2->f0x9_8 = v1;
    a2->f0x10_64 = (uint64_t)v7;
    a2->f0xa_16 = v6;
    if (v7 != NULL && v6 == 1) {
        a2->f0x20_32 = v7->f0x0_32;
        a2->f0x24_32 = v7->f0x4_32;
        a2->f0x28_64 = v7->f0x8_64;
        a2->f0x30_64 = v7->f0x10_64;
        a2->f0x38_64 = v7->f0x18_64;
    }
    v9 = this->f0x3e_16;
    a2->f0x4_32 = v9;
    return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
}
