/* class_141bab108::vf0 @ 0x1404b3340
 * name: class_141bab108::vf0 (vtable); C name class_141bab108__vf0
 * 472 bytes, 10 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141bab108 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141bab108 vtable_141bab108 [code]
 * interface:
 *   signature: i64@rax class_141bab108__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bab108; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x20_64 */

struct s_1404b3340_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b3340_2) == 12, "");

struct s_1404b3340_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b3340_1) == 36, "");

// 0x1404b3340 class_141bab108__vf0 (472 bytes)
// likely: the result (heuristic)
struct s_1404b3340_1 *class_141bab108__vf0(struct class_141bab108 *this, struct s_1404b3340_1 *a2, struct s_1404b3340_2 *a3)
{
    int32_t v1, v8, v11, v15, v17, v22;
    void *v2, *v5, *v13, *v18, *v20;
    float v3, v4, v7, v10;
    uint64_t v6, v12, v14, v19, v21, v23;
    uint32_t v9, v16;

    v1 = this->f0x8_32;
    v2 = (void *)this->f0x10_64;
    v3 = a3->f0x4_f32;
    v4 = a3->f0x0_f32;
    v5 = v2 + (int64_t)v1 * 12;
    v6 = *(uint64_u *)v5;
    v7 = a3->f0x8_f32;
    v8 = v1;
    v9 = v1;
    v10 = v4 * as_f32((uint32_t)v6) + v3 * as_f32((uint32_t)(v6 >> 32)) + v7 * *(float_u *)(v5 + 8);
    v11 = 0;
    do {
        v12 = ((int64_t)v8 << 4) + this->f0x20_64;
        v13 = (void *)(v12 + 8);
        if (*(int32_u *)v13 < 1) break;
        v14 = 0;
        v15 = 0;
        v16 = 1;
        do {
            v17 = *(uint32_u *)(v14 + *(uint64_u *)v12);
            v18 = v2 + (int64_t)v17 * 12;
            v19 = *(uint64_u *)v18;
            v20 = v18 + 8;
            if (!(v4 * as_f32((uint32_t)v19) + v3 * as_f32((uint32_t)(v19 >> 32)) + v7 * *(float_u *)v20 - v10 > 0.0001f)) {
                v9 = v9;
                v8 = v9;
            } else {
                this->f0x8_32 = v17;
                v21 = *(uint64_u *)v18;
                v3 = a3->f0x4_f32;
                v4 = a3->f0x0_f32;
                v7 = a3->f0x8_f32;
                v9 = v17;
                v10 = v4 * as_f32((uint32_t)v21) + v3 * as_f32((uint32_t)(v21 >> 32)) + v7 * *(float_u *)v20;
                v11 = v11 + 1;
                v16 = 0;
                v8 = v17;
            }
            v22 = v15 + 1;
            v14 = v14 + 4;
            v15 = v22;
        } while (v15 < *(int32_u *)v13);
    } while (v16 == 0 && v11 < 500);
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 0;
    a2->f0x20_32 = 0;
    v23 = this->f0x10_64 + (int64_t)(int32_t)this->f0x8_32 * 12;
    a2->f0x0_64 = *(uint64_u *)v23;
    a2->f0x8_32 = *(uint32_u *)(v23 + 8);
    return a2;
}
