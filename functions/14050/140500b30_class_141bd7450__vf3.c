/* class_141bd7450::vf3 @ 0x140500b30
 * name: class_141bd7450::vf3 (vtable); C name class_141bd7450__vf3
 * 685 bytes, 31 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140500ba3 (indirect)
 *   0x140500bb4 (indirect)
 *   0x140500bfc sub_1403963c0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141bd7490 u"Unknown folded math operation: %08x"
 * globals:
 *   0x1422b1540 g_1422b1540 read 4
 *   0x1422b1544 g_1422b1544 read 4
 *   0x1422b1548 g_1422b1548 read 4
 *   0x1422b154c g_1422b154c read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141bd7450 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141bd7450 vtable_141bd7450 [code]
 * interface:
 *   signature: void class_141bd7450__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140500b30_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140500b30_2) == 16, "");

struct class_141bd7450; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_8 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140500b30 class_141bd7450__vf3 (685 bytes)
// likely: that there is no result (heuristic)
void class_141bd7450__vf3(struct class_141bd7450 *this, uint64_t a2, struct s_140500b30_2 *a3)
{
    uint32_t v1, v2, v3, v4;
    void *v5, *v6;
    uint8_t v7;
    float v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = *(uint32_u *)&g_1422b1540;
    v2 = *(uint32_u *)&g_1422b1544;
    v3 = *(uint32_u *)&g_1422b1548;
    v4 = *(uint32_u *)&g_1422b154c;
    local_38 = v1;
    local_34 = v2;
    local_30 = v3;
    local_2c = v4;
    local_48 = v1;
    local_44 = v2;
    local_40 = v3;
    local_3c = v4;
    v5 = (void *)this->f0x10_64;
    VCALL(v5, 3)(v5, v3, &local_38, v1) /* likely */;
    v6 = (void *)this->f0x18_64;
    VCALL(v6, 3)(v6, a2, &local_48) /* likely */;
    v7 = this->f0x20_8;
    if (v7 == 0) {
        v8 = as_f32(local_48) + as_f32(local_38);
        v9 = as_f32(local_44) + as_f32(local_34);
        v10 = as_f32(local_40) + as_f32(local_30);
        v11 = as_f32(local_3c) + as_f32(local_2c);
    } else if (v7 == 1) {
        v8 = as_f32(local_38) - as_f32(local_48);
        v9 = as_f32(local_34) - as_f32(local_44);
        v10 = as_f32(local_30) - as_f32(local_40);
        v11 = as_f32(local_2c) - as_f32(local_3c);
    } else {
        if (v7 != 2) {
            if (v7 != 3) {
                if (v7 == 4) {
                    v12 = as_f32(local_44) * as_f32(local_34) + as_f32(local_48) * as_f32(local_38) + as_f32(local_40) * as_f32(local_30) + as_f32(local_3c) * as_f32(local_2c);
                    *(uint128_u *)a3 = ((uint128_t)as_u32(v12) << 96) | (((uint128_t)as_u32(v12) << 64) | (((uint64_t)as_u32(v12) << 32) | as_u32(v12)));
                    return;
                }
                sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Unknown folded math operation: %08x", v7) /* likely */;
                return;
            }
            v13 = as_f32(local_48);
            if (1e-5f > as_f32(as_u32(v13) & 0x7fffffff)) {
                if (!(0.0f > v13)) {
                    v13 = 1e-5f;
                } else {
                    v13 = -1e-5f;
                }
            }
            v14 = as_f32(local_44);
            a3->f0x0_f32 = as_f32(local_38) / v13;
            if (1e-5f > as_f32(as_u32(v14) & 0x7fffffff)) {
                if (!(0.0f > v14)) {
                    v14 = 1e-5f;
                } else {
                    v14 = -1e-5f;
                }
            }
            v15 = as_f32(local_40);
            a3->f0x4_f32 = as_f32(local_34) / v14;
            if (1e-5f > as_f32(as_u32(v15) & 0x7fffffff)) {
                if (!(0.0f > v15)) {
                    v15 = 1e-5f;
                } else {
                    v15 = -1e-5f;
                }
            }
            v16 = as_f32(local_3c);
            a3->f0x8_f32 = as_f32(local_30) / v15;
            if (1e-5f > as_f32(as_u32(v16) & 0x7fffffff)) {
                if (0.0f > v16) {
                    v16 = -1e-5f;
                } else {
                    v16 = 1e-5f;
                }
            }
            a3->f0xc_f32 = as_f32(local_2c) / v16;
            return;
        }
        v8 = as_f32(local_48) * as_f32(local_38);
        v9 = as_f32(local_44) * as_f32(local_34);
        v10 = as_f32(local_40) * as_f32(local_30);
        v11 = as_f32(local_3c) * as_f32(local_2c);
    }
    a3->f0x0_f32 = v8;
    a3->f0x4_f32 = v9;
    a3->f0x8_f32 = v10;
    a3->f0xc_f32 = v11;
    return;
}
