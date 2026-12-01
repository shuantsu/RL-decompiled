/* class_141cb7e40::vf93 @ 0x14086e8b0
 * name: class_141cb7e40::vf93 (vtable); C name class_141cb7e40__vf93
 * 722 bytes, 14 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cf120
 * calls:
 *   0x14086e91e sub_14038ce70
 *   0x14086ea07 sub_14038f5c0
 *   0x14086ea91 sub_1402d2e70
 *   0x14086eaae (indirect)
 *   0x14086eb05 class_141cb45a0::class_141cb45a0
 *   0x14086eb3e __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x141cb46e0 g_141cb46e0 stored
 * class: class_141cb7e40 (slot 93, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 93 of 0x141cb7e40 vtable_141cb7e40 [code]
 * interface:
 *   signature: i64@rax class_141cb7e40__vf93(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9); result likely]
 *   summary: reads {rcx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb7e40; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xac_32, f0xc4_32, f0xc8_64, f0xd0_32, f0xd4_32, f0xd8_32, f0x100_64 */

struct s_14086e8b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086e8b0_32) == 156, "");

struct class_141cb46e0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32, f0x9c_32 */

struct s_1402d2e70_0; /* likely: accessed elsewhere (types.h) */

// 0x14086e8b0 class_141cb7e40__vf93 (722 bytes)
// likely: the result (heuristic)
uint64_t class_141cb7e40__vf93(struct class_141cb7e40 *this)
{
    struct s_14086e8b0_32 *v1, *v3;
    uint64_t v2, v4, v14;
    float v5, v7, v8, v10, v11, v12, v13;
    uint128_t v6;
    uint32_t v9, v16, v17, v18, v19, v20;
    struct class_141cb46e0 *v15;
    struct s_1402d2e70_0 *v21;
    void *v22;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[16];
    uint8_t local_a0[16];

    v1 = (struct s_14086e8b0_32 *)this->f0x90_64;
    if (v1 == NULL) {
        *(uint64_u *)local_c8 = 0;
        local_c0 = 0x3f800000;
        v2 = (uint64_t)local_c8;
    } else {
        v2 = sub_14038ce70((void *)v1 + 156, local_c8);
    }
    v3 = (struct s_14086e8b0_32 *)this->f0x90_64;
    v4 = *(uint64_u *)v2;
    v5 = *(float_u *)(v2 + 8);
    v6 = ((uint128_t)(uint32_t)(v4 >> 32) << 96) | (((uint128_t)(uint32_t)(v4 >> 32) << 64) | (((uint64_t)(uint32_t)(v4 >> 32) << 32) | (uint32_t)(v4 >> 32)));
    *(uint64_u *)local_c8 = v4;
    v7 = *(float_u *)local_c8;
    v8 = as_f32((uint32_t)(v4 >> 32)) * as_f32((uint32_t)(v4 >> 32)) + v7 * v7 + v5 * v5;
    if (!(v8 > 1e-8f)) {
        v9 = as_u32(v5);
    } else {
        v10 = 1.0f / f32_sqrt(v8);
        v7 = v7 * v10;
        v6 = insert128(v6, as_u32(as_f32((uint32_t)(v4 >> 32)) * v10), 0, 32);
        v5 = v5 * v10;
        v4 = v_shuffle32x4((uint128_t)as_u32(v7), v6, 0, 4, 1, 5);
        v9 = as_u32(v5);
    }
    if (v3 == NULL) {
        v11 = 0.0f;
        v12 = 0.0f;
        v13 = 0.0f;
    } else {
        v14 = v3->f0x90_64;
        v13 = as_f32(v3->f0x98_32);
        *(uint64_u *)local_c8 = v14;
        v11 = as_f32((uint32_t)(v14 >> 32));
        v12 = *(float_u *)local_c8;
    }
    v15 = (struct class_141cb46e0 *)sub_14038f5c0(160) /* likely */;
    *(ptr_u *)local_c8 = v15;
    if (v15 != NULL) {
        v16 = this->f0xd4_32;
        v17 = this->f0xd8_32;
        v18 = this->f0xd0_32;
        v19 = this->f0xac_32;
        local_b8 = this->f0xc8_64;
        if (((uint8_t)v19 & 1) == 0) {
            v20 = 0;
        } else {
            v20 = this->f0xc4_32;
        }
        v21 = (struct s_1402d2e70_0 *)sub_1402d2e70(local_b0, (void *)this + 176);
        v22 = (void *)this->vt->vf94(this, local_a0) /* likely */;
        class_141cb45a0__ctor((struct class_141cb45a0 *)v15, this->f0x90_64, this->f0x100_64, v22, v21, v20, local_b8, (v19 >> 4) & 1, (v19 >> 3) & 1, (v19 >> 5) & 1, (v19 >> 6) & 1, v18, v17, v16);
        v15->vt = (void *)&g_141cb46e0;
        v15->f0x90_64 = v4;
        v15->f0x98_32 = v9;
        v15->f0x9c_f32 = v11 * as_f32((uint32_t)v6) + v12 * v7 + v13 * v5;
    }
    return (uint64_t)v15;
}
