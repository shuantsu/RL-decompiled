/* sub_14178b690 @ 0x14178b690
 * 572 bytes, 13 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14178b6ec sub_141771df0
 *   0x14178b707 sub_141771df0
 *   0x14178b717 sub_141779e20
 *   0x14178b7ac sub_141771df0
 *   0x14178b7c8 sub_141771df0
 *   0x14178b7d8 sub_141779e20
 *   0x14178b8a6 acosf (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_14178b690(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14178b690_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178b690_1) == 12, "");

struct s_14178b690_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178b690_0) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_14178b690_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178b690_32) == 12, "");

struct s_14178b690_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178b690_33) == 12, "");

// 0x14178b690 sub_14178b690 (572 bytes)
// likely: that there is no result (heuristic)
void sub_14178b690(struct s_14178b690_0 *a1, struct s_14178b690_1 *a2, void *a3)
{
    void *v1, *v11;
    struct s_141771df0_1 *v2;
    struct s_14178b690_32 *v3;
    float v4, v5, v6, v7, v8, v15, v16, v17, v18, v20, v21, v22, v24, v25, v26;
    uint64_t v9, v10;
    struct s_141771df0_1 *v12;
    struct s_141771df0_1 *v13;
    struct s_14178b690_33 *v14;
    uint128_t v19;
    uint32_t v23;
    uint8_t local_68[8];
    uint32_t local_60;
    uint8_t local_58[8];
    uint32_t local_50;
    uint8_t local_48[12];
    uint8_t local_3c[12];
    uint8_t local_30[24];

    if (a3 != NULL) {
        v1 = a3 + (uint64_t)a1->f0x4_32 * 12;
        v2 = (struct s_141771df0_1 *)sub_141771df0(a3 + (uint64_t)a1->f0x0_32 * 12, local_58, v1);
        v3 = (struct s_14178b690_32 *)sub_141779e20(sub_141771df0(a3 + (uint64_t)a1->f0x8_32 * 12, local_48, v1), local_3c, v2);
        v4 = v3->f0x4_f32;
        v5 = v3->f0x0_f32;
        v6 = v3->f0x8_f32;
        v7 = v5 * v5 + v4 * v4 + v6 * v6;
        if (f32_lessgreater(v7, 0.0f)) {
            v8 = 1.0f / f32_sqrt(v7);
            v3->f0x0_f32 = v5 * v8;
            v3->f0x4_f32 = v4 * v8;
            v3->f0x8_f32 = v6 * v8;
        }
        v9 = v3->f0x0_64;
        local_60 = v3->f0x8_32;
        v10 = a2->f0x4_32;
        *(uint64_u *)local_68 = v9;
        v11 = a3 + v10 * 12;
        v12 = (struct s_141771df0_1 *)sub_141771df0(a3 + (uint64_t)a2->f0x0_32 * 12, local_3c, v11);
        v13 = (struct s_141771df0_1 *)sub_141771df0(a3 + (uint64_t)a2->f0x8_32 * 12, local_48, v11);
        v14 = (struct s_14178b690_33 *)sub_141779e20(v13, local_30, v12);
        v15 = v14->f0x4_f32;
        v16 = v14->f0x0_f32;
        v17 = v14->f0x8_f32;
        v18 = v16 * v16 + v15 * v15 + v17 * v17;
        if (!f32_lessgreater(v18, 0.0f)) {
            v19 = (uint128_t)as_u32(v15);
        } else {
            v20 = 1.0f / f32_sqrt(v18);
            v21 = v15 * v20;
            v14->f0x0_f32 = v16 * v20;
            v14->f0x4_f32 = v21;
            v14->f0x8_f32 = v17 * v20;
            v19 = (uint128_t)as_u32(v21);
        }
        v22 = *(float_u *)local_68;
        v23 = v14->f0x8_32;
        v24 = as_f32(local_60);
        *(uint64_u *)local_58 = v14->f0x0_64;
        v25 = v22 * *(float_u *)local_58;
        local_50 = v23;
        v26 = v25 + *(float_u *)&local_68[4] * *(float_u *)&local_58[4] + v24 * as_f32(local_50);
        if (!(v26 > 1.0f)) {
            if (v26 >= -1.0f) {
                acosf(v13, local_30, v12, v19) /* likely */;
            }
        }
    }
    return;
}
