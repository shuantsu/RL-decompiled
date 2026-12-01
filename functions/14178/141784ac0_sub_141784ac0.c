/* sub_141784ac0 @ 0x141784ac0
 * 781 bytes, 18 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141784b3c sub_14177ad10
 *   0x141784b4d sub_14177ace0
 *   0x141784b6f sub_141771df0
 *   0x141784b80 sub_14177ace0
 *   0x141784d10 sub_141784ac0
 *   0x141784d52 sub_14177bcf0
 *   0x141784d6c memcpy (import)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_142074030 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141784ac0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141784ac0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784ac0_2) == 16, "");

struct s_141784ac0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784ac0_1) == 52, "");

struct class_142074030; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x78_32 */

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_141784ac0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784ac0_32) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_141784ac0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784ac0_33) == 12, "");

// 0x141784ac0 sub_141784ac0 (781 bytes)
// likely: that there is no result (heuristic)
void sub_141784ac0(struct class_142074030 *this, struct s_141784ac0_1 *a2, struct s_141784ac0_2 *a3)
{
    void *v1;
    struct s_141784ac0_32 *v2;
    uint32_t v3, v7, v8, v23;
    struct s_141784ac0_33 *v4;
    float v5, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint64_t v6, v10, v21, v22, v24;
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint8_t local_c8[12];
    uint8_t local_bc[12];
    uint8_t local_b0[12];
    uint8_t local_a4[12];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    for (;;) {
        v1 = (void *)a2 + 12;
        v2 = (struct s_141784ac0_32 *)sub_14177ace0(sub_14177ad10(v1, local_c8, a2), local_bc, 0.5f);
        v3 = v2->f0x8_32;
        *(uint64_u *)local_d8 = v2->f0x0_64;
        local_d0 = v3;
        v4 = (struct s_141784ac0_33 *)sub_14177ace0(sub_141771df0(v1, local_b0, a2), local_a4, 0.5f);
        v5 = this->f0x20_f32 - *(float_u *)local_d8;
        v6 = v4->f0x0_64;
        v7 = v4->f0x8_32;
        this->f0x78_32 = this->f0x78_32 + 1;
        shadow_0 = as_u32(v5);
        v8 = shadow_0 & 0x7fffffff;
        *(uint64_u *)local_e8 = v6;
        local_e0 = v7;
        if (v8 > *(uint32_u *)local_e8) {
            if (v5 * this->f0x2c_f32 >= 0.0f) break;
        }
        v9 = this->f0x24_f32 - *(float_u *)&local_d8[4];
        v10 = *(uint64_u *)local_e8;
        shadow_0 = as_u32(v9);
        if ((shadow_0 & 0x7fffffff) > (uint32_t)(v10 >> 32)) {
            if (v9 * this->f0x30_f32 >= 0.0f) break;
        }
        v11 = this->f0x28_f32 - as_f32(local_d0);
        shadow_0 = as_u32(v11);
        if ((shadow_0 & 0x7fffffff) > v7) {
            if (v11 * this->f0x34_f32 >= 0.0f) break;
        }
        v12 = this->f0x30_f32;
        v13 = this->f0x34_f32;
        v14 = this->f0x3c_f32;
        v15 = this->f0x40_f32;
        v16 = *(float_u *)&local_e8[4];
        v17 = as_f32(local_e0);
        if (as_f32(as_u32(v12 * v11 - v13 * v9) & 0x7fffffff) > v15 * v16 + v14 * v17) break;
        v18 = this->f0x2c_f32;
        v19 = this->f0x38_f32;
        v20 = *(float_u *)local_e8;
        if (as_f32(as_u32(v13 * v5 - v18 * v11) & 0x7fffffff) > v19 * v17 + v15 * v20) break;
        if (as_f32((uint32_t)((uint128_t)as_u32(v18 * v9 - v12 * v5) & 0x7fffffff)) > v19 * v16 + v14 * v20) break;
        v21 = a2->f0x18_64 & 0xfffffffffffffffe;
        if (v21 != 0) goto continue_141784d10;
        this->f0x8_32 = this->f0x8_32 | 4;
        v22 = a2->f0x28_64;
        v23 = a2->f0x30_32;
        if (v22 == 0 || v23 == 0) break;
        if (a3->f0x4_32 + v23 > a3->f0x0_32) {
            sub_14177bcf0(a3, v23);
        }
        memcpy(a3->f0x8_64 + ((uint64_t)a3->f0x4_32 << 2), v22, (uint64_t)v23 << 2) /* likely */;
        a3->f0x4_32 = a3->f0x4_32 + v23;
        break;
    continue_141784d10:
        sub_141784ac0(this, v21, a3) /* likely */;
        v24 = a2->f0x18_64 & 0xfffffffffffffffe;
        a2 = (struct s_141784ac0_1 *)(v24 == 0 ? 0 : v24 + 56);
    }
    return;
}
