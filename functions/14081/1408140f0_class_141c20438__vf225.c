/* class_141c20438::vf225 @ 0x1408140f0
 * name: class_141c20438::vf225 (vtable); C name class_141c20438__vf225
 * 891 bytes, 31 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140814150 sub_140324c10
 *   0x140814173 memcpy (import)
 *   0x140814183 sub_1403c4d50
 *   0x1408141a9 sub_1403963c0
 *   0x1408141be sub_140324820
 *   0x140814200 sub_14081a710
 *   0x14081421d sub_14081bc30
 *   0x14081426b sub_140809ec0
 *   0x140814368 sub_14073d160
 *   0x1408143a7 (indirect)
 *   0x140814411 sub_14073d160
 *   0x140814441 sub_14081c610
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141ca3ab0 u"WARNING! NULL PhysicsVolume in APawn::Reachable for %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 225, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 225 of 0x141c20438 vtable_141c20438 [code]
 *   slot 225 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 225 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 225 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 225 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 225 of 0x141eda310 vtable_141eda310 [code]
 *   slot 225 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 225 of 0x141edb440 vtable_141edb440 [code]
 *   slot 225 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 225 of 0x141edc570 vtable_141edc570 [code]
 *   slot 225 of 0x141edce08 vtable_141edce08 [code]
 *   slot 225 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i32@rax class_141c20438__vf225(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c20438::vf224 at 0x14081a2f9, through class_141c20438::vf225
 * virtual caller (likely): class_141c20438::vf223 at 0x14081b4af, through class_141c20438::vf225
 */
struct s_1408140f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408140f0_1) == 12, "");

struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x90_32, f0x94_32, f0x98_32, f0xc9_8, f0x1a0_64, f0x288_32, f0x2c8_32, f0x440_64 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_1408140f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408140f0_32) == 604, "");

// 0x1408140f0 class_141c20438__vf225 (891 bytes)
// likely: the result (heuristic)
int32_t class_141c20438__vf225(struct class_141c20438 *this, struct s_1408140f0_1 *a2, void *a3)
{
    uint8_t v1;
    uint64_t v2, v14, v16;
    float v3, v4, v5, v6, v7, v8, v9, v10, v12;
    uint32_t v11, v13;
    int32_t v15;
    uint8_t local_e8[8];
    uint8_t local_e0[8];
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[8];
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (this->f0x1a0_64 != 0) {
        v1 = this->f0xc9_8;
        if (v1 == 1 || (uint8_t)(v1 - 2) < 2) {
            v2 = sub_14081c610(this, a2, (void *)this + 144, 0, a3);
        } else if (v1 != 4) {
            if (v1 != 8) {
                local_b8 = 0;
                local_a8 = 0;
                *(uint64_u *)local_98 = 0;
                local_90 = 0x3f800000;
                local_8c = 0xffffffff;
                local_88 = 0;
                local_78 = 0;
                local_68 = 0;
                local_60 = 0;
                local_58 = 0xffffffff;
                local_54 = 0;
                sub_140809ec0(this, &local_c8);
                local_c0 = 0x3f800000;
                v3 = a2->f0x0_f32;
                v4 = this->f0x90_f32 - v3;
                v5 = this->f0x94_f32 - a2->f0x4_f32;
                v6 = this->f0x98_f32 - a2->f0x8_f32;
                v7 = v5 * v5 + v4 * v4 + v6 * v6;
                if (f32_unordered(v7, 1.0f) || f32_lessgreater(v7, 1.0f)) {
                    if (!(1e-8f > v7)) {
                        v8 = 1.0f / f32_sqrt(v7);
                        v9 = v8 * v4;
                        v5 = v8 * v5;
                        v6 = v8 * v6;
                    } else {
                        v9 = 0.0f;
                        v5 = 0.0f;
                        v6 = 0.0f;
                    }
                } else {
                    v9 = v4;
                }
                v10 = as_f32(local_c8);
                local_d8 = as_u32(v9 * v10 + v3);
                local_d4 = as_u32(v5 * v10 + a2->f0x4_f32);
                local_d0 = as_u32(v6 * v10 + a2->f0x8_f32);
                if ((uint32_t)sub_14073d160(*(uint64_u *)&g_1424ffc98, &local_b8, this, &local_d8, (void *)this + 144, 8838, &local_c8, 0) == 0) {
                    v11 = 0;
                    return v11;
                }
                if ((this->f0x2c8_32 & 0x1000) != 0) {
                    v11 = 1;
                    return v11;
                }
                v12 = *(float_u *)(this->f0x440_64 + 600);
                if (a3 != NULL) {
                    VCALL(a3, 80)(a3, shadow_3, &shadow_0) /* likely */;
                    v12 = v12 + as_f32(shadow_0);
                }
                *(float_u *)local_e8 = as_f32(local_d8) - 0.0f;
                *(float_u *)&local_e8[4] = as_f32(local_d4) - 0.0f;
                *(float_u *)local_e0 = as_f32(local_d0) - v12;
                if ((uint32_t)sub_14073d160(*(uint64_u *)&g_1424ffc98, &local_b8, this, local_e8, &local_d8, 8838, &local_c8, 0) != 0) {
                    v11 = 0;
                    return v11;
                }
                if (!(*(float_u *)&local_98[4] >= this->f0x288_f32)) {
                    v11 = 0;
                    return v11;
                }
                v11 = 1;
                return v11;
            }
            v2 = sub_14081bc30(this, a2, (void *)this + 144, 0, a3);
        } else {
            v2 = sub_14081a710(this, a2, (void *)this + 144, 0, a3);
        }
        v11 = v2;
        return v11;
    }
    if (this->f0x38_32 != -1) {
        sub_1403c4d50((void *)this + 72, local_e8);
        v13 = *(uint32_u *)local_e0;
    } else {
        *(uint64_u *)local_e8 = 0;
        *(uint32_u *)local_e0 = 16;
        *(uint32_u *)&local_e0[4] = 16;
        v14 = sub_140324c10(0, 32, 8) /* likely */;
        *(uint64_u *)local_e8 = v14;
        v15 = *(uint32_u *)local_e0;
        if (v15 == 0) {
            v13 = v15;
        } else {
            memcpy(v14, u"<uninitialized>", (int64_t)v15 << 1) /* likely */;
            v13 = *(uint32_u *)local_e0;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"WARNING! NULL PhysicsVolume in APawn::Reachable for %s", v13 != 0 ? *(uint64_u *)local_e8 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_e0 = 0;
    v16 = *(uint64_u *)local_e8;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    return 0;
}
