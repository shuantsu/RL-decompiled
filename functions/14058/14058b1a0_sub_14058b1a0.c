/* sub_14058b1a0 @ 0x14058b1a0
 * 341 bytes, 13 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058b1ca (indirect)
 *   0x14058b1da (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c2078 g_1422c2078 read 4
 *   0x1422c207c g_1422c207c read 4
 * interface:
 *   signature: void sub_14058b1a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c076c0; /* likely: a class, its layout is in types.h; fields used here: f0xe2_8 */

// 0x14058b1a0 sub_14058b1a0 (341 bytes)
// likely: that there is no result (heuristic)
void sub_14058b1a0(void *a1, uint32_t a2, struct class_141c076c0 *a3, void *a4, uint64_t a5)
{
    void *v1, *v15;
    uint32_t v2, v5, v7, v8, v10, v11, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint128_t v3;
    uint64_t v4, v6, v9, v12, v14;
    uint8_t v26;

    v1 = (void *)a5;
    v2 = f32_to_i32_trunc(as_f32((uint32_t)a3->vt->vf78(a3) /* likely */));
    v3 = a3->vt->vf79(a3) /* likely */;
    v4 = a3->f0xe2_8;
    v5 = f32_to_i32_trunc(as_f32((uint32_t)v3));
    if (v5 != 0) {
        v6 = v5 - 1;
        v7 = (int32_t)(0x7c000000 - ((uint32_t)(v5 == 0 ? v4 : (uint64_t)(31 - clz32(v5))) << 26)) >> 31;
        if (v5 != 1) {
            v6 = (uint32_t)v6 == 0 ? v6 : (uint64_t)(31 - clz32((uint32_t)v6));
            v8 = 31 - (uint32_t)v6;
        } else {
            v8 = 32;
        }
    } else {
        v9 = v5 - 1;
        v7 = 0xffffffff;
        v6 = (uint32_t)v9 == 0 ? v9 : (uint64_t)(31 - clz32((uint32_t)v9));
        v8 = 31 - (uint32_t)v6;
    }
    v10 = (32 - v8) & ~v7;
    if (v2 != 0) {
        v11 = (int32_t)(0x7c000000 - ((uint32_t)(v2 == 0 ? v6 : (uint64_t)(31 - clz32(v2))) << 26)) >> 31;
        if (v2 != 1) {
            v12 = v2 - 1;
            v13 = 31 - (uint32_t)((uint32_t)v12 == 0 ? v12 : (uint64_t)(31 - clz32((uint32_t)v12)));
        } else {
            v13 = 32;
        }
    } else {
        v14 = v2 - 1;
        v11 = 0xffffffff;
        v13 = 31 - (uint32_t)((uint32_t)v14 == 0 ? v14 : (uint64_t)(31 - clz32((uint32_t)v14)));
    }
    v15 = a1 + v4 * 24;
    v16 = *(uint32_u *)v15;
    v17 = (32 - v13) & ~v11;
    v18 = *(uint32_u *)(v15 + 4);
    v19 = *(uint32_u *)&g_1422c207c - 1;
    v20 = v17 >= v10 ? v17 : v10;
    v21 = v19 >= v16 ? v19 : v16;
    v22 = *(uint32_u *)&g_1422c2078 - 1;
    v23 = v22 <= v18 ? v22 : v18;
    v24 = v20 - a2;
    if (v24 < v21) {
        v25 = v21;
    } else {
        v25 = v24 < v23 ? v24 : v23;
    }
    v26 = (uint8_t)(v20 - (v20 <= v25 ? v20 : v25)) & 0x1f;
    *(uint32_u *)a4 = lshr32(v2, v26);
    *(uint32_u *)v1 = lshr32(v5, v26);
    return;
}
