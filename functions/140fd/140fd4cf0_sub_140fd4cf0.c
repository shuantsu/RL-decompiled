/* sub_140fd4cf0 @ 0x140fd4cf0
 * 584 bytes, 25 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd4d13 sub_14100ac00
 *   0x140fd4dee sub_140faf190
 *   0x140fd4e4b sub_140fa4050
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_140fd4cf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd4cf0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd4cf0_1) == 12, "");

struct s_140fd4cf0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd4cf0_32) == 14, "");

struct s_140fd4cf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd4cf0_33) == 64, "");

// 0x140fd4cf0 sub_140fd4cf0 (584 bytes)
// likely: the result (heuristic)
uint128_t sub_140fd4cf0(void *a1, struct s_140fd4cf0_1 *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v11;
    uint8_t v2, v3;
    uint128_t v4, v9, v10;
    struct s_140fd4cf0_32 *v5;
    void *v6, *v12;
    float v7;
    struct s_140fd4cf0_33 *v8;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    sub_14100ac00(a2, &local_80, a3);
    v1 = local_80;
    if (v1 == a2->f0x0_64 + ((uint64_t)a2->f0x8_32 << 3)) {
        return 0;
    }
    v2 = *(uint8_t *)(*(uint64_u *)v1 + 12);
    if (v2 == 3) {
        v3 = v2;
        v4 = 0x3f800000;
    } else {
        v3 = v2 != 5 ? 2 : (uint32_t)v2;
        v4 = 0;
    }
    do {
        v5 = *(ptr_u *)v1;
        if (v5->f0x8_32 != a3) break;
        shadow_1 = 0;
        *(uint32_u *)local_78 = v5->f0x0_32;
        *(uint8_t *)&local_78[4] = v5->f0xd_8;
        sub_140faf190(a1, *(uint64_u *)local_78, a4, &shadow_1, 0);
        v6 = (void *)local_80;
        v7 = as_f32(shadow_1);
        v8 = *(ptr_u *)v6;
        if (f32_lessgreater(v7, v8->f0x30_f32)) {
            if (f32_lessgreater(v7, v8->f0x34_f32)) goto L_140fd4e22;
            v9 = v8->f0x3c_32;
        } else {
            v9 = v8->f0x38_32;
        }
        if (!f32_lessgreater(as_f32((uint32_t)v9), 3.4028235e38f)) {
        L_140fd4e22:
            if (v8->f0x18_64 == 0) {
                v9 = 0;
            } else {
                v10 = shadow_1;
                local_88 = v8->f0x28_32;
                local_84 = 0;
                sub_140fa4050((void *)v8 + 24, v10, &local_88, &local_84);
                v9 = local_84;
                v8->f0x28_32 = local_88;
            }
            *(float_u *)((void *)v8 + ((uint64_t)v8->f0x14_8 << 2) + 48) = v7;
            *(uint32_u *)((void *)v8 + ((uint64_t)v8->f0x14_8 << 2) + 56) = v9;
            v8->f0x14_8 = v8->f0x14_8 ^ 1;
            v6 = (void *)local_80;
        }
        if (v3 != 2) {
            if (v3 != 3) {
                if (v3 == 5) {
                    v4 = insert128(v9, as_u32(f32_max_x86(as_f32((uint32_t)v9), as_f32((uint32_t)v4))), 0, 32);
                } else {
                    v4 = insert128(0x3f800000, as_u32(1.0f * as_f32((uint32_t)v4) + 0.0f), 0, 32);
                }
            } else {
                v4 = insert128(v9, as_u32(as_f32((uint32_t)v9) * as_f32((uint32_t)v4) + 0.0f), 0, 32);
            }
        } else {
            v4 = insert128(0x3f800000, as_u32(1.0f * as_f32((uint32_t)v4) + as_f32((uint32_t)v9)), 0, 32);
        }
        v11 = a2->f0x8_32;
        v1 = (uint64_t)v6 + 8;
        v12 = (void *)a2->f0x0_64;
        local_80 = v1;
    } while (v1 != (uint64_t)v12 + (v11 << 3));
    return v4;
}
