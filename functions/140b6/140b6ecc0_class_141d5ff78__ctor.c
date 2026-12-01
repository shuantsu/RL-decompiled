/* class_141d5ff78::class_141d5ff78 @ 0x140b6ecc0
 * name: class_141d5ff78::class_141d5ff78 (vtable); C name class_141d5ff78__ctor
 * 1186 bytes, 9 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dd020, unwind sub_1419dd060, unwind sub_1419dd080
 * calls:
 *   0x140b6ed5c (indirect)
 *   0x140b6ee52 class_141bab118::class_141bab118
 *   0x140b6eea8 class_141c94568::class_141c94568
 *   0x140b6ef55 sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3a68 g_141ba3a68 stored
 *   0x141d5ff78 g_141d5ff78 stored
 *   0x141d5ffd0 g_141d5ffd0 stored
 *   0x141d60010 g_141d60010 stored
 *   0x141d60018 g_141d60018 stored
 *   0x141d60020 g_141d60020 stored
 * constructor candidate of class_141d5ff78 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d5ff78__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5ff78; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xb0_64, f0xe0_64, f0xe8_64, f0x130_32, f0x134_32, f0x138_32, f0x13c_32, f0x140_64, f0x148_32, f0x148_64, f0x14c_32, f0x150_32, f0x158_64, f0x160_32 */

struct s_140b6ecc0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6ecc0_2) == 12, "");

struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xd0_32, f0xd4_32, f0xd8_32, f0xdc_32, f0xe0_32, f0xe4_32, f0xe8_32, f0xec_32, f0xf0_32, … (26 in all) */

struct s_140b6ecc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[832];
    uint32_t f0x348_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6ecc0_32) == 844, "");

struct s_140b6ecc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6ecc0_33) == 8, "");

// 0x140b6ecc0 class_141d5ff78__ctor (1186 bytes)
// likely: the result (heuristic)
struct class_141d5ff78 *class_141d5ff78__ctor(struct class_141d5ff78 *this, struct class_141d5e630 *a2, struct s_140b6ecc0_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    struct s_140b6ecc0_32 *v1;
    uint64_t v2, v17;
    float v3, v4, v5, v6, v7, v8, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39;
    uint32_t v9, v10, v11, v12, v16;
    void *v13;
    int32_t v14, v15, v18, v19, v20;
    struct class_141d5e630 *v21;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)this;
    shadow_1 = 0;
    if (a10 != 0) {
        this->f0x8_64 = (uint64_t)&g_141d60018;
        this->f0xb0_64 = (uint64_t)&g_141d60020;
        this->f0x158_64 = (uint64_t)&g_141ba3a68;
        this->f0x160_32 = 0;
        shadow_1 = 1;
    }
    v1 = (struct s_140b6ecc0_32 *)a2->f0x40_64;
    v2 = VCALL(v1, 213)(v1) /* likely */;
    v3 = a2->f0xb8_f32;
    v4 = a2->f0xac_f32;
    v5 = a2->f0xb4_f32;
    v6 = a2->f0xa8_f32;
    v7 = a2->f0xb0_f32;
    v8 = a2->f0xa4_f32;
    local_c8 = as_u32(v8 - v7);
    local_c4 = as_u32(v6 - v5);
    local_c0 = as_u32(v4 - v3);
    local_bc = as_u32(v8 + v7);
    local_b8 = as_u32(v6 + v5);
    local_b4 = as_u32(v4 + v3);
    local_b0 = 1;
    v9 = a2->f0x18c_32;
    v10 = a3->f0x8_32;
    v11 = v10 << 2;
    v12 = v10 << 1;
    class_141bab118__ctor((struct class_141bab118 *)this, v12, v12, v11, v11, 0, (v9 & 0x4080000) != 0, (v9 >> 23) & 1, 0, a4, a2, &local_c8, v2, 0) /* likely */;
    v13 = (void *)this + 168;
    class_141c94568__ctor((struct class_141c94568 *)v13, this, a2, a8, a9, 1, (a2->f0x18c_32 >> 20) & 1, (*(uint32_u *)(a2->f0x40_64 + 840) >> 1) & 1, 0) /* likely */;
    this->vt = (void *)&g_141d5ff78;
    *(ptr_u *)v13 = (void *)&g_141d5ffd0;
    *(ptr_u *)((void *)this + *(int32_u *)(this->f0x8_64 + 4) + 8) = (void *)&g_141d60010;
    this->f0xe0_64 = a2->f0x40_64;
    this->f0xe8_64 = (uint64_t)a2;
    this->f0x130_32 = a2->f0x290_32;
    this->f0x134_32 = a2->f0x294_32;
    this->f0x138_32 = a6;
    this->f0x13c_32 = a7;
    shadow_2 = (uint64_t)&this->f0x140_64;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    if ((void *)&this->f0x140_64 != a3) {
        v14 = a3->f0x8_32;
        if (v14 >= 1) {
            this->f0x14c_32 = v14;
            this->f0x140_64 = sub_140324c10(0, (uint32_t)(v14 << 3), 8) /* likely */;
            v15 = a3->f0x8_32;
            if (v15 < 1) {
                v16 = v15;
            } else {
                v17 = 0;
                v18 = 0;
                do {
                    *(uint64_u *)(v17 + this->f0x140_64) = *(uint64_u *)(v17 + a3->f0x0_64);
                    v19 = v18 + 1;
                    v20 = a3->f0x8_32;
                    v17 = v17 + 8;
                    v18 = v19;
                } while (v18 < v20);
                v16 = v20;
            }
            this->f0x148_32 = v16;
        }
    }
    v21 = (struct class_141d5e630 *)this->f0xe8_64;
    v22 = v21->f0xec_f32;
    v23 = v21->f0xd8_f32;
    v24 = v21->f0xe8_f32;
    v25 = v21->f0xdc_f32;
    v26 = v23 * v22 - v25 * v24;
    v27 = v21->f0xfc_f32;
    v28 = v21->f0xf8_f32;
    v29 = v27 * v23 - v28 * v25;
    v30 = v27 * v24 - v28 * v22;
    v31 = v21->f0x10c_f32;
    v32 = v21->f0x108_f32;
    v33 = v31 * v23 - v32 * v25;
    v34 = v31 * v24 - v32 * v22;
    v35 = v31 * v28 - v32 * v27;
    v36 = v21->f0xe4_f32;
    v37 = v21->f0xf4_f32;
    v38 = v21->f0x104_f32;
    v39 = v21->f0xd4_f32;
    this->f0x150_32 = 0.0f > (v35 * v36 - v34 * v37 + v30 * v38) * v21->f0xd0_f32 - (v35 * v39 - v33 * v37 + v29 * v38) * v21->f0xe0_f32 + (v34 * v39 - v33 * v36 + v26 * v38) * v21->f0xf0_f32 - (v30 * v39 - v29 * v36 + v26 * v37) * v21->f0x100_f32;
    return this;
}
