/* sub_141947120 @ 0x141947120
 * 716 bytes, 17 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141947160 (indirect)
 *   0x141947169 (indirect)
 *   0x1419471a2 (indirect)
 *   0x1419471b1 (indirect)
 *   0x1419471c1 (indirect)
 *   0x1419471d8 sub_141945f90
 *   0x141947232 (indirect)
 *   0x141947241 (indirect)
 *   0x14194736a sub_141945fe0
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_141947120(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141946e80_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141947120_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[72];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141947120_0) == 100, "");

// 0x141947120 sub_141947120 (716 bytes)
// likely: that there is no result (heuristic)
void sub_141947120(struct s_141947120_0 *a1)
{
    void *v1, *v2, *v4, *v7, *v9, *v12, *v16;
    uint128_t v3, v5, v6;
    float v8, v10, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint64_t v11, v14;
    uint16_t v13;
    uint32_t v15, v26, v27;
    uint8_t local_b8[16];
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    if (a1->f0x8_32 == 0) {
        return;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = (void *)VCALL(v1, 2)(v1) /* likely */;
    v3 = VCALL(v2, 14)(v2) /* likely */;
    v4 = (void *)a1->f0x10_64;
    *(uint64_u *)local_b8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_b8[8] = 0xff7fffff7f7fffff;
    local_a8 = 0xff7fffff;
    local_a4 = 0xff7fffff;
    v5 = VCALL(v4, 77)(v4, u128(0xff7fffff7f7fffff, 0x7f7fffff7f7fffff)) /* likely */;
    v6 = VCALL(v4, 78)(v4) /* likely */;
    v7 = (void *)a1->f0x0_64;
    v8 = as_f32((uint32_t)VCALL(v7, 32)(v7) /* likely */) + as_f32((uint32_t)v5) / as_f32((uint32_t)v6);
    v9 = (void *)a1 + 104;
    a1->f0x60_f32 = v8;
    sub_141945f90(v9, v8);
    v10 = a1->f0x60_f32;
    if (a1->f0x8_32 == 0) {
        return;
    }
    v11 = 0;
    do {
        v12 = *(ptr_u *)((void *)a1 + (v11 << 3) + 16);
        shadow_0 = v11;
        v13 = (uint16_t)VCALL(v12, 90)(v12) /* likely */;
        v14 = VCALL(v12, 89)(v12) /* likely */;
        if (v13 == 0) goto continue_b12;
        v15 = 0;
        v16 = (void *)(v14 + 24);
        do {
            shadow_0_4 = v15;
            v17 = *(float_u *)(v16 - 16);
            v18 = *(float_u *)(v16 - 24);
            v19 = *(float_u *)(v16 - 20);
            v20 = f32_max_x86(v17 - v10, as_f32((uint32_t)v3) * *(float_u *)v16 + v17);
            v21 = v18 + v10;
            v22 = f32_max_x86(v18 - v10, as_f32((uint32_t)v3) * *(float_u *)(v16 - 8) + v18);
            v23 = f32_max_x86(v19 - v10, as_f32((uint32_t)v3) * *(float_u *)(v16 - 4) + v19);
            v24 = v19 + v10;
            v25 = v17 + v10;
            if (v22 >= v21) {
                v22 = v21;
            }
            if (v23 >= v24) {
                v23 = v24;
            }
            if (v20 >= v25) {
                v20 = v25;
            }
            *(float_u *)&local_b8[12] = f32_max_x86(f32_max_x86(v18, -3.4028235e38f), v22);
            local_a8 = as_u32(f32_max_x86(f32_max_x86(v19, -3.4028235e38f), v23));
            local_a4 = as_u32(f32_max_x86(f32_max_x86(v17, -3.4028235e38f), v20));
            *(float_u *)local_b8 = f32_min_x86(f32_min_x86(v18, 3.4028235e38f), v22);
            *(float_u *)&local_b8[4] = f32_min_x86(f32_min_x86(v19, 3.4028235e38f), v23);
            *(float_u *)&local_b8[8] = f32_min_x86(f32_min_x86(v17, 3.4028235e38f), v20);
            sub_141945fe0(v9, local_b8, &shadow_0);
            v26 = v15 + 1;
            v15 = v26;
            v16 = v16 + 64;
        } while (v15 < v13);
    continue_b12:
        v27 = (uint32_t)v11 + 1;
        v11 = v27;
    } while (v27 < a1->f0x8_32);
    return;
}
