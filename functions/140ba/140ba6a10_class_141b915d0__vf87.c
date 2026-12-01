/* class_141b915d0::vf87 @ 0x140ba6a10
 * name: class_141b915d0::vf87 (vtable); C name class_141b915d0__vf87
 * 117 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba6a30 (indirect)
 *   0x140ba6a4c sub_140324820
 *   0x140ba6a67 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b915d0 (slot 87, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 87 of 0x141b915d0 vtable_141b915d0 [code]
 *   slot 87 of 0x141b92480 vtable_141b92480 [code]
 * interface:
 *   signature: i32@rax class_141b915d0__vf87(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ba6a10_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba6a10_3) == 64, "");

struct class_141b915d0; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64 */

struct s_140ba6a10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba6a10_32) == 64, "");

// 0x140ba6a10 class_141b915d0__vf87 (117 bytes)
// likely: the result (heuristic)
int32_t class_141b915d0__vf87(struct class_141b915d0 *this, uint64_t a2, void *a3, struct s_140ba6a10_3 *a4, uint64_t a5)
{
    struct s_140ba6a10_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_140ba6a10_32 *)a5;
    this->vt->vf80(this) /* likely */;
    this->f0xd8_64 = a2;
    a4->f0x38_64 = 0;
    v2 = a4->f0x30_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a4->f0x30_64 = 0;
    }
    v1->f0x38_64 = 0;
    v3 = v1->f0x30_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        v1->f0x30_64 = 0;
    }
    return 1;
}
