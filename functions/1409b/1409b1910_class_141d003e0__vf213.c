/* class_141d003e0::vf213 @ 0x1409b1910
 * name: class_141d003e0::vf213 (vtable); C name class_141d003e0__vf213
 * 338 bytes, 3 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b1948 (indirect)
 *   0x1409b1971 cosf (import)
 *   0x1409b197c sinf (import)
 *   0x1409b1a3a sub_1409c4cc0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141d003e0 (slot 213, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 213 of 0x141d003e0 vtable_141d003e0 [code]
 * interface:
 *   signature: i64@rax class_141d003e0__vf213(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cfe248::vf144 at 0x1409b84fb, through class_141cfe248::vf213 (vf213_Bytes)
 */
struct class_141d003e0; /* likely: a class, its layout is in types.h; fields used here: f0x2c0_64 */

struct s_1409b1910_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b1910_16) == 60, "");

// 0x1409b1910 class_141d003e0__vf213 (338 bytes)
// likely: the result (heuristic)
struct s_1409b1910_16 *class_141d003e0__vf213(struct class_141d003e0 *this)
{
    void *v1, *v6;
    struct s_1409b1910_16 *v2;
    uint128_t v3, v4;
    float v5, v7, v8, v9, v10;
    uint128_t local_68;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;

    v1 = (void *)this->f0x2c0_64;
    if (v1 != NULL) {
        v2 = (struct s_1409b1910_16 *)VCALL(v1, 78)(v1) /* likely */;
        local_40 = 0;
        local_44 = 0;
        v3 = cosf(-1.5707964f) /* likely */;
        v4 = sinf(-1.5707964f) /* likely */;
        v5 = v2->f0x34_f32;
        v6 = (void *)v2 + 12;
        v7 = v2->f0x38_f32;
        local_68 = 0x3f800000;
        local_50 = 0;
        local_48 = v3;
        v8 = v2->f0x30_f32;
        v9 = v8 * 0.0f;
        local_58 = v3;
        v10 = as_f32((uint32_t)v4 ^ 0x80000000);
        local_54 = as_u32(v10);
        local_4c = v4;
        v2->f0x30_f32 = v5 * 0.0f + v8 + v7 * 0.0f + 0.0f;
        v2->f0x34_f32 = v5 * as_f32((uint32_t)v3) + v9 + v7 * v10 + 0.0f;
        v2->f0x38_f32 = v5 * as_f32((uint32_t)v4) + v9 + v7 * as_f32((uint32_t)v3) + 0.0f;
        sub_1409c4cc0(v6, &local_68, v6);
        return v2;
    }
    return NULL;
}
