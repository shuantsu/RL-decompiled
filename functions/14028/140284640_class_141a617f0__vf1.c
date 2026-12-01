/* class_141a617f0::vf1 @ 0x140284640
 * name: class_141a617f0::vf1 (vtable); C name class_141a617f0__vf1
 * 167 bytes, 3 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028466f (indirect)
 *   0x14028468e class_141a60aa0::class_141a60aa0
 *   0x1402846bf (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a61800 g_141a61800 stored
 * class: class_141a617f0 (slot 1, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 1 of 0x141a617f0 vtable_141a617f0 [code]
 * interface:
 *   signature: i64@rax class_141a617f0__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140284640_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140284640_3) == 24, "");

struct s_140284640_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140284640_2) == 24, "");

struct s_140284640_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140284640_1) == 16, "");

struct class_141a617f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_8 */

struct class_141a61800; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_8, f0x19_8 */

// 0x140284640 class_141a617f0__vf1 (167 bytes)
// likely: the result (heuristic)
struct class_141a61800 *class_141a617f0__vf1(struct class_141a617f0 *this, struct s_140284640_1 *a2, struct s_140284640_2 *a3, struct s_140284640_3 *a4)
{
    void *v1, *v5;
    struct class_141a61800 *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (void *)a2->f0x0_64;
    v2 = (struct class_141a61800 *)VCALL(v1, 13)(v1, 32) /* likely */;
    v3 = this->f0x8_8;
    v4 = a2->f0x8_64;
    class_141a60aa0__ctor((struct class_141a60aa0 *)v2, a2);
    v2->vt = (void *)&g_141a61800;
    v2->f0x10_64 = v4;
    v2->f0x18_8 = 0;
    v2->f0x19_8 = v3;
    if (v4 == 0) {
        v5 = (void *)v2->f0x8_64;
        v2->f0x10_64 = VCALL(v5, 2)(v5, a3->f0x10_64, a4->f0x10_64, a4) /* likely */;
        v2->f0x18_8 = 1;
    }
    return v2;
}
