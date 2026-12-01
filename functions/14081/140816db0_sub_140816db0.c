/* sub_140816db0 @ 0x140816db0
 * 391 bytes, 15 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140816f0c sub_140816db0
 *   0x140816f1c sub_1408173d0
 * structure: 8 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140816db0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408103d0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140816db0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140816db0_1) == 188, "");

struct s_140816db0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140816db0_0) == 24, "");

struct s_140816db0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140816db0_3) == 16, "");

// 0x140816db0 sub_140816db0 (391 bytes)
// likely: the result (heuristic)
uint64_t sub_140816db0(struct s_140816db0_0 *a1, struct s_140816db0_1 *a2, void *a3, struct s_140816db0_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v8, v9, v11;
    int32_t v7;
    uint64_t v10, v12;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a2->f0xa4_f32;
    v2 = a2->f0xb0_f32;
    v3 = a2->f0xa8_f32;
    v4 = a2->f0xb4_f32;
    v5 = a2->f0xb8_f32;
    v6 = a2->f0xac_f32;
    if (!(v1 - v2 > a4->f0x0_f32)) {
        if (v1 + v2 > a4->f0x0_f32) {
            v7 = 0xffffffff;
            goto L_b10;
        }
        v7 = 0;
    } else {
        v7 = 4;
    }
    v8 = a4->f0x4_f32;
    if (!(v3 - v4 > v8)) {
        if (v3 + v4 > v8) {
            v7 = 0xffffffff;
            goto L_b10;
        }
    } else {
        v7 = (uint32_t)v7 | 2;
    }
    v9 = a4->f0x8_f32;
    if (!(v6 - v5 > v9)) {
        if (v6 + v5 > v9) {
            v7 = 0xffffffff;
        }
    } else {
        v7 = (uint32_t)v7 | 1;
    }
L_b10:
    v10 = a1->f0x10_64;
    if (v10 != 0) {
        if (v7 != -1) {
            v11 = a4->f0xc_f32 * 0.5f;
            local_3c = as_u32(v11);
            local_48 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)(((uint32_t)(v7 >> 1) & 2) - 1))) * v11 + a4->f0x0_f32);
            local_44 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)(((uint32_t)v7 & 2) - 1))) * v11 + a4->f0x4_f32);
            local_40 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(((uint64_t)((uint32_t)v7 & 1) << 1) - 1))) * v11 + a4->f0x8_f32);
            v12 = sub_140816db0(v10 + (int64_t)v7 * 24, a2, a3, &local_48) /* likely */;
            return v12;
        }
    }
    v12 = sub_1408173d0(a1, a2, a3, a4) /* likely */;
    return v12;
}
