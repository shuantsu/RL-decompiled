/* class_141bd7100::vf2 @ 0x140501e30
 * name: class_141bd7100::vf2 (vtable); C name class_141bd7100__vf2
 * 306 bytes, 19 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140501e98 (indirect)
 *   0x140501eb1 (indirect)
 *   0x140501ef2 fmodf (import)
 *   0x140501f21 sub_14036f8c0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd7100 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141bd7100 vtable_141bd7100 [code]
 * interface:
 *   signature: i64@rax class_141bd7100__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd7100; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x10c_32, f0x110_32, f0x130_64, f0x138_32 */

struct s_140501e30_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140501e30_3) == 20, "");

struct s_140501e30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140501e30_32) == 52, "");

// 0x140501e30 class_141bd7100__vf2 (306 bytes)
// likely: the result (heuristic)
uint64_t class_141bd7100__vf2(struct class_141bd7100 *this, uint64_t a2, void *a3, struct s_140501e30_3 *a4)
{
    int32_t v1;
    struct s_140501e30_32 *v2;
    int64_t v3;
    uint128_t v4;
    float v5;
    void *v6, *v7;
    uint64_t v8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x138_32;
    if (v1 >= 1) {
        v2 = (struct s_140501e30_32 *)this->f0x130_64;
        v3 = 0;
        do {
            if (v2->f0x0_64 != a2) goto continue_140501e69;
            if ((uint64_t)v2 == 0xfffffffffffffff8) break;
            if ((int32_t)v2->f0x30_32 < 1) {
                *(uint32_u *)a3 = v2->f0x20_32;
                return 1;
            }
            v4 = (uint128_t)as_u32(a4->f0x10_f32 - v2->f0x1c_f32);
            v5 = v2->f0xc_f32;
            if (v5 > 0.0f) {
                if (v2->f0x8_32 == 1) {
                    v4 = fmodf(v4, v3) /* likely */;
                    if (0.0f > as_f32((uint32_t)v4)) {
                        v4 = insert128(v4, as_u32(as_f32((uint32_t)v4) + v5), 0, 32);
                    }
                }
                if (v2->f0x10_32 == 1) {
                    v4 = insert128(v4, as_u32(as_f32((uint32_t)v4) / v5), 0, 32);
                }
            }
            shadow_0 = 0;
            *(uint32_u *)a3 = (uint32_t)sub_14036f8c0((void *)v2 + 40, v4, &shadow_0, 0);
            return 1;
        continue_140501e69:
            v3 = v3 + 1;
            v2 = (void *)v2 + 64;
        } while (v3 < v1);
    }
    v6 = (void *)this->f0xf8_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (void *)VCALL(v6, 97)(v6, this->f0x10c_32, this->f0x110_32) /* likely */;
    v8 = VCALL(v7, 2)(v7, a2, a3, a4) /* likely */;
    return v8;
}
