/* class_141b55e78::vf19 @ 0x140322f90
 * name: class_141b55e78::vf19 (vtable); C name class_141b55e78__vf19
 * 112 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140322fcc (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b55e78 (slot 19, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 19 of 0x141b55e78 vtable_141b55e78 [code]
 * interface:
 *   signature: i32@rax class_141b55e78__vf19(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140322f90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[104];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140322f90_1) == 124, "");

struct class_141b55e78; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xf0_32, f0xf8_64, f0x100_32, f0x104_32 */

struct s_140322f90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140322f90_32) == 12, "");

// 0x140322f90 class_141b55e78__vf19 (112 bytes)
// likely: the result (heuristic)
int32_t class_141b55e78__vf19(struct class_141b55e78 *this, struct s_140322f90_1 *a2)
{
    uint32_t v1;
    struct s_140322f90_32 *v2;
    uint64_t v3;

    this->f0xf8_64 = (uint64_t)a2 + 128;
    this->f0x100_32 = a2->f0x78_32;
    v1 = (a2->f0xc_32 >> 11) & 1;
    this->f0xf0_32 = 0;
    this->f0x104_32 = v1;
    this->vt->vf18_DumpTempAllocsToFile(this) /* likely */;
    v2 = (struct s_140322f90_32 *)this->f0xf8_64;
    v3 = v2->f0x0_64 + (int64_t)(int32_t)v2->f0x8_32 * 40;
    this->f0xa8_64 = *(int32_u *)(v3 - 32) + *(uint64_u *)(v3 - 40);
    return 1;
}
