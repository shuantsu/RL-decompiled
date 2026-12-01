/* sub_141748c70 @ 0x141748c70
 * 323 bytes, 14 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141748c8b sub_14176c9f0
 *   0x141748ca0 powf (import)
 *   0x141748d95 sub_141748100
 *   0x141748da8 sub_14176aa40
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_141748c70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071118; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0xcc_32, f0xd0_32, f0xd4_32, f0xd8_32, f0xdc_32, f0xe0_32, f0xf4_32, f0xfc_32, f0x100_32 */

// 0x141748c70 sub_141748c70 (323 bytes)
// likely: that there is no result (heuristic)
void sub_141748c70(struct class_142071118 *a1)
{
    void *v1;
    uint128_t v2;
    float v3, v4, v5, v9, v10, v11;
    uint32_t v6, v7, v8, v12;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    v1 = (void *)a1->f0x10_64;
    sub_14176c9f0(&local_18, &local_28, a1->f0x8_32, v1);
    v2 = powf(&local_18, &local_28, __noarg, v1) /* likely */;
    v3 = as_f32(local_24);
    v4 = as_f32(local_28);
    v5 = as_f32(local_20);
    v6 = a1->f0xfc_32;
    a1->f0xf4_f32 = as_f32((uint32_t)v2) * f32_max_x86(f32_max_x86(v3, v4), v5);
    if (v6 == 255) {
        v7 = as_u32(v4);
        v8 = as_u32(v3);
    } else if (v6 != 0) {
        if (v6 != 1) {
            if (v6 != 2) {
                v7 = as_u32(v4);
                v8 = as_u32(v3);
            } else {
                v9 = a1->f0x100_f32;
                if (v9 >= 0.0f) {
                    local_20 = as_u32(v9);
                    v7 = as_u32(v4);
                    v8 = as_u32(v3);
                    v5 = v9;
                } else {
                    local_10 = as_u32(v9);
                    v7 = as_u32(v4);
                    v8 = as_u32(v3);
                }
            }
        } else {
            v10 = a1->f0x100_f32;
            if (v10 >= 0.0f) {
                local_24 = as_u32(v10);
                v7 = as_u32(v4);
                v8 = as_u32(v10);
            } else {
                local_14 = as_u32(v10);
                v7 = as_u32(v4);
                v8 = as_u32(v3);
            }
        }
    } else {
        v11 = a1->f0x100_f32;
        if (v11 >= 0.0f) {
            local_28 = as_u32(v11);
            v7 = as_u32(v11);
            v8 = as_u32(v3);
        } else {
            local_18 = as_u32(v11);
            v7 = as_u32(v4);
            v8 = as_u32(v3);
        }
    }
    v12 = local_14;
    a1->f0xcc_32 = local_18;
    a1->f0xd4_32 = local_10;
    a1->f0xd0_32 = v12;
    a1->f0xd8_32 = v7;
    a1->f0xdc_32 = v8;
    a1->f0xe0_f32 = v5;
    sub_141748100(a1);
    sub_14176aa40((void *)a1 + 228, a1->f0x8_32, a1->f0x10_64);
    return;
}
