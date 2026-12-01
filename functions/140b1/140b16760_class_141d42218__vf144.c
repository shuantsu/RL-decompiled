/* class_141d42218::vf144 @ 0x140b16760
 * name: class_141d42218::vf144 (vtable); C name class_141d42218__vf144
 * 477 bytes, 19 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dbfa0, unwind sub_1419dbfc0
 * calls:
 *   0x140b16795 sub_140af5a00
 *   0x140b167ab sub_14038f5c0
 *   0x140b167c0 class_141d47288::class_141d47288
 *   0x140b167ec sub_14038f5c0
 *   0x140b16808 class_141d47288::class_141d47288
 *   0x140b16818 class_141be70b0::class_141be70b0
 *   0x140b16916 sqrt (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141d47388 g_141d47388 stored
 *   0x141d47488 g_141d47488 stored
 * class: class_141d42218 (slot 144, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 144 of 0x141d42218 vtable_141d42218 [code]
 *   slot 144 of 0x141ecb690 vtable_141ecb690 [code]
 *   slot 144 of 0x141ed89f8 vtable_141ed89f8 [code]
 * interface:
 *   signature: i64@rax class_141d42218__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d42218; /* likely: a class, its layout is in types.h; fields used here: f0x260_64, f0x288_32, f0x2d0_8 */

struct s_140b16760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[98];
    uint8_t f0x62_8;
    uint8_t _pad_0x63[253];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    union { uint32_t f0x16c_32; float f0x16c_f32; };
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
    uint8_t f0x178_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b16760_32) == 377, "");

struct class_141d47288; /* likely: a class, its layout is in types.h */

struct class_141d47388; /* likely: a class, its layout is in types.h; fields used here: f0x3a4_32, f0x3a8_32, f0x3ac_32, f0x3b0_32, f0x3b4_32, f0x3b8_32, f0x3bc_32, f0x3c0_32 */

// 0x140b16760 class_141d42218__vf144 (477 bytes)
// likely: the result (heuristic)
uint64_t class_141d42218__vf144(struct class_141d42218 *this)
{
    struct s_140b16760_32 *v1, *v5;
    struct class_141be4af0 *v2;
    void *v3;
    uint32_t v4;
    float v6, v7, v8, v9, v10, v11, v12, v13;
    uint128_t v14, v15;
    struct class_141d47288 *v16;

    if ((int8_t)this->f0x2d0_8 > -1) {
        return 0;
    }
    if (this->f0x260_64 == 0) {
        return 0;
    }
    if ((int32_t)this->f0x288_32 >= 1) {
        sub_140af5a00(this, 0);
    }
    v1 = (struct s_140b16760_32 *)this->f0x260_64;
    if (v1->f0x62_8 != 0) {
        v1->f0x178_8 = 1;
        v2 = (struct class_141be4af0 *)sub_14038f5c0(976) /* likely */;
        if (v2 != NULL) {
            class_141d47288__ctor((struct class_141d47288 *)v2, this);
            v3 = (void *)v2 + 840;
            class_141be70b0__ctor((struct class_141be70b0 *)v3);
            v2->vt = (void *)&g_141d47388;
            *(ptr_u *)v3 = (void *)&g_141d47488;
            v4 = *(uint32_u *)((void *)v2 + 960) & 0xfffffffe;
            *(uint32_u *)((void *)v2 + 960) = v4;
            v5 = (struct s_140b16760_32 *)this->f0x260_64;
            if (v5 == NULL || v5->f0x62_8 != 2) {
                return (uint64_t)v2;
            }
            v6 = v5->f0x168_f32;
            v7 = v5->f0x164_f32;
            v8 = v5->f0x160_f32;
            v9 = (v5->f0x174_f32 - v6) * 0.5f;
            v10 = (v5->f0x170_f32 - v7) * 0.5f;
            v11 = (v5->f0x16c_f32 - v8) * 0.5f;
            *(float_u *)((void *)v2 + 932) = v11 + v8;
            v12 = v7 + v10;
            *(float_u *)((void *)v2 + 936) = v12;
            v13 = v6 + v9;
            *(float_u *)((void *)v2 + 940) = v13;
            *(float_u *)((void *)v2 + 944) = v11;
            *(float_u *)((void *)v2 + 948) = v10;
            *(float_u *)((void *)v2 + 952) = v9;
            v14 = v_fconvert32to64x2((uint64_t)as_u32(v11 * v11 + v10 * v10 + v9 * v9));
            if (0.0 > as_f64((uint64_t)v14)) {
                v15 = sqrt(v3, v14, v12, v13) /* likely */;
            } else {
                v15 = v_fsqrt64x2(v14);
            }
            *(float_u *)((void *)v2 + 956) = (float)as_f64((uint64_t)v15);
            *(uint32_u *)((void *)v2 + 960) = v4 | 1;
        }
        return (uint64_t)v2;
    }
    v16 = (struct class_141d47288 *)sub_14038f5c0(848) /* likely */;
    if (v16 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct class_141be4af0 *)class_141d47288__ctor(v16, this);
    }
    return (uint64_t)v2;
}
