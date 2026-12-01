/* class_14200ef88::vf9 @ 0x141447d50
 * name: class_14200ef88::vf9 (vtable); C name class_14200ef88__vf9
 * 541 bytes, 5 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141447d96 (indirect)
 *   0x141447dd0 (indirect)
 *   0x141447e33 (indirect)
 *   0x141447e56 (indirect)
 *   0x141447f4c (indirect)
 *   0x141447f5a __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * class: class_14200ef88 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x14200ef88 vtable_14200ef88 [code]
 * interface:
 *   signature: void class_14200ef88__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200ef88; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_64, f0x38_32 */

struct s_141447d50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141447d50_1) == 16, "");

struct s_141447d50_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141447d50_32) == 8, "");

struct s_141447d50_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141447d50_33) == 8, "");

struct s_141447d50_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141447d50_34) == 8, "");

// 0x141447d50 class_14200ef88__vf9 (541 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void class_14200ef88__vf9(struct class_14200ef88 *this, struct s_141447d50_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2, *v4, *v13, *v22;
    struct s_141447d50_32 *v3;
    uint128_t v5, v6, v7, v8, v9, v10;
    struct s_141447d50_33 *v11;
    float v12, v14, v16, v17, v18, v19, v20, v21;
    struct s_141447d50_34 *v15;
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = (void *)(uint64_t)this->vt;
    *(uint64_u *)local_78 = 0x3f800000;
    *(uint64_u *)&local_78[8] = 0;
    *(uint64_u *)local_68 = 0x3f80000000000000;
    *(uint64_u *)&local_68[8] = 0;
    if ((uint8_t)((struct class_14200ef88_vtbl *)v1)->vf10(this, 1.0f) /* likely */ == 0) {
        v2 = (void *)this->f0x8_64;
        v3 = (struct s_141447d50_32 *)VCALL(v2, 5)(v2, local_88) /* likely */;
        v4 = (void *)this->f0x8_64;
        v5 = v_sitof32x4((uint128_t)(this->f0x20_32 - this->f0x18_32));
        v6 = insert128(v5, as_u32(as_f32((uint32_t)v5) / (float)(int64_t)(uint64_t)v3->f0x0_32), 0, 32);
        v7 = v_sitof32x4((uint128_t)(this->f0x24_32 - this->f0x1c_32));
        v8 = v_shuffle32x4(v6, v6, 0, 0, 4, 4);
        v9 = insert128(v7, as_u32(as_f32((uint32_t)v7) / (float)(int64_t)(uint64_t)v3->f0x4_32), 0, 32);
        *(uint128_u *)local_78 = v_fmul32x4(*(uint128_u *)local_78, v8);
        v10 = v_shuffle32x4(v9, v9, 0, 0, 4, 4);
        *(uint128_u *)local_68 = v_fmul32x4(*(uint128_u *)local_68, v10);
        v11 = (struct s_141447d50_33 *)VCALL(v4, 5)(v4, local_88, v8, v10) /* likely */;
        v12 = (float)(int64_t)(uint64_t)v11->f0x0_32;
        v13 = (void *)this->f0x8_64;
        v14 = (float)(int64_t)(uint64_t)v11->f0x4_32;
        v15 = (struct s_141447d50_34 *)VCALL(v13, 5)(v13, local_80) /* likely */;
        v16 = *(float_u *)&local_78[12] + (as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x28_32)) - (float)(int64_t)(uint64_t)v15->f0x0_32 * 0.5f) / v12;
        v17 = *(float_u *)&local_78[4];
        v18 = *(float_u *)&local_68[12] + (as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x2c_32)) - (float)(int64_t)(uint64_t)v15->f0x4_32 * 0.5f) / v14;
        v19 = *(float_u *)local_78;
        *(float_u *)local_78 = v19 + v19;
        v20 = *(float_u *)&local_78[8];
        *(float_u *)&local_78[4] = v17 + v17;
        v21 = *(float_u *)&local_68[4];
        *(float_u *)&local_78[12] = v16 + v16;
        *(float_u *)&local_78[8] = v20 + v20;
        *(float_u *)local_68 = *(float_u *)local_68 * -2.0f;
        *(float_u *)&local_68[8] = *(float_u *)&local_68[8] * -2.0f;
        *(float_u *)&local_68[4] = v21 * -2.0f;
        *(float_u *)&local_68[12] = v18 * -2.0f;
    } else {
        *(uint64_u *)local_78 = 0x40000000;
        *(uint64_u *)&local_78[8] = 0xbf80000000000000;
        *(uint64_u *)local_68 = 0xc000000000000000;
        *(uint64_u *)&local_68[8] = 0x3f80000000000000;
    }
    v22 = (void *)a2->f0x8_64;
    VCALL(v22, 54)(v22, a3, a4, local_78, this->f0x38_32, this->f0x30_64) /* likely */;
    return;
}
