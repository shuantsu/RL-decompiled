/* sub_140fa39b0 @ 0x140fa39b0
 * 691 bytes, 28 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa3b13 sub_140fa4050
 *   0x140fa3b94 sub_140fa4050
 *   0x140fa3bec (indirect)
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140fa39b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa39b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fa39b0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa39b0_0) == 12, "");

struct s_140fa39b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa39b0_2) == 16, "");

struct s_140fa39b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[11];
    uint64_t f0x10_64; /* struct s_140fa39b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa39b0_32) == 24, "");

struct s_140fa39b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa39b0_33) == 64, "");

struct s_140fa39b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa39b0_34) == 20, "");

struct s_140fa39b0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa39b0_35) == 12, "");

// 0x140fa39b0 sub_140fa39b0 (691 bytes)
// likely: that there is no result (heuristic)
void sub_140fa39b0(struct s_140fa39b0_0 *a1, uint64_t a2, struct s_140fa39b0_2 *a3)
{
    struct s_140fa39b0_32 *v1;
    void *v2, *v9, *v14, *v15;
    uint64_t v3;
    struct s_140fa39b0_33 *v4;
    float v5, v6, v8, v11, v12, v13;
    uint32_t v7;
    struct s_140fa39b0_34 *v10;
    struct s_140fa39b0_35 *v16;
    uint32_t local_98;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_80;
    uint16_t local_7c;
    uint32_t local_78;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    *(uint64_u *)shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    v1 = (struct s_140fa39b0_32 *)a1->f0x0_64;
    v2 = (void *)v1 + (uint64_t)a1->f0x8_32 * 24;
    if (v1 == v2) {
        return;
    }
    v3 = ((uint64_t)*(uint8_t *)&shadow_1[4] << 32) | (uint32_t)a2;
    for (;;) {
        if ((((uint64_t)v1->f0x4_8 << 32) | v1->f0x0_32) == v3) break;
        v1 = (void *)v1 + 24;
        if (v1 == v2) {
            return;
        }
    }
    do {
        if ((((uint64_t)v1->f0x4_8 << 32) | v1->f0x0_32) != v3) break;
        v4 = (struct s_140fa39b0_33 *)v1->f0x10_64;
        v5 = a3->f0xc_f32;
        local_7c = 2;
        local_78 = 0;
        v6 = v4->f0x30_f32;
        v7 = v4->f0x8_32;
        local_80 = v4->f0x4_32;
        if (f32_lessgreater(v5, v6)) {
            if (f32_lessgreater(v5, v4->f0x34_f32)) {
                v8 = as_f32(0xffffffff);
                v9 = NULL;
            } else {
                v8 = v4->f0x3c_f32;
                v9 = (void *)v4 + 60;
            }
        } else {
            v8 = v4->f0x38_f32;
            v9 = (void *)v4 + 60;
        }
        if (!f32_lessgreater(v8, 3.4028235e38f)) {
            if (v4->f0x18_64 == 0) {
                v8 = 0.0f;
            } else {
                shadow_3 = v4->f0x28_32;
                local_88 = 0;
                sub_140fa4050((void *)v4 + 24, v5, &shadow_3, &local_88);
                v8 = as_f32(local_88);
                v4->f0x28_32 = shadow_3;
            }
            *(float_u *)((void *)v4 + ((uint64_t)v4->f0x14_8 << 2) + 48) = v5;
            *(float_u *)((void *)v4 + ((uint64_t)v4->f0x14_8 << 2) + 56) = v8;
            v4->f0x14_8 = v4->f0x14_8 ^ 1;
            v9 = (void *)v4 + 60;
            v10 = (void *)v4 + 24;
        } else {
            v10 = (void *)v4 + 24;
        }
        v11 = a3->f0x8_f32;
        if (!f32_lessgreater(v11, v4->f0x30_f32)) {
            v9 = (void *)v4 + 56;
        } else if (f32_lessgreater(v11, v4->f0x34_f32)) goto L_140fa3b6c;
        v12 = *(float_u *)v9;
        if (f32_lessgreater(v12, 3.4028235e38f)) {
            v13 = v12;
            goto continue_b25;
        }
    L_140fa3b6c:
        if (v10->f0x0_64 == 0) {
            v13 = 0.0f;
        } else {
            shadow_3 = v10->f0x10_32;
            local_88 = 0;
            sub_140fa4050(v10, v11, &shadow_3, &local_88);
            v13 = as_f32(local_88);
            v10->f0x10_32 = shadow_3;
        }
        *(float_u *)((void *)v4 + ((uint64_t)v4->f0x14_8 << 2) + 48) = v11;
        *(float_u *)((void *)v4 + ((uint64_t)v4->f0x14_8 << 2) + 56) = v13;
        v4->f0x14_8 = v4->f0x14_8 ^ 1;
    continue_b25:
        v14 = (void *)a3->f0x0_64;
        v15 = *(ptr_u *)v14;
        local_90 = as_u32(v13 - v8);
        local_98 = as_u32(v13);
        VTCALL(v15, 9)(v14, &local_80, v7) /* likely */;
        v16 = (struct s_140fa39b0_35 *)shadow_0;
        v1 = (void *)v1 + 24;
    } while ((uint64_t)v1 != v16->f0x0_64 + (uint64_t)v16->f0x8_32 * 24);
    return;
}
