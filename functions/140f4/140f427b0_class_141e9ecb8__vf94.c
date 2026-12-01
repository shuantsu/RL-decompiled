/* class_141e9ecb8::vf94 @ 0x140f427b0
 * name: class_141e9ecb8::vf94 (vtable); C name class_141e9ecb8__vf94
 * 441 bytes, 13 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f427e2 sub_140410770
 *   0x140f427fc sub_1403ec340
 *   0x140f4289f sqrt (import)
 *   0x140f428e2 sub_1403a9c70
 *   0x140f428f5 (indirect)
 *   0x140f42914 sub_1403a9c70
 *   0x140f42925 (indirect)
 *   0x140f42934 sub_140324820
 *   0x140f42948 sub_140324820
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516918 g_142516918 read 8
 *   0x142517508 g_142517508 read 8
 * class: class_141e9ecb8 (slot 94, overrides class_141e9e9c0::vf94; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 94 of 0x141e9ecb8 vtable_141e9ecb8 [code]
 *   slot 94 of 0x141e9efb8 vtable_141e9efb8 [code]
 *   slot 94 of 0x141e9f2b8 vtable_141e9f2b8 [code]
 * interface:
 *   signature: void class_141e9ecb8__vf94(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f427b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f427b0_1) == 16, "");

struct s_140f427b0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f427b0_3) == 12, "");

struct s_140f427b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f427b0_2) == 12, "");

struct class_141e9ecb8; /* likely: a class, its layout is in types.h; fields used here: f0xd4_32, f0xd8_64, f0xe0_32, f0xe4_64, f0xec_32, f0x118_32 */

struct s_140f427b0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f427b0_32) == 16, "");

// 0x140f427b0 class_141e9ecb8__vf94 (441 bytes)
// likely: that there is no result (heuristic)
void class_141e9ecb8__vf94(struct class_141e9ecb8 *this, struct s_140f427b0_1 *a2, struct s_140f427b0_2 *a3, struct s_140f427b0_3 *a4)
{
    struct s_140f427b0_32 *v1;
    uint64_t v2, v5, v14, v15, v16, v17;
    float v3, v6, v7, v8, v9, v10;
    int32_t v4, v13;
    uint128_t v11, v12;
    uint8_t local_48[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    this->f0x118_32 = this->f0x118_32 | 1;
    v1 = (struct s_140f427b0_32 *)sub_140410770(local_48, a2);
    shadow_2 = (uint64_t)v1;
    sub_1403ec340((void *)this + 176, v1);
    this->f0xd8_64 = a3->f0x0_64;
    this->f0xe0_32 = a3->f0x8_32;
    this->f0xe4_64 = a4->f0x0_64;
    this->f0xec_32 = a4->f0x8_32;
    this->f0xd4_32 = 0;
    if ((int32_t)(v1->f0x8_32 - 1) >= 1) {
        v2 = 0;
        v3 = 0.0f;
        v4 = 0;
        do {
            v5 = v1->f0x0_64 + v2;
            v6 = *(float_u *)(v5 + 20) - *(float_u *)(v5 + 8);
            v7 = *(float_u *)(v5 + 16) - *(float_u *)(v5 + 4);
            v8 = *(float_u *)(v5 + 12) - *(float_u *)v5;
            v9 = v6 * v6;
            v10 = v8 * v8 + v7 * v7 + v9;
            v11 = v_fconvert32to64x2((uint64_t)as_u32(v10));
            if (0.0 > as_f64((uint64_t)v11)) {
                v12 = sqrt(v11, v10, v9) /* likely */;
            } else {
                v12 = v_fsqrt64x2(v11);
            }
            v3 = (float)as_f64((uint64_t)v12) + v3;
            this->f0xd4_f32 = v3;
            v13 = v4 + 1;
            v2 = v2 + 12;
            v4 = v13;
        } while (v4 < (int32_t)(v1->f0x8_32 - 1));
    }
    shadow_0 = 0;
    v14 = (uint64_t)this->vt->vf67;
    ((fn_t)v14)(this, sub_1403a9c70(this, *(uint64_u *)&g_142517508, 0), &shadow_0, 0) /* likely */;
    if (shadow_0 == 0) {
        v15 = (uint64_t)this->vt->vf67;
        ((fn_t)v15)(this, sub_1403a9c70(this, *(uint64_u *)&g_142516918, 0), 0, 0) /* likely */;
    }
    v1->f0x8_64 = 0;
    v16 = v1->f0x0_64;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        v1->f0x0_64 = 0;
    }
    a2->f0x8_64 = 0;
    v17 = a2->f0x0_64;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        a2->f0x0_64 = 0;
    }
    return;
}
