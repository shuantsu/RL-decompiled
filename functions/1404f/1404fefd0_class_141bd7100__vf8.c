/* class_141bd7100::vf8 @ 0x1404fefd0
 * name: class_141bd7100::vf8 (vtable); C name class_141bd7100__vf8
 * 380 bytes, 18 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ff03b (indirect)
 *   0x1404ff054 (indirect)
 *   0x1404ff0a7 fmodf (import)
 *   0x1404ff0de sub_1402d2ec0
 *   0x1404ff0fd sub_1404fbc20
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd7100 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141bd7100 vtable_141bd7100 [code]
 * interface:
 *   signature: i64@rax class_141bd7100__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bd7100::vf1 at 0x140504859, through class_141bd7100::vf8
 */
struct class_141bd7100; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x10c_32, f0x110_32, f0x150_64, f0x158_32 */

struct s_1404fefd0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fefd0_3) == 20, "");

struct s_1404fefd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fefd0_32) == 60, "");

struct s_1404fbc20_1; /* likely: accessed elsewhere (types.h) */

// 0x1404fefd0 class_141bd7100__vf8 (380 bytes)
// likely: the result (heuristic)
uint64_t class_141bd7100__vf8(struct class_141bd7100 *this, uint64_t a2, void *a3, struct s_1404fefd0_3 *a4)
{
    int32_t v1;
    struct s_1404fefd0_32 *v2;
    int64_t v3;
    uint128_t v4;
    float v5;
    void *v6, *v7;
    uint64_t v8;
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_5c[16];
    uint8_t local_4c[20];

    v1 = this->f0x158_32;
    if (v1 >= 1) {
        v2 = (struct s_1404fefd0_32 *)this->f0x150_64;
        v3 = 0;
        do {
            if (v2->f0x0_64 != a2) goto continue_1404ff00c;
            if ((uint64_t)v2 == 0xfffffffffffffff8) break;
            if ((int32_t)v2->f0x38_32 < 1) {
                *(uint128_u *)a3 = *(uint128_u *)((void *)v2 + 32);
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
            local_68 = 0;
            local_60 = 0;
            sub_1402d2ec0(local_5c, &local_68);
            *(uint128_u *)a3 = *(uint128_u *)sub_1404fbc20((void *)v2 + 48, local_4c, v4, local_5c, 0);
            return 1;
        continue_1404ff00c:
            v3 = v3 + 1;
            v2 = (void *)v2 + 72;
        } while (v3 < v1);
    }
    v6 = (void *)this->f0xf8_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (void *)VCALL(v6, 97)(v6, this->f0x10c_32, this->f0x110_32) /* likely */;
    v8 = VCALL(v7, 1)(v7, a2, a3, a4) /* likely */;
    return v8;
}
