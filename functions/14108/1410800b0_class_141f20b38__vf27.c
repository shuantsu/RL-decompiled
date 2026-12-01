/* class_141f20b38::vf27 @ 0x1410800b0
 * name: class_141f20b38::vf27 (vtable); C name class_141f20b38__vf27
 * 183 bytes, 4 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410800e8 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * class: class_141f20b38 (slot 27, overrides _purecall) [likely]
 * vtable slots:
 *   slot 27 of 0x141f20b38 vtable_141f20b38 [code]
 * interface:
 *   signature: i64@rax class_141f20b38__vf27(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1d9b0::vf6 at 0x141049790, through class_141f1d9b0::vf27 (vf27__purecall)
 */
struct class_141f20b38; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x100_64 */

struct s_1410800b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint32_t f0x298_32;
    uint8_t _pad_0x29c[88];
    union { uint32_t f0x2f4_32; float f0x2f4_f32; };
    uint8_t _pad_0x2f8[5];
    uint8_t f0x2fd_8;
    uint8_t f0x2fe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410800b0_32) == 767, "");

// 0x1410800b0 class_141f20b38__vf27 (183 bytes)
// likely: the result (heuristic)
uint64_t class_141f20b38__vf27(struct class_141f20b38 *this)
{
    struct s_1410800b0_32 *v1, *v7;
    int64_t v2, v3;
    void *v4, *v5, *v8;
    uint128_t v6;

    v1 = (struct s_1410800b0_32 *)this->f0x18_64;
    v2 = v1->f0x298_32;
    if ((int8_t)v1->f0x2fd_8 > -1) {
        v3 = (uint32_t)(v1->f0x2f4_32 * (uint64_t)v2 / *(uint32_u *)&g_14238fe74);
        v4 = (void *)this + 256;
    } else {
        v5 = (void *)this->f0x100_64;
        VCALL(v5, 7)(v5, /*out xmm0*/ &v6) /* likely */;
        v4 = (void *)this + 256;
        v3 = f32_to_i64_trunc((float)v2 * 0.001f * (as_f32((uint32_t)v6) * v1->f0x2f4_f32));
    }
    v7 = (struct s_1410800b0_32 *)this->f0x18_64;
    v7->f0x2fd_8 = v7->f0x2fd_8 & 0x3f;
    v7->f0x2fe_8 = v7->f0x2fe_8 & 0xfe;
    v7->f0x2f4_32 = 0;
    v8 = *(ptr_u *)v4;
    return VCALL(v8, 10)(v8, v3) /* likely */;
}
