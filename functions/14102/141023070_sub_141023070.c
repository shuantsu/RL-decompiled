/* sub_141023070 @ 0x141023070
 * 655 bytes, 28 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410231b7 sub_140fa4050
 *   0x141023243 sub_140fa4050
 *   0x14102329e sub_1410263f0
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141023070(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141023070_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141023070_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141023070_0) == 12, "");

struct s_141023070_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410263f0_0 * */
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141023070_2) == 16, "");

struct s_141023070_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[11];
    uint64_t f0x10_64; /* struct s_141023070_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141023070_32) == 24, "");

struct s_141023070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[7];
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
_Static_assert(sizeof(struct s_141023070_33) == 64, "");

struct s_141023070_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141023070_34) == 20, "");

struct s_1410263f0_0; /* likely: accessed elsewhere (types.h) */

// 0x141023070 sub_141023070 (655 bytes)
// likely: that there is no result (heuristic)
void sub_141023070(struct s_141023070_0 *a1, uint64_t a2, struct s_141023070_2 *a3)
{
    struct s_141023070_32 *v1;
    void *v2, *v7;
    uint64_t v3;
    struct s_141023070_33 *v4;
    float v5, v6, v9, v10;
    struct s_141023070_34 *v8;
    uint32_t v11;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    *(uint64_u *)shadow_1 = a2;
    v1 = (struct s_141023070_32 *)a1->f0x0_64;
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
        v4 = (struct s_141023070_33 *)v1->f0x10_64;
        v5 = a3->f0x8_f32;
        if (f32_lessgreater(v5, v4->f0x30_f32)) {
            if (f32_lessgreater(v5, v4->f0x34_f32)) {
                v6 = as_f32(0xffffffff);
                v7 = NULL;
            } else {
                v6 = v4->f0x3c_f32;
                v7 = (void *)v4 + 60;
            }
        } else {
            v6 = v4->f0x38_f32;
            v7 = (void *)v4 + 60;
        }
        if (!f32_lessgreater(v6, 3.4028235e38f)) {
            if (v4->f0x18_64 == 0) {
                v6 = 0.0f;
            } else {
                shadow_0 = v4->f0x28_32;
                shadow_3 = 0;
                sub_140fa4050((void *)v4 + 24, v5, &shadow_0, &shadow_3);
                v6 = as_f32(shadow_3);
                v4->f0x28_32 = shadow_0;
            }
            *(float_u *)((void *)v4 + ((uint64_t)v4->f0x14_8 << 2) + 48) = v5;
            *(float_u *)((void *)v4 + ((uint64_t)v4->f0x14_8 << 2) + 56) = v6;
            v4->f0x14_8 = v4->f0x14_8 ^ 1;
            v7 = (void *)v4 + 60;
            v8 = (void *)v4 + 24;
        } else {
            v8 = (void *)v4 + 24;
        }
        v9 = a3->f0xc_f32;
        if (!f32_lessgreater(v9, v4->f0x30_f32)) {
            v7 = (void *)v4 + 56;
        } else if (f32_lessgreater(v9, v4->f0x34_f32)) goto L_141023211;
        v10 = *(float_u *)v7;
        if (f32_lessgreater(v10, 3.4028235e38f)) {
            v11 = as_u32(v10);
            goto continue_b25;
        }
    L_141023211:
        if (v8->f0x0_64 == 0) {
            v11 = 0;
        } else {
            shadow_0 = v8->f0x10_32;
            shadow_3 = 0;
            sub_140fa4050(v8, v9, &shadow_0, &shadow_3);
            v11 = shadow_3;
            v8->f0x10_32 = shadow_0;
        }
        *(float_u *)((void *)v4 + ((uint64_t)v4->f0x14_8 << 2) + 48) = v9;
        *(uint32_u *)((void *)v4 + ((uint64_t)v4->f0x14_8 << 2) + 56) = v11;
        v4->f0x14_8 = v4->f0x14_8 ^ 1;
    continue_b25:
        sub_1410263f0(a3->f0x0_64, 1, v4->f0x4_32, v4->f0x8_32, v4->f0xc_8, v6, v11);
        v1 = (void *)v1 + 24;
    } while ((uint64_t)v1 != a1->f0x0_64 + (uint64_t)a1->f0x8_32 * 24);
    return;
}
