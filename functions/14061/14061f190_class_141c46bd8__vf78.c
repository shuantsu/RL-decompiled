/* class_141c46bd8::vf78 @ 0x14061f190
 * name: class_141c46bd8::vf78 (vtable); C name class_141c46bd8__vf78
 * 468 bytes, 4 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061f1bc sub_140520bc0
 *   0x14061f1d5 sub_1402e6280
 *   0x14061f1fa sub_14060cf80
 *   0x14061f341 sub_1406228e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 * class: class_141c46bd8 (slot 78, overrides class_141c468e8::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c46bd8 vtable_141c46bd8 [code]
 * interface:
 *   signature: i32@rax class_141c46bd8__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14061f190_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14061f190_32 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061f190_1) == 64, "");

struct class_141c46bd8; /* likely: a class, its layout is in types.h; fields used here: f0x94_32, f0x98_32, f0x9c_32, f0xa0_32, f0xb8_32, f0xbc_32 */

struct s_14061f190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[176];
    union { uint32_t f0x198_32; float f0x198_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061f190_32) == 412, "");

// 0x14061f190 class_141c46bd8__vf78 (468 bytes)
// likely: the result (heuristic)
int32_t class_141c46bd8__vf78(struct class_141c46bd8 *this, struct s_14061f190_1 *a2)
{
    struct s_14061f190_32 *v1;
    void *v2;
    uint64_t v3, v4, v6;
    int32_t v5;
    uint32_t v7, v11, v15;
    float v8, v9, v10, v12, v13, v14, v16, v17, v18;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14061f190_32 *)a2->f0x10_64;
    v2 = (void *)v1 + 240;
    v3 = sub_140520bc0(v2, this);
    if (v3 != 0) {
        v4 = *(uint32_u *)v3;
    } else {
        v5 = (uint32_t)sub_1402e6280((void *)v1 + 224, 20);
        local_20 = v5;
        local_28 = (uint64_t)this;
        sub_14060cf80(v2, &shadow_0, &local_28, 0);
        *(uint32_u *)(v5 + v1->f0xe0_64) = 1;
        v4 = v5;
    }
    v6 = (int32_t)(v4 + 4) + v1->f0xe0_64;
    v7 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
    *(uint32_u *)&g_1423b0cec = v7;
    v8 = this->f0xa0_f32;
    v9 = this->f0x9c_f32;
    shadow_0 = (v7 & 0x7fffff) | 0x3f800000;
    v10 = as_f32(shadow_0);
    *(float_u *)v6 = (v10 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v10)))) * (v9 - v8) + v8;
    v11 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
    *(uint32_u *)&g_1423b0cec = v11;
    v12 = this->f0x98_f32;
    v13 = this->f0x94_f32;
    shadow_0 = (v11 & 0x7fffff) | 0x3f800000;
    v14 = as_f32(shadow_0);
    *(float_u *)(v6 + 4) = (v14 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v14)))) * (v13 - v12) + v12;
    v15 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
    *(uint32_u *)&g_1423b0cec = v15;
    v16 = this->f0xbc_f32;
    v17 = this->f0xb8_f32;
    shadow_0 = (v15 & 0x7fffff) | 0x3f800000;
    v18 = as_f32(shadow_0);
    *(float_u *)(v6 + 8) = (v18 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v18)))) * (v17 - v16) + (v16 + v1->f0x198_f32);
    a2->f0x38_64 = 1;
    *(uint32_u *)(v6 + 12) = (uint32_t)sub_1406228e0(this);
    return 0;
}
