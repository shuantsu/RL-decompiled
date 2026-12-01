/* class_141d67630::vf78 @ 0x140ba6290
 * name: class_141d67630::vf78 (vtable); C name class_141d67630__vf78
 * 220 bytes, 4 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba62b6 (indirect)
 *   0x140ba62fb (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d67630 (slot 78, overrides class_141d67090::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141d67630 vtable_141d67630 [code]
 * interface:
 *   signature: i32@rax class_141d67630__vf78(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ba6290_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint64_t f0xc0_64; /* struct s_140ba6290_32 * */
    uint8_t _pad_0xc8[244];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[45112];
    uint64_t f0xb1f8_64; /* struct s_140ba6290_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba6290_1) == 45568, "");

struct class_141d67630; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x6c_32, f0x70_32, f0x74_32, f0x84_32, f0xa0_64, f0xb8_64, f0xc0_64, f0xc8_32 */

struct s_140ba6290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint8_t _pad_0xe0[8];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[12];
    union { uint32_t f0xf8_32; float f0xf8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba6290_32) == 252, "");

// 0x140ba6290 class_141d67630__vf78 (220 bytes)
// likely: the result (heuristic)
int32_t class_141d67630__vf78(struct class_141d67630 *this, struct s_140ba6290_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_140ba6290_1 *v1, *v4;
    void *v2;
    uint64_t v3;
    struct s_140ba6290_32 *v5;
    float v6;
    uint32_t v7;

    if (VCALL(a2, 78)(a2) /* likely */ == 0) {
        v1 = a2;
    } else {
        v1 = (struct s_140ba6290_1 *)a2->f0xb1f8_64;
    }
    this->f0x60_64 = (uint64_t)v1;
    this->f0x6c_32 = a3;
    this->f0x70_32 = a4;
    this->f0x74_32 = 0xffffffff;
    this->f0x84_32 = a2->f0x1bc_32;
    v2 = *(ptr_u *)(v1->f0xc0_64 + 216);
    v3 = VCALL(v2, 3)(v2) /* likely */;
    v4 = (struct s_140ba6290_1 *)this->f0x60_64;
    this->f0xa0_64 = v3;
    this->f0xb8_64 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(v4->f0xc0_64 + 232));
    v5 = (struct s_140ba6290_32 *)v4->f0xc0_64;
    v6 = v5->f0xe8_f32 - v5->f0xf8_f32;
    v7 = (this->f0xc8_32 & 0xfffffff3) | 2;
    this->f0xc8_32 = v7;
    this->f0xc0_64 = v_fconvert32to64x2((uint64_t)as_u32(v6));
    return v7;
}
