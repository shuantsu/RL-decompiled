/* sub_141881300 @ 0x141881300
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\CapsuleShape.cpp
 * 153 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188135a sub_141748260
 *   0x141881362 sub_14186eec0
 *   0x14188137a sub_1418f5b80
 * tail calls:
 *   sub_1418f5b80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x142095300 "CapsuleShape::setDimensions: radius should be positive!"
 *   0x142095338 "..\\..\\Core\\Common\\src\\CapsuleShape.cpp"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_141881300(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141881300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[232];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
    union { uint32_t f0x1dc_32; float f0x1dc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141881300_0) == 480, "");

// 0x141881300 sub_141881300 (153 bytes)
// likely: that there is no result (heuristic)
void sub_141881300(struct s_141881300_0 *a1, float a2, float a3)
{
    a1->f0x1dc_f32 = a3 * 0.5f;
    a1->f0x1d8_f32 = a2;
    if (!(a2 > 0.0f)) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Core\\Common\\src\\CapsuleShape.cpp", 77, 0, "CapsuleShape::setDimensions: radius should be positive!");
    }
    sub_14186eec0(a1);
    sub_1418f5b80(a1->f0xec_32, 1, __noarg, __noarg);
    sub_1418f5b80(a1->f0xec_32, 0, __noarg, __noarg); return;
}
