/* class_141e9e9c0::vf94 @ 0x140f42970
 * name: class_141e9e9c0::vf94 (vtable); C name class_141e9e9c0__vf94
 * 388 bytes, 11 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f4299f sub_1403ec340
 *   0x140f42a3f sqrt (import)
 *   0x140f42a82 sub_1403a9c70
 *   0x140f42a95 (indirect)
 *   0x140f42ab4 sub_1403a9c70
 *   0x140f42ac5 (indirect)
 *   0x140f42ad4 sub_140324820
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516918 g_142516918 read 8
 *   0x142517508 g_142517508 read 8
 * class: class_141e9e9c0 (slot 94, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 94 of 0x141e9e9c0 vtable_141e9e9c0 [code]
 *   slot 94 of 0x141e9f5b8 vtable_141e9f5b8 [code]
 * interface:
 *   signature: void class_141e9e9c0__vf94(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f42970_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140f42970_1) == 16, "");

struct s_140f42970_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f42970_3) == 12, "");

struct s_140f42970_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f42970_2) == 12, "");

struct class_141e9e9c0; /* likely: a class, its layout is in types.h; fields used here: f0xd4_32, f0xd8_64, f0xe0_32, f0xe4_64, f0xec_32 */

// 0x140f42970 class_141e9e9c0__vf94 (388 bytes)
// likely: that there is no result (heuristic)
void class_141e9e9c0__vf94(struct class_141e9e9c0 *this, struct s_140f42970_1 *a2, struct s_140f42970_2 *a3, struct s_140f42970_3 *a4)
{
    uint64_t v1, v4, v13, v14, v15;
    float v2, v5, v6, v7, v8, v9;
    int32_t v3, v12;
    uint128_t v10, v11;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    sub_1403ec340((void *)this + 176, a2);
    this->f0xd8_64 = a3->f0x0_64;
    this->f0xe0_32 = a3->f0x8_32;
    this->f0xe4_64 = a4->f0x0_64;
    this->f0xec_32 = a4->f0x8_32;
    this->f0xd4_32 = 0;
    if ((int32_t)(a2->f0x8_32 - 1) >= 1) {
        v1 = 0;
        v2 = 0.0f;
        v3 = 0;
        do {
            v4 = a2->f0x0_64 + v1;
            v5 = *(float_u *)(v4 + 20) - *(float_u *)(v4 + 8);
            v6 = *(float_u *)(v4 + 16) - *(float_u *)(v4 + 4);
            v7 = *(float_u *)(v4 + 12) - *(float_u *)v4;
            v8 = v5 * v5;
            v9 = v7 * v7 + v6 * v6 + v8;
            v10 = v_fconvert32to64x2((uint64_t)as_u32(v9));
            if (0.0 > as_f64((uint64_t)v10)) {
                v11 = sqrt(v10, v9, v8) /* likely */;
            } else {
                v11 = v_fsqrt64x2(v10);
            }
            v2 = (float)as_f64((uint64_t)v11) + v2;
            this->f0xd4_f32 = v2;
            v12 = v3 + 1;
            v1 = v1 + 12;
            v3 = v12;
        } while (v3 < (int32_t)(a2->f0x8_32 - 1));
    }
    shadow_0 = 0;
    v13 = (uint64_t)this->vt->vf67;
    ((fn_t)v13)(this, sub_1403a9c70(this, *(uint64_u *)&g_142517508, 0), &shadow_0, 0) /* likely */;
    if (shadow_0 == 0) {
        v14 = (uint64_t)this->vt->vf67;
        ((fn_t)v14)(this, sub_1403a9c70(this, *(uint64_u *)&g_142516918, 0), 0, 0) /* likely */;
    }
    a2->f0x8_64 = 0;
    v15 = a2->f0x0_64;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        a2->f0x0_64 = 0;
    }
    return;
}
