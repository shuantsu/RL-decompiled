/* class_141d321d8::vf79 @ 0x140ad0e50
 * name: class_141d321d8::vf79 (vtable); C name class_141d321d8__vf79
 * 958 bytes, 44 blocks, 209 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad0e8e (indirect)
 *   0x140ad0f00 sub_140afa360
 *   0x140ad0f42 sub_1402d7bd0
 *   0x140ad0f64 sub_140324c10
 *   0x140ad0fa9 sub_14094d1d0
 *   0x140ad105e (indirect)
 *   0x140ad10fb sub_1402d7bd0
 *   0x140ad111c sub_140324c10
 *   0x140ad11ed class_141d31e78::vf79
 * structure: 24 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d321d8 (slot 79, overrides class_141d31e78::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141d321d8 vtable_141d321d8 [code]
 * interface:
 *   signature: void class_141d321d8__vf79(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, v128 a3@xmm3)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d321d8; /* likely: a class, its layout is in types.h; fields used here: f0x188_64, f0x190_32, f0x198_8 */

struct s_140ad0e50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140ad0e50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad0e50_1) == 24, "");

struct s_140ad0e50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad0e50_32) == 40, "");

struct s_140ad0e50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad0e50_33) == 188, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ad0e50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1608];
    uint64_t f0x648_64; /* struct s_140ad0e50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad0e50_34) == 1616, "");

struct s_140ad0e50_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[672];
    uint64_t f0x2a8_64; /* struct s_140ad0e50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad0e50_35) == 688, "");

// 0x140ad0e50 class_141d321d8__vf79 (958 bytes)
// likely: that there is no result (heuristic)
void class_141d321d8__vf79(struct class_141d321d8 *this, struct s_140ad0e50_1 *a2, uint32_t a3, uint128_t a4)
{
    struct s_140ad0e50_32 *v1;
    uint64_t v2, v7, v13, v14, v26, v30, v31, v32, v33;
    int32_t v3, v6, v9, v10, v11, v12, v15, v25, v27, v28, v29, v34, v35;
    void *v4, *v8;
    struct s_140ad0e50_33 *v5, *v17;
    struct s_140ad0e50_34 *v16;
    struct s_140ad0e50_35 *v18;
    float v19, v20, v21, v22, v23, v24;
    uint8_t local_b8[16];
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((int32_t)this->f0x190_32 < 1) {
        return;
    }
    v1 = (struct s_140ad0e50_32 *)VCALL(a2, 19)(a2, this) /* likely */;
    if (v1 == NULL) {
        class_141d31e78__vf79((struct class_141d31e78 *)this, a2, a3, a4);
        return;
    }
    if ((int32_t)this->f0x190_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = (void *)this->f0x188_64;
            v5 = (struct s_140ad0e50_33 *)a2->f0x10_64;
            shadow_0 = 0;
            if ((uint32_t)sub_140afa360(v5, *(uint64_u *)(v4 + v2), &shadow_0) == 0) goto continue_b15;
            v6 = v1->f0x20_32;
            v7 = shadow_0;
            if (v6 >= 1) {
                v8 = (void *)v1->f0x18_64;
                v9 = 0;
                do {
                    if (*(uint64_u *)v8 == v7) goto continue_b15;
                    v10 = v9 + 1;
                    v8 = v8 + 8;
                    v9 = v10;
                } while (v9 < v6);
            }
            v11 = v1->f0x24_32;
            v12 = v6 + 1;
            v1->f0x20_32 = v12;
            if (v12 > v11) {
                v13 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v11, 8);
                v1->f0x24_32 = v13;
                v14 = v1->f0x18_64;
                if (v14 != 0 || (int32_t)v13 >= 1) {
                    v1->f0x18_64 = sub_140324c10(v14, (uint32_t)(v13 << 3), 8) /* likely */;
                }
                v7 = shadow_0;
            }
            *(uint64_u *)(v1->f0x18_64 + ((int64_t)v6 << 3)) = v7;
        continue_b15:
            v15 = v3 + 1;
            v2 = v2 + 8;
            v3 = v15;
        } while (v3 < (int32_t)this->f0x190_32);
    }
    if ((this->f0x198_8 & 1) == 0) {
        class_141d31e78__vf79((struct class_141d31e78 *)this, a2, a3, a4);
        return;
    }
    v16 = (struct s_140ad0e50_34 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    if (v16 == NULL) {
        class_141d31e78__vf79((struct class_141d31e78 *)this, a2, a3, a4);
        return;
    }
    v17 = (struct s_140ad0e50_33 *)a2->f0x10_64;
    v18 = (struct s_140ad0e50_35 *)v16->f0x648_64;
    v19 = v17->f0xa8_f32;
    v20 = v17->f0xac_f32;
    v21 = v17->f0xb0_f32;
    v22 = v17->f0xb4_f32;
    v23 = v17->f0xb8_f32;
    v24 = v17->f0xa4_f32;
    v25 = 0;
    v26 = 0;
    while (v18 != NULL) {
        VCALL(v18, 79)(v18, local_b8, 0) /* likely */;
        if (*(float_u *)local_b8 > v24 + v21 || v24 - v21 > *(float_u *)&local_b8[12]) goto continue_b34;
        if (*(float_u *)&local_b8[4] > v19 + v22) goto continue_b34;
        if (v19 - v22 > *(float_u *)local_a8) goto continue_b34;
        if (*(float_u *)&local_b8[8] > v20 + v23 || v20 - v23 > *(float_u *)&local_a8[4]) goto continue_b34;
        v27 = v1->f0x10_32;
        if (v25 >= v27) {
            v28 = v1->f0x14_32;
            v29 = v27 + 1;
            v1->f0x10_32 = v29;
            if (v29 > v28) {
                v30 = sub_1402d7bd0((uint32_t)v29, (uint32_t)v28, 40);
                v1->f0x14_32 = v30;
                v31 = v1->f0x8_64;
                if (v31 != 0 || (int32_t)v30 >= 1) {
                    v1->f0x8_64 = sub_140324c10(v31, (uint32_t)(v30 * 5) << 3, 8) /* likely */;
                }
            }
            v32 = v1->f0x8_64 + (int64_t)v27 * 40;
            if (v32 != 0) {
                *(uint128_u *)v32 = *(uint128_u *)local_b8;
                *(uint64_u *)(v32 + 16) = *(uint64_u *)local_a8;
                *(uint32_u *)(v32 + 24) = local_a0;
                *(ptr_u *)(v32 + 32) = v18;
            }
        } else {
            v33 = v1->f0x8_64 + v26;
            *(ptr_u *)(v33 + 32) = v18;
            *(uint128_u *)v33 = *(uint128_u *)local_b8;
            *(uint64_u *)(v33 + 16) = *(uint64_u *)local_a8;
            *(uint32_u *)(v33 + 24) = local_a0;
        }
        v25 = v25 + 1;
        v26 = v26 + 40;
    continue_b34:
        v18 = (struct s_140ad0e50_35 *)v18->f0x2a8_64;
    }
    v34 = v25;
    while (v34 < (int32_t)v1->f0x10_32) {
        v35 = v34 + 1;
        *(uint64_u *)(v1->f0x8_64 + (int64_t)v25 * 40 + 32) = 0;
        v34 = v35;
    }
    class_141d31e78__vf79((struct class_141d31e78 *)this, a2, a3, a4);
    return;
}
