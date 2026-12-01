/* class_142011920::vf4 @ 0x1413e1aa0
 * name: class_142011920::vf4 (vtable); C name class_142011920__vf4
 * 725 bytes, 27 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e1ae4 sub_14141c610
 *   0x1413e1b32 (indirect)
 *   0x1413e1b7c sub_1413e1120
 *   0x1413e1b8e sub_1413e2340
 *   0x1413e1c02 sub_1413e28d0
 *   0x1413e1c26 sub_1413e2e30
 *   0x1413e1cdd floorf (import)
 *   0x1413e1cfc floorf (import)
 *   0x1413e1d11 sub_141370b50
 *   0x1413e1d4f (indirect)
 *   0x1413e1d61 __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * class: class_142011920 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x142011920 vtable_142011920 [code]
 * interface:
 *   signature: i64@rax class_142011920__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413e1aa0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    union { uint32_t f0xbc_32; float f0xbc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e1aa0_2) == 192, "");

struct s_1413e1aa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64; /* struct s_1413e1dc0_1 * */
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e1aa0_1) == 156, "");

struct class_142011920; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x30_64, f0x52_16, f0x60_32, f0x64_32, f0x68_32, f0x6c_32, f0x98_64, f0xb0_64, f0xb8_64 */

struct s_1413e1dc0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413e28d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413e1aa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e1aa0_32) == 16, "");

// 0x1413e1aa0 class_142011920__vf4 (725 bytes)
// likely: the result (heuristic)
uint64_t class_142011920__vf4(struct class_142011920 *this, struct s_1413e1aa0_1 *a2, struct s_1413e1aa0_2 *a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v6, v10, v11, v13, v14, v16, v17;
    uint64_t v4;
    int8_t v5;
    uint8_t v7;
    float v8, v12, v15, v18;
    struct s_1413e1aa0_32 *v9;
    void *v19;
    uint32_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;

    local_c8 = *(uint128_u *)a3;
    sub_14141c610(this, a2, a3, &local_c8, a4 | 0x20);
    v1 = a2->f0x8c_32;
    v2 = a2->f0x88_32;
    v3 = a2->f0x84_32;
    this->f0x60_32 = a2->f0x80_32;
    this->f0x64_32 = v3;
    this->f0x68_32 = v2;
    this->f0x6c_32 = v1;
    this->f0x52_16 = this->f0x52_16 & 0xfbff;
    v4 = this->vt->vf13(this, a3, a4) /* likely */;
    if (((uint8_t)a4 & 1) == 0) {
        return v4;
    }
    if (this->f0xb8_64 == 0) {
        return v4;
    }
    local_d8 = 0;
    if ((int8_t)a4 > -1 || this->f0x20_64 == 0) {
        local_b8 = *(uint128_u *)&a3->f0xa0_32;
        local_a8 = *(uint128_u *)&a3->f0xb0_32;
    } else {
        sub_1413e2340(this, a2, &local_b8, sub_1413e1120(a3));
    }
    v5 = this->f0x52_16;
    if ((v5 & 0x40) == 0) {
        v6 = (v5 & 0xc) == 4;
    } else {
        v6 = 2;
    }
    if ((uint8_t)sub_1413e28d0(this, this->f0x30_64, a2->f0x90_64, a2->f0x98_32, &local_b8, v5 > -1 ? v6 : v6 | 8, &local_d8) == 0) {
        v7 = 0;
    } else {
        v8 = a2->f0x98_f32;
        v7 = 1;
        if (f32_unordered(v8, 0.0f) || f32_lessgreater(v8, 0.0f)) {
            sub_1413e2e30(this);
        }
    }
    v4 = this->f0xb0_64;
    v9 = *(ptr_u *)v4;
    if ((v9->f0xf_8 & 0x10) == 0) {
        v10 = local_d8 & 7;
        if ((uint8_t)v10 != 3) {
            v4 = v10;
        } else {
            v11 = a3->f0xa4_32;
            v12 = a3->f0xac_f32;
            local_98 = a3->f0xa0_32;
            v13 = a3->f0xa8_32;
            local_94 = v11;
            v14 = a3->f0xb0_32;
            v15 = a3->f0xbc_f32;
            local_90 = v13;
            v16 = a3->f0xb4_32;
            local_88 = v14;
            v17 = a3->f0xb8_32;
            local_84 = v16;
            local_80 = v17;
            local_8c = (uint32_t)floorf(v9, v17) /* likely */;
            if (0.0f > v15) {
                v18 = -0.5f;
            } else {
                v18 = 0.5f;
            }
            local_7c = (uint32_t)floorf(v15 + v18) /* likely */;
            v4 = sub_141370b50((void *)this + 176, &local_98);
        }
    }
    v19 = (void *)this->f0x98_64;
    if (v19 != NULL && v7 != 0) {
        v4 = VCALL(v19, 3)(v19, (void *)this + 112) /* likely */;
    }
    return v4;
}
