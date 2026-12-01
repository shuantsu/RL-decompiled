/* class_14200cf98::vf38 @ 0x14138a920
 * name: class_14200cf98::vf38 (vtable); C name class_14200cf98__vf38
 * 241 bytes, 12 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138a94c sub_1413903d0
 *   0x14138a98c sub_1413f4230
 *   0x14138a9e4 sub_1413f41b0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200cf98 (slot 38, introduced)
 * vtable slots:
 *   slot 38 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: void class_14200cf98__vf38(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, i32 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x1448_32 */

// 0x14138a920 class_14200cf98__vf38 (241 bytes)
// likely: that there is no result (heuristic)
void class_14200cf98__vf38(struct class_14200cf98 *this, float a2, float a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v4, v6, v7;
    void *v2;
    uint64_t v5, v8;
    uint32_t local_48;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_38 = as_u32(a2);
    local_34 = as_u32(a3);
    sub_1413903d0((void *)this + 272, shadow_0, &local_38);
    v1 = a5;
    if (v1 >= this->f0x1448_32) {
        return;
    }
    v2 = (void *)this + 632;
    sub_1413f4230(v2, v1, shadow_0);
    v3 = *(uint32_u *)((void *)this + (uint64_t)v1 * 80 + 4760);
    v4 = 1;
    v5 = 16;
    do {
        v6 = v4 & a4;
        if (v6 == 0 || (v3 & v4) != 0) {
            v7 = v4 & v3;
            if (v7 == 0 || v6 != 0) goto continue_b9;
            local_48 = 128;
            v8 = v7;
        } else {
            local_48 = 0;
            v8 = v6;
        }
        sub_1413f41b0(v2, (uint8_t)v1, shadow_0, v8, local_48);
    continue_b9:
        v4 = v4 << 1;
        v5 = v5 - 1;
    } while (v5 != 0);
    return;
}
