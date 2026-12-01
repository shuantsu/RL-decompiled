/* class_142095e58::vf123 @ 0x1418872f0
 * name: class_142095e58::vf123 (vtable); C name class_142095e58__vf123
 * 454 bytes, 5 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188730d class_1420931d0::vf123
 *   0x141887331 sub_14186eea0
 *   0x141887423 sub_14180ae20
 *   0x14188744b sub_14180ae20
 *   0x141887473 sub_14180ae20
 *   0x14188749b sub_14180ae20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x14255ac3c g_14255ac3c read 4
 * class: class_142095e58 (slot 123, introduced)
 * vtable slots:
 *   slot 123 of 0x142095e58 vtable_142095e58 [code]
 * interface:
 *   signature: void class_142095e58__vf123(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142095e58; /* likely: a class, its layout is in types.h; fields used here: f0x1a8_8, f0x1d8_32, f0x1dc_32, f0x1e0_32, f0x1e4_32, f0x1e8_32, f0x1ec_32, f0x1f0_32, f0x1f4_32, f0x1f8_32, f0x1fc_32 */

struct s_14180ae20_0; /* likely: accessed elsewhere (types.h) */

// 0x1418872f0 class_142095e58__vf123 (454 bytes)
// likely: that there is no result (heuristic)
void class_142095e58__vf123(struct class_142095e58 *this, struct s_14180ae20_0 *a2)
{
    uint64_t v1, v3;
    float v2;
    uint32_t v4, v5, v7, v8, v9;
    uint128_t v6;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    if ((this->f0x1a8_8 & 8) != 0) {
        class_1420931d0__vf123((struct class_1420931d0 *)this, a2);
        if (f32_lessgreater(*(float_u *)&g_14255ac3c, 0.0f)) {
            v1 = sub_14186eea0(this);
            v2 = this->f0x1e4_f32;
            v3 = (uint32_t)v1;
            v4 = this->f0x1ec_32;
            v5 = this->f0x1d8_32;
            v6 = this->f0x1e0_32;
            local_48 = this->f0x1e8_32;
            local_30 = this->f0x1f0_32;
            local_38 = this->f0x1f8_32;
            local_40 = this->f0x1d8_32;
            v7 = this->f0x1e0_32;
            local_3c = v4;
            v8 = this->f0x1f4_32;
            local_28 = v7;
            local_44 = v8;
            local_2c = this->f0x1fc_32;
            v9 = this->f0x1dc_32;
            local_34 = v9;
            local_24 = as_u32(as_f32(v5 ^ 0x80000000) * v2);
            local_1c = as_u32(v2 * as_f32((uint32_t)(v6 ^ 0x80000000)));
            local_20 = as_u32(v2 * as_f32(v9 ^ 0x80000000));
            sub_14180ae20(a2, 20, &local_48, v3, 0x3f800000, 0);
            sub_14180ae20(a2, 20, &local_48, v3, 0x41200000, 0);
            sub_14180ae20(a2, 20, &local_48, v3, 0x42c80000, 0);
            sub_14180ae20(a2, 20, &local_48, v3, 0x447a0000, 0);
        }
    }
    return;
}
