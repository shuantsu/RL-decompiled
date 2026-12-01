/* class_141f1b750::vf3 @ 0x14105ed30
 * name: class_141f1b750::vf3 (vtable); C name class_141f1b750__vf3
 * 154 bytes, 9 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105ed93 (indirect)
 *   0x14105edb1 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1b750 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141f1b750 vtable_141f1b750 [code]
 * interface:
 *   signature: i32@rax class_141f1b750__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b750; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x30_64, f0xd8_8, f0xda_16, f0xe0_64 */

struct s_14105ed30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105ed30_32) == 16, "");

// 0x14105ed30 class_141f1b750__vf3 (154 bytes)
// likely: the result (heuristic)
int32_t class_141f1b750__vf3(struct class_141f1b750 *this, void *a2)
{
    uint16_t v1;
    struct s_14105ed30_32 *v2;
    uint32_t v3, v5, v6, v9;
    void *v4, *v7, *v8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0xd8_8 != 0) {
        return 17;
    }
    v1 = this->f0xda_16;
    v2 = (struct s_14105ed30_32 *)this->f0x30_64;
    v3 = *(uint32_u *)a2;
    shadow_0 = v3;
    v4 = (void *)v2->f0x8_64;
    if (v1 != 0) {
        v5 = v3;
        v6 = 45;
    } else if (*(uint16_u *)(v4 == NULL ? 320 : (uint64_t)v4 + 296) != 0) {
        v5 = v3;
        v6 = 45;
    } else {
        v7 = (void *)this->f0xe0_64;
        v6 = (uint32_t)VCALL(v7, 8)(v7, &shadow_0, v4, 320) /* likely */;
        v5 = shadow_0;
    }
    if (v5 != 0 && v6 == 45) {
        v8 = (void *)this->f0x8_64;
        v9 = (uint32_t)VCALL(v8, 3)(v8, &shadow_0) /* likely */;
        this->f0xd8_8 = v9 == 17;
        v6 = v9;
    }
    return v6;
}
