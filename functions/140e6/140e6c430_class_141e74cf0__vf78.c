/* class_141e74cf0::vf78 @ 0x140e6c430
 * name: class_141e74cf0::vf78 (vtable); C name class_141e74cf0__vf78
 * 155 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6c4a7 sqrt (import)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e74cf0 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141e74cf0 vtable_141e74cf0 [code]
 * interface:
 *   signature: void class_141e74cf0__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e6c430_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_140e6c430_32 * */
    uint8_t _pad_0xe0[200];
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    uint32_t f0x1ac_32;
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6c430_1) == 436, "");

struct class_141e74cf0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_140e6c430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    uint32_t f0x1ac_32;
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6c430_32) == 436, "");

// 0x140e6c430 class_141e74cf0__vf78 (155 bytes)
// likely: that there is no result (heuristic)
void class_141e74cf0__vf78(struct class_141e74cf0 *this, struct s_140e6c430_1 *a2, void *a3)
{
    struct s_140e6c430_32 *v1;
    uint128_t v2, v4, v6, v7, v8;
    float v3, v5;

    v1 = (struct s_140e6c430_32 *)a2->f0xd8_64;
    if (v1 == NULL) {
        v2 = a2->f0x1ac_32;
        v3 = a2->f0x1a8_f32;
        v4 = a2->f0x1b0_32;
    } else {
        v2 = v1->f0x1ac_32;
        v3 = v1->f0x1a8_f32;
        v4 = v1->f0x1b0_32;
    }
    v5 = as_f32((uint32_t)v4) * as_f32((uint32_t)v4);
    v6 = insert128(v2, as_u32(as_f32((uint32_t)v2) * as_f32((uint32_t)v2) + v3 * v3 + v5), 0, 32);
    v7 = v_fconvert32to64x2((uint64_t)v6);
    if (0.0 > as_f64((uint64_t)v7)) {
        sqrt(v7, v6, insert128(v4, as_u32(v5), 0, 32), /*out xmm0*/ &v8) /* likely */;
    } else {
        v8 = v_fsqrt64x2(v7);
    }
    VCALL(a3, 3)(a3, this->f0x60_64, (float)as_f64((uint64_t)v8)) /* likely */; return;
}
