/* sub_14089e300 @ 0x14089e300
 * 683 bytes, 18 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089e361 (indirect)
 *   0x14089e38b (indirect)
 *   0x14089e3c8 tanf (import)
 *   0x14089e48d (indirect)
 *   0x14089e4b5 (indirect)
 *   0x14089e4e6 tanf (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * globals:
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 * interface:
 *   signature: void sub_14089e300(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140434480_1 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14089e300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
    union { uint32_t f0x108_32; float f0x108_f32; };
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    union { uint32_t f0x110_32; float f0x110_f32; };
    uint8_t f0x114_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089e300_0) == 277, "");

// 0x14089e300 sub_14089e300 (683 bytes)
// likely: that there is no result (heuristic)
void sub_14089e300(struct s_14089e300_0 *a1)
{
    float v1, v2, v4, v6, v12, v14, v15, v16;
    void *v3, *v5, *v13;
    uint128_t v7, v8, v9, v10, v11, v17, v18, v19, v20, v21, v22;
    uint8_t local_88[32];
    uint8_t local_68[32];

    if ((a1->f0x114_8 & 1) == 0) {
        return;
    }
    v1 = a1->f0x110_f32;
    v2 = a1->f0x10c_f32;
    v3 = (void *)a1->f0x100_64;
    if (!(v1 > 0.0f)) {
        if (v3 == NULL) {
            v4 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff0;
        } else {
            v4 = as_f32((uint32_t)VCALL(v3, 79)(v3) /* likely */);
        }
        v5 = (void *)a1->f0x100_64;
        if (v5 == NULL) {
            v6 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505fec;
        } else {
            v6 = as_f32((uint32_t)VCALL(v5, 78)(v5) /* likely */);
        }
        v7 = tanf(a1->f0x108_f32 * 3.1415927f / 360.0f) /* likely */;
        *(uint64_u *)&local_88[12] = 0;
        *(uint64_u *)&local_88[4] = 0;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)&local_68[16] = 0;
        *(uint32_u *)&local_68[28] = 0;
        v8 = *(uint128_u *)&local_88[16];
        *(uint128_u *)((void *)a1 + 352) = insert128(*(uint128_u *)local_88, as_u32(1.0f / as_f32((uint32_t)v7)), 0, 32);
        v9 = *(uint128_u *)&local_68[16];
        v10 = insert128(v_shuffle32x4(v8, v8, 1, 0, 6, 7), as_u32(v6 / as_f32((uint32_t)v7) / v4), 0, 32);
        v11 = insert128(v_shuffle32x4(v9, v9, 2, 0, 5, 7), as_u32(as_f32(as_u32(v2) ^ 0x80000000) * 0.999f), 0, 32);
        *(uint128_u *)((void *)a1 + 368) = v_shuffle32x4(v10, v10, 1, 0, 6, 7);
        *(uint64_u *)((void *)a1 + 384) = 0;
        *(uint64_u *)((void *)a1 + 392) = 0x3f8000003f7fbe77;
        *(uint128_u *)((void *)a1 + 400) = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    } else {
        if (v3 == NULL) {
            v12 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff0;
        } else {
            v12 = as_f32((uint32_t)VCALL(v3, 79)(v3) /* likely */);
        }
        v13 = (void *)a1->f0x100_64;
        if (v13 == NULL) {
            v14 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505fec;
        } else {
            v14 = as_f32((uint32_t)VCALL(v13, 78)(v13) /* likely */);
        }
        v15 = v1 / (v1 - v2);
        v16 = as_f32((uint32_t)tanf(a1->f0x108_f32 * 3.1415927f / 360.0f) /* likely */);
        *(uint64_u *)&local_88[12] = 0;
        *(uint64_u *)&local_68[12] = 0x3f800000;
        *(uint64_u *)&local_88[4] = 0;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)local_68 = 0;
        *(uint32_u *)&local_68[20] = 0;
        *(uint32_u *)&local_68[28] = 0;
        v17 = *(uint128_u *)&local_88[16];
        *(uint128_u *)((void *)a1 + 352) = insert128(*(uint128_u *)local_88, as_u32(1.0f / v16), 0, 32);
        v18 = *(uint128_u *)local_68;
        v19 = insert128(v_shuffle32x4(v17, v17, 1, 0, 6, 7), as_u32(v14 / v16 / v12), 0, 32);
        v20 = insert128(v_shuffle32x4(v18, v18, 2, 0, 5, 7), as_u32(v15), 0, 32);
        *(uint128_u *)((void *)a1 + 368) = v_shuffle32x4(v19, v19, 1, 0, 6, 7);
        v21 = *(uint128_u *)&local_68[16];
        v22 = insert128(v_shuffle32x4(v21, v21, 2, 0, 5, 7), as_u32(as_f32(as_u32(v2) ^ 0x80000000) * v15), 0, 32);
        *(uint128_u *)((void *)a1 + 384) = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
        *(uint128_u *)((void *)a1 + 400) = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    }
    return;
}
