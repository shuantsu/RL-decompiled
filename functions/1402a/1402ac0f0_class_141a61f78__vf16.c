/* class_141a61f78::vf16 @ 0x1402ac0f0
 * name: class_141a61f78::vf16 (vtable); C name class_141a61f78__vf16
 * 711 bytes, 13 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ac171 sqrtf (import)
 *   0x1402ac1aa cosf (import)
 *   0x1402ac237 sqrtf (import)
 *   0x1402ac36a (indirect)
 *   0x1402ac375 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423afee4 g_1423afee4 read|write 4
 *   0x1423afee8 g_1423afee8 read|write 4
 *   0x1423afeec g_1423afeec read|write 4
 * class: class_141a61f78 (slot 16, introduced)
 * vtable slots:
 *   slot 16 of 0x141a61f78 vtable_141a61f78 [code]
 * interface:
 *   signature: void class_141a61f78__vf16(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ac0f0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ac0f0_3) == 12, "");

struct s_1402ac0f0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ac0f0_2) == 12, "");

struct class_141a61f78; /* likely: a class, its layout is in types.h */

// 0x1402ac0f0 class_141a61f78__vf16 (711 bytes)
// likely: that there is no result (heuristic)
void class_141a61f78__vf16(struct class_141a61f78 *this, void *a2, struct s_1402ac0f0_2 *a3, struct s_1402ac0f0_3 *a4)
{
    uint32_t v1, v2, v4;
    float v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32;
    uint128_t v15;
    void *v18;
    uint8_t local_b8[4];
    uint32_t local_b4;
    uint32_t local_ac;
    uint32_t local_a4;
    uint32_t local_9c;
    uint32_t local_94;
    uint32_t local_8c;

    v1 = *(uint32_u *)&g_1423afee8;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = v1;
        v3 = *(float_u *)&g_1423afee4;
    } else {
        v4 = v1 | 1;
        *(uint32_u *)&g_1423afee8 = v4;
        *(uint32_u *)&g_1423afee4 = 0x405db3d8;
        v2 = v4;
        v3 = 3.4641018f;
    }
    if (((uint8_t)v2 & 2) != 0) {
        v5 = *(float_u *)&g_1423afeec;
    } else {
        *(uint32_u *)&g_1423afee8 = v2 | 2;
        v5 = as_f32((uint32_t)cosf(0.5235988f) /* likely */);
        *(float_u *)&g_1423afeec = v5;
    }
    v6 = a4->f0x0_f32;
    v7 = a3->f0x0_f32;
    v8 = a3->f0x4_f32;
    v9 = a3->f0x8_f32;
    v10 = (v6 - v7) * 0.5f;
    v11 = (a4->f0x4_f32 - v8) * 0.5f;
    v12 = (a4->f0x8_f32 - v9) * 0.5f;
    v13 = v10 * v10;
    v14 = v11 * v11 + v13 + v12 * v12;
    if (0.0f > v14) {
        v15 = sqrtf(v14, v13) /* likely */;
    } else {
        v15 = (uint128_t)as_u32(f32_sqrt(v14));
    }
    v16 = v8 + a4->f0x4_f32;
    v17 = v9 + a4->f0x8_f32;
    v18 = *(ptr_u *)a2;
    local_ac = 0;
    local_9c = 0;
    v19 = v16 * 0.5f;
    v20 = v17 * 0.5f;
    local_8c = 0;
    v21 = (v7 + v6) * 0.5f;
    v22 = as_f32((uint32_t)v15) * 0.0f;
    v23 = as_f32((uint32_t)v15) * v3;
    v24 = v23 * v5;
    v25 = v23 * 0.5f;
    v26 = v19 * 0.0f + v21 * 0.0f + v20;
    v27 = v26 * 0.0f;
    v28 = v24 * 0.0f;
    v29 = v20 - v26 - v22;
    v30 = v19 - v27 - as_f32((uint32_t)v15);
    v31 = v21 - v27 - v22;
    v32 = v25 * 0.0f;
    local_b4 = as_u32(v30 + v32);
    local_a4 = as_u32(v30 + v24);
    local_94 = as_u32(v30 - v32);
    VTCALL(v18, 1)(a2, local_b8, 0, 0, v31 + v25, v29 + v32, v31 + v28, v29 + v28, v31 - v25, v29 - v32) /* likely */;
    return;
}
