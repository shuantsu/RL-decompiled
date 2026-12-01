/* class_141c53d78::vf84 @ 0x140657640
 * name: class_141c53d78::vf84 (vtable); C name class_141c53d78__vf84
 * 555 bytes, 40 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c53d78 (slot 84, overrides class_141a8acf0::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141c53d78 vtable_141c53d78 [code]
 * interface:
 *   signature: i64@rax class_141c53d78__vf84(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, r8, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c53d78; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0x80_64, f0x84_32, f0x88_32, f0x8c_32, f0x90_32, f0x94_32, f0x98_32, f0x9c_32, f0xa0_32, f0xa4_32, f0xa4_64, f0xa8_32, f0xac_32 */

struct s_140657640_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140657640_2) == 12, "");

struct s_140657640_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140657640_1) == 12, "");

// 0x140657640 class_141c53d78__vf84 (555 bytes)
// likely: the result (heuristic)
void *class_141c53d78__vf84(struct class_141c53d78 *this, struct s_140657640_1 *a2, struct s_140657640_2 *a3)
{
    uint32_t v1, v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23;

    v1 = this->f0x88_32;
    a3->f0x0_64 = this->f0x80_64;
    a3->f0x8_32 = v1;
    v2 = this->f0xac_32;
    a2->f0x0_64 = this->f0xa4_64;
    a2->f0x8_32 = v2;
    v3 = a2->f0x0_f32;
    if (v3 > this->f0x98_f32) {
        v3 = this->f0x80_f32;
        a2->f0x0_f32 = v3;
    }
    v4 = a2->f0x4_f32;
    if (v4 > this->f0x9c_f32) {
        v4 = this->f0x84_f32;
        a2->f0x4_f32 = v4;
    }
    v5 = a2->f0x8_f32;
    if (v5 > this->f0xa0_f32) {
        v5 = this->f0x88_f32;
        a2->f0x8_f32 = v5;
    }
    v6 = this->f0x80_f32;
    if (v3 > v6) {
        a2->f0x0_f32 = v6;
        v3 = v6;
    }
    v7 = this->f0x84_f32;
    if (v4 > v7) {
        a2->f0x4_f32 = v7;
        v4 = v7;
    }
    v8 = this->f0x88_f32;
    if (v5 > v8) {
        a2->f0x8_f32 = v8;
        v5 = v8;
    }
    v9 = this->f0x8c_f32;
    if (v3 > v9) {
        a2->f0x0_f32 = v9;
    }
    v10 = this->f0x90_f32;
    if (v4 > v10) {
        a2->f0x4_f32 = v10;
    }
    v11 = this->f0x94_f32;
    if (v5 > v11) {
        a2->f0x8_f32 = v11;
    }
    v12 = a3->f0x0_f32;
    v13 = this->f0x8c_f32;
    if (v13 > v12) {
        a3->f0x0_f32 = v13;
        v12 = v13;
    }
    v14 = a3->f0x4_f32;
    v15 = this->f0x90_f32;
    if (v15 > v14) {
        a3->f0x4_f32 = v15;
        v14 = v15;
    }
    v16 = a3->f0x8_f32;
    v17 = this->f0x94_f32;
    if (v17 > v16) {
        a3->f0x8_f32 = v17;
        v16 = v17;
    }
    v18 = this->f0x98_f32;
    if (v18 > v12) {
        a3->f0x0_f32 = v18;
        v12 = v18;
    }
    v19 = this->f0x9c_f32;
    if (v19 > v14) {
        a3->f0x4_f32 = v19;
        v14 = v19;
    }
    v20 = this->f0xa0_f32;
    if (v20 > v16) {
        a3->f0x8_f32 = v20;
        v16 = v20;
    }
    v21 = this->f0xa4_f32;
    if (v21 > v12) {
        a3->f0x0_f32 = v21;
    }
    v22 = this->f0xa8_f32;
    if (v22 > v14) {
        a3->f0x4_f32 = v22;
    }
    v23 = this->f0xac_f32;
    if (v23 > v16) {
        a3->f0x8_f32 = v23;
    }
    return (void *)a3 + 8;
}
