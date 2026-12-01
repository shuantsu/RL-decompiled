/* sub_1410bfc00 @ 0x1410bfc00
 * 346 bytes, 20 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410bfd09 powf (import)
 * structure: 6 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f37510 slot 1, class_141f3fd68 slot 1
 * vtable slots:
 *   slot 1 of 0x141f37510 vtable_141f37510 [code]
 *   slot 1 of 0x141f3fd68 vtable_141f3fd68 [code]
 * interface:
 *   signature: i32@rax sub_1410bfc00(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410bfc00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bfc00_0) == 30, "");

// 0x1410bfc00 sub_1410bfc00 (346 bytes)
// likely: the result (heuristic)
int32_t sub_1410bfc00(struct s_1410bfc00_0 *a1, uint16_t a2, void *a3)
{
    uint64_t v1, v2;
    float v3, v4, v5, v6, v7, v8;

    if (a3 == NULL) {
        return 31;
    }
    v1 = (int16_t)a2;
    if (a2 > 6) {
        return 31;
    }
    v2 = (uint64_t)*(uint32_u *)((v1 << 2) + 0x1410bfd5c) + 0x140000000;
    switch (v1) {
    case 0:
        v3 = *(float_u *)a3;
        if (!(v3 >= -96.3f)) {
            v4 = -96.3f;
        } else {
            v4 = f32_min_x86(v3, 0.0f);
        }
        a1->f0x8_32 = as_u32(v4);
        return 1;
    case 1:
        a1->f0xc_32 = *(uint32_u *)a3;
        return 1;
    case 2:
        v5 = *(float_u *)a3;
        if (!(v5 >= 0.0f)) {
            v6 = 0.0f;
        } else {
            v6 = f32_min_x86(v5, 2.0f);
        }
        a1->f0x10_f32 = v6;
        return 1;
    case 3:
        v7 = *(float_u *)a3;
        if (!(v7 >= 0.0f)) {
            v8 = 0.0f;
        } else {
            v8 = f32_min_x86(v7, 2.0f);
        }
        a1->f0x14_f32 = v8;
        return 1;
    case 4:
        a1->f0x18_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
        return 1;
    case 5:
        a1->f0x1c_8 = *(uint8_t *)a3;
        return 1;
    case 6:
        a1->f0x1d_8 = *(uint8_t *)a3;
        return 1;
    default:
        __unreachable();
    }
}
