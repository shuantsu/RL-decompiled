/* class_141cc35a8::vf99 @ 0x14085c2e0
 * name: class_141cc35a8::vf99 (vtable); C name class_141cc35a8__vf99
 * 335 bytes, 21 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14085c309 sub_1406ce300
 *   0x14085c35f rand (import)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141cc35a8 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cc35a8 vtable_141cc35a8 [code]
 * interface:
 *   signature: void class_141cc35a8__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc35a8; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0x110_64, f0x118_32, f0x160_64, f0x168_32 */

struct s_14085c2e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085c2e0_32) == 16, "");

struct s_14085c2e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14085c2e0_34 * */
    uint8_t _pad_0x58[176];
    uint64_t f0x108_64; /* pointer */
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085c2e0_33) == 276, "");

struct s_14085c2e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14085c2e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085c2e0_34) == 136, "");

// 0x14085c2e0 class_141cc35a8__vf99 (335 bytes)
// likely: that there is no result (heuristic)
void class_141cc35a8__vf99(struct class_141cc35a8 *this)
{
    struct s_14085c2e0_33 *v1;
    uint64_t v2, v7, v8;
    struct s_14085c2e0_34 *v3;
    int32_t v4, v6;
    void *v5;
    float v9;

    if (this->f0x118_32 == 0) {
        this->f0x160_64 = 0;
        return;
    }
    v1 = *(ptr_u *)*(uint64_u *)(this->f0x110_64 + 8);
    if (v1 == NULL) {
        this->f0x160_64 = 0;
        return;
    }
    v2 = sub_1406ce300();
    if (v2 != 0) {
        v3 = (struct s_14085c2e0_34 *)v1->f0x50_64;
        if (v3 == NULL) {
            this->f0x160_64 = 0;
            return;
        }
        while ((uint64_t)v3 != v2) {
            v3 = (struct s_14085c2e0_34 *)v3->f0x80_64;
            if (v3 == NULL) {
                this->f0x160_64 = 0;
                return;
            }
        }
    }
    v4 = v1->f0x110_32;
    if (v4 == 0) {
        this->f0x160_64 = 0;
        return;
    }
    v5 = (void *)this->f0xf0_64;
    if ((*(uint8_t *)(v5 + 16) & 1) == 0) {
        if ((*(uint8_t *)(v5 + 80) & 1) != 0) {
            this->f0x160_64 = *(uint64_u *)v1->f0x108_64;
            return;
        }
        if ((*(uint8_t *)(v5 + 144) & 1) != 0) {
            this->f0x160_64 = *(uint64_u *)(v1->f0x108_64 + ((int64_t)v4 << 3) - 8);
            return;
        }
        if ((*(uint8_t *)(v5 + 208) & 1) == 0) {
            return;
        }
        v6 = this->f0x168_32;
        if (v6 < 0 || v6 >= v4) {
            this->f0x160_64 = 0;
            return;
        }
        v7 = v6;
    } else {
        v8 = rand((int64_t)v4) /* likely */;
        v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v1->f0x110_32 - 1))) * (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v8)) / 32767.0f);
        v7 = (int64_t)(int32_t)f32_to_i32_nearest(v9 + v9 + 0.5f) >> 1;
    }
    this->f0x160_64 = *(uint64_u *)(v1->f0x108_64 + (v7 << 3));
    return;
}
