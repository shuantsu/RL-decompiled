/* class_1420159c0::vf56 @ 0x14146dbc0
 * name: class_1420159c0::vf56 (vtable); C name class_1420159c0__vf56
 * 593 bytes, 27 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146dbf5 sub_14135f680
 *   0x14146dc06 sub_14135f700
 *   0x14146dc64 sub_141478060
 *   0x14146dc81 sub_141477f50
 *   0x14146dcdc sub_141469680
 *   0x14146dddc sub_1413cc2a0
 *   0x14146dde4 sub_14147aae0
 *   0x14146dded class_141dfa7f0::~class_141dfa7f0
 *   0x14146de01 __security_check_cookie
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x142010640 g_142010640 stored
 * class: class_1420159c0 (slot 56, overrides class_1420107d0::vf56) [likely]
 * vtable slots:
 *   slot 56 of 0x1420159c0 vtable_1420159c0 [code]
 * interface:
 *   signature: void class_1420159c0__vf56(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420107d0::vf55 at 0x1413cdd34, through class_1420107d0::vf56
 */
struct class_142015520; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32 */

struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0xf0_64 */

struct s_141477f50_1; /* likely: accessed elsewhere (types.h) */

struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0xf0_32, f0xf4_32, f0xf8_32, f0xfc_32, f0x100_32, f0x104_32, f0x108_32, f0x10c_32, f0x110_32, f0x114_32, f0x118_32, f0x11c_32, f0x120_32, f0x124_32, f0x128_32, f0x12c_8 */

struct s_14147aae0_0; /* likely: accessed elsewhere (types.h) */

// 0x14146dbc0 class_1420159c0__vf56 (593 bytes)
// likely: that there is no result (heuristic)
void class_1420159c0__vf56(struct class_1420159c0 *this, struct class_142015520 *a2)
{
    struct class_142015520 *v1;
    uint64_t v2;
    struct s_141477f50_1 *v3;
    uint32_t v4, v16;
    struct class_142016588 *v5;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[8];
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[8];
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_2c;

    if (a2 == NULL) {
        return;
    }
    sub_14135f680(a2);
    v1 = (struct class_142015520 *)this->f0xf0_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    local_44 = 0x3f800000;
    local_78 = (uint64_t)&g_142010640;
    local_5c = 0;
    local_48 = 0;
    *(uint8_t *)local_40 = 0;
    *(uint16_u *)&local_40[5] = 0;
    *(uint8_t *)&local_40[7] = 0;
    this->f0xf0_64 = (uint64_t)a2;
    local_70 = 1;
    local_58 = 1;
    local_54 = 0x42c80000;
    *(uint64_u *)local_50 = 0x42c80000;
    *(uint32_u *)&local_40[1] = 0xff0000;
    sub_141478060(&local_78);
    if (a2->f0x18_32 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a2->f0x10_64 + (v2 << 3));
            if (v3 != NULL) {
                sub_141477f50(&local_78, v3);
            }
            v4 = (uint32_t)v2 + 1;
            v2 = v4;
        } while (v4 < a2->f0x18_32);
    }
    v5 = (struct class_142016588 *)this->f0xe0_64;
    if (v5 == NULL) {
        class_141dfa7f0__dtor((struct class_141dfa7f0 *)&local_78);
        return;
    }
    v6 = v5->f0xf0_f32;
    v7 = as_f32(local_68);
    if (!f32_unordered(v6, v7) && !f32_lessgreater(v6, v7)) {
        v8 = v5->f0xf4_f32;
        v9 = as_f32(local_64);
        if (!f32_unordered(v8, v9) && !f32_lessgreater(v8, v9)) {
            v10 = v5->f0xf8_f32;
            v11 = as_f32(local_60);
            if (!f32_unordered(v10, v11) && !f32_lessgreater(v10, v11)) {
                if ((uint8_t)sub_141469680((void *)v5 + 252, &local_5c) != 0 && v5->f0x120_32 == local_38 && v5->f0x12c_8 == local_2c) {
                    v12 = v5->f0x124_f32;
                    v13 = as_f32(local_34);
                    if (!f32_unordered(v12, v13) && !f32_lessgreater(v12, v13)) {
                        v14 = v5->f0x128_f32;
                        v15 = as_f32(local_30);
                        if (!f32_unordered(v14, v15) && !f32_lessgreater(v14, v15)) {
                            class_141dfa7f0__dtor((struct class_141dfa7f0 *)&local_78);
                            return;
                        }
                    }
                }
                v7 = as_f32(local_68);
            }
        }
    }
    v5->f0xf0_f32 = v7;
    v5->f0xf4_32 = local_64;
    v5->f0xf8_32 = local_60;
    v5->f0xfc_32 = local_5c;
    v5->f0x100_32 = local_58;
    v5->f0x104_32 = local_54;
    v5->f0x108_32 = *(uint32_u *)local_50;
    v16 = local_48;
    v5->f0x10c_32 = *(uint32_u *)&local_50[4];
    v5->f0x110_32 = v16;
    v5->f0x114_32 = local_44;
    v5->f0x118_32 = *(uint32_u *)local_40;
    v5->f0x11c_32 = *(uint32_u *)&local_40[4];
    v5->f0x120_32 = local_38;
    v5->f0x124_32 = local_34;
    v5->f0x128_32 = local_30;
    v5->f0x12c_8 = local_2c;
    sub_14147aae0(sub_1413cc2a0(this));
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)&local_78);
    return;
}
