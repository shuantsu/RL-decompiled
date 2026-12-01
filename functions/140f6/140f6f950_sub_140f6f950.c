/* sub_140f6f950 @ 0x140f6f950
 * 747 bytes, 36 blocks, 201 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6f9b4 sub_140f0cb10
 *   0x140f6f9c1 sub_140f4a310
 *   0x140f6fac0 sub_140f7ce70
 *   0x140f6fadb sub_140f7dca0
 *   0x140f6fb19 sub_140f7dca0
 *   0x140f6fb50 sub_140e9c8d0
 *   0x140f6fb67 sub_140e9c8d0
 *   0x140f6fb72 sub_140eec7f0
 *   0x140f6fb8f sub_140e9caf0
 *   0x140f6fb9f sub_140e9c8d0
 *   0x140f6fba9 sub_140eec7f0
 *   0x140f6fbc7 sub_1402d7bd0
 *   0x140f6fbe9 sub_140324c10
 * structure: 18 ifs, 0 switches, 2 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141ef04f0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_140f6f950(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef04f0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32 */

struct s_140f6f950_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64; /* pointer */
            uint32_t f0x40_32;
            uint16_t f0x44_16;
            uint8_t f0x46_8;
            uint8_t _pad_0x47[1];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[16];
            uint64_t f0x60_64; /* pointer */
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6f950_1) == 112, "");

struct s_140f6f950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6f950_32) == 33, "");

struct s_140f6f950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f6f950_34 * */
    uint8_t _pad_0x58[2112];
    uint64_t f0x898_64; /* struct s_140f6f950_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6f950_33) == 2208, "");

struct s_140f6f950_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f6f950_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6f950_34) == 136, "");

struct s_140f6f950_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint32_t f0x278_32;
    uint8_t _pad_0x27c[208];
    union { uint32_t f0x34c_32; float f0x34c_f32; };
    uint8_t _pad_0x350[8];
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6f950_35) == 860, "");

// 0x140f6f950 sub_140f6f950 (747 bytes)
// likely: the result (heuristic)
uint64_t sub_140f6f950(struct class_141ef04f0 *this, struct s_140f6f950_1 *a2)
{
    struct s_140f6f950_32 *v1;
    uint64_t v2, v3, v5, v12, v20, v22, v24, v28, v29;
    struct s_140f6f950_33 *v4;
    struct s_140f6f950_34 *v6;
    struct s_140f6f950_35 *v7;
    uint32_t v8, v15, v16, v18, v19;
    float v9;
    int32_t v10, v25, v26, v27;
    uint8_t v11, v13, v14;
    uint16_t v17, v21, v23;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_140f6f950_32 *)this->f0x78_64;
    v2 = (int32_t)this->f0x80_32;
    v3 = v2 * 192 + (uint64_t)v1;
    if ((uint64_t)v1 == v3) {
        return v2;
    }
    do {
        v4 = (struct s_140f6f950_33 *)sub_140f0cb10(v1->f0x10_64);
        if (v4 != NULL) {
            v5 = sub_140f4a310();
            if (v5 != 0) {
                v6 = (struct s_140f6f950_34 *)v4->f0x50_64;
                if (v6 == NULL) goto L_b7;
                while ((uint64_t)v6 != v5) {
                    v6 = (struct s_140f6f950_34 *)v6->f0x80_64;
                    if (v6 == NULL) goto L_b7;
                }
            }
            v7 = (struct s_140f6f950_35 *)v4->f0x898_64;
            if (v7 != NULL) {
                v8 = (v7->f0x278_32 >> 4) & 1;
                v9 = v7->f0x358_f32 / v7->f0x34c_f32 * 100.0f;
                v10 = f32_to_i32_nearest(-0.5f - (v9 + v9));
                v11 = -(uint8_t)((uint32_t)v10 >> 1);
                if (v8 == v1->f0x1c_32) {
                    v12 = 0;
                } else {
                    v1->f0x1c_32 = v8;
                    v12 = 1;
                }
                v13 = v1->f0x20_8;
                if (v11 == v13) {
                    v2 = (uint32_t)v12;
                    v14 = v13;
                    goto L_b21;
                }
                v1->f0x20_8 = v11;
                v2 = (uint32_t)(v12 + 1);
                v14 = v11;
                goto L_b21;
            }
        }
    L_b7:
        if (v1->f0x1c_32 == 0) {
            v15 = 0;
        } else {
            v1->f0x1c_32 = 0;
            v15 = 1;
        }
        if (v1->f0x20_8 == 0) {
            v16 = 0;
        } else {
            v1->f0x20_8 = 0;
            v16 = 1;
        }
        v2 = v16 + v15;
        v14 = 0;
    L_b21:
        if ((uint32_t)v2 == 0) goto continue_b33;
        v17 = v1->f0x8_16;
        v18 = v1->f0x1c_32;
        a2->f0x46_8 = 1;
        v19 = a2->f0x20_32 - a2->f0x30_32 + a2->f0x28_32;
        if (a2->f0x48_64 <= 1) {
            a2->f0x48_64 = 2;
        }
        sub_140f7ce70(a2, (uint32_t)(~(uint64_t)v19 - 1) & 1);
        if (a2->f0x30_64 - a2->f0x38_64 <= 1) {
            sub_140f7dca0(a2, 2);
        }
        a2->f0x30_64 = a2->f0x30_64 - 2;
        *(uint16_u *)a2->f0x30_64 = v17;
        *(uint32_u *)shadow_0 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        v20 = a2->f0x30_64 - a2->f0x38_64;
        *(uint16_u *)&shadow_0[4] = 4;
        if (v20 <= 7) {
            sub_140f7dca0(a2, 8);
        }
        *(uint64_u *)a2->f0x38_64 = *(uint64_u *)shadow_0;
        a2->f0x38_64 = a2->f0x38_64 + 8;
        a2->f0x40_32 = a2->f0x40_32 + 1;
        v21 = a2->f0x44_16;
        a2->f0x44_16 = v21 < 4 ? 4 : v21;
        sub_140e9c8d0(a2, 8, v14, 0);
        sub_140e9c8d0(a2, 6, v18 != 0, 0);
        v22 = sub_140eec7f0(a2, (uint16_t)v19);
        a2->f0x46_8 = 1;
        v23 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        sub_140e9caf0(a2, 6, (uint32_t)v22);
        sub_140e9c8d0(a2, 4, 9, 0);
        v24 = sub_140eec7f0(a2, v23);
        v25 = a2->f0x68_32;
        v26 = a2->f0x6c_32;
        v27 = v25 + 1;
        a2->f0x68_32 = v27;
        if (v27 > v26) {
            v28 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v26, 4);
            a2->f0x6c_32 = v28;
            v29 = a2->f0x60_64;
            if (v29 != 0 || (int32_t)v28 >= 1) {
                a2->f0x60_64 = sub_140324c10(v29, (uint32_t)(v28 << 2), 8) /* likely */;
            }
        }
        v2 = a2->f0x60_64;
        *(uint32_u *)(v2 + ((int64_t)v25 << 2)) = v24;
    continue_b33:
        v1 = (void *)v1 + 192;
    } while ((uint64_t)v1 != v3);
    return v2;
}
