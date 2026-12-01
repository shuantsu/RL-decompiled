/* class_141bd74d8::vf3 @ 0x1405010f0
 * name: class_141bd74d8::vf3 (vtable); C name class_141bd74d8__vf3
 * 201 bytes, 1 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050113d (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b1540 g_1422b1540 read 4
 *   0x1422b1544 g_1422b1544 read 4
 *   0x1422b1548 g_1422b1548 read 4
 *   0x1422b154c g_1422b154c read 4
 * class: class_141bd74d8 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141bd74d8 vtable_141bd74d8 [code]
 * interface:
 *   signature: void class_141bd74d8__vf3(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405010f0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405010f0_2) == 16, "");

struct class_141bd74d8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x1405010f0 class_141bd74d8__vf3 (201 bytes)
// likely: that there is no result (heuristic)
void class_141bd74d8__vf3(struct class_141bd74d8 *this, uint64_t a2, struct s_1405010f0_2 *a3)
{
    uint32_t v1, v3, v4;
    void *v2;
    float v5, v6, v7, v8;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = *(uint32_u *)&g_1422b1544;
    v2 = (void *)this->f0x10_64;
    local_18 = *(uint32_u *)&g_1422b1540;
    v3 = *(uint32_u *)&g_1422b1548;
    local_14 = v1;
    v4 = *(uint32_u *)&g_1422b154c;
    local_10 = v3;
    local_c = v4;
    VCALL(v2, 3)(v2, v4, &local_18) /* likely */;
    v5 = as_f32(local_18);
    v6 = as_f32(local_14);
    a3->f0x0_f32 = v5 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v5)));
    v7 = as_f32(local_10);
    a3->f0x4_f32 = v6 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v6)));
    v8 = as_f32(local_c);
    a3->f0x8_f32 = v7 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v7)));
    a3->f0xc_f32 = v8 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v8)));
    return;
}
