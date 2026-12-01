/* class_141c95e20::vf95 @ 0x14076eab0
 * name: class_141c95e20::vf95 (vtable); C name class_141c95e20__vf95
 * 204 bytes, 6 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14076eb10 sub_1407704a0
 *   0x14076eb50 sqrt (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c95e20 (slot 95, overrides sub_1402edbb0) [likely]
 * vtable slots:
 *   slot 95 of 0x141c95e20 vtable_141c95e20 [code]
 * interface:
 *   signature: i32@rax class_141c95e20__vf95(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf167 at 0x140543a15, through class_141b842f8::vf95
 * virtual caller (likely): class_141c95e20::vf97 at 0x14076e98c, through class_141c95e20::vf95
 */
struct class_141c95e20; /* likely: a class, its layout is in types.h; fields used here: f0x258_64 */

struct s_14076eab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076eab0_32) == 212, "");

// 0x14076eab0 class_141c95e20__vf95 (204 bytes)
// likely: the result (heuristic)
int32_t class_141c95e20__vf95(struct class_141c95e20 *this, void *a2, void *a3)
{
    uint32_t v1, v2;
    int32_t v3, v6;
    uint128_t v4, v5;
    uint8_t local_68[64];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(int32_u *)(this->f0x258_64 + 208) < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            sub_1407704a0(this, v2, 1, &shadow_0, &shadow_1, local_68, 0);
            v3 = v2 + 1;
            v1 = v1 + shadow_0 * shadow_1;
            v2 = v3;
        } while ((int32_t)v2 < *(int32_u *)(this->f0x258_64 + 208));
    }
    v4 = v_fconvert32to64x2((uint64_t)v_sitof32x4((uint128_t)v1));
    if (0.0 > as_f64((uint64_t)v4)) {
        v5 = sqrt(v4, 0.0) /* likely */;
    } else {
        v5 = v_fsqrt64x2(v4);
    }
    v6 = f32_to_i32_trunc((float)as_f64((uint64_t)v5));
    *(uint32_u *)a2 = v6;
    *(uint32_u *)a3 = v6;
    return 0;
}
