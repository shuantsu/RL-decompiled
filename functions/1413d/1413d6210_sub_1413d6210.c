/* sub_1413d6210 @ 0x1413d6210
 * 706 bytes, 20 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d629c (indirect)
 *   0x1413d6305 sub_1413d5b50
 *   0x1413d63bc (indirect)
 *   0x1413d63d8 (indirect)
 *   0x1413d63f0 memset (import)
 *   0x1413d642c (indirect)
 *   0x1413d6468 (indirect)
 *   0x1413d64af (indirect)
 *   0x1413d64b9 __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1413d6210(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d6210_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d6210_1) == 56, "");

struct s_1413d6210_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d6210_32) == 16, "");

// 0x1413d6210 sub_1413d6210 (706 bytes)
// likely: that there is no result (heuristic)
void sub_1413d6210(void *a1, struct s_1413d6210_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v4, v8, v36, v37, v40, v41;
    uint64_t v2, v9, v10, v28, v30, v31, v34, v38, v39, v42;
    void *v3, *v6, *v7, *v27, *v29, *v35, *v43;
    struct s_1413d6210_32 *v5;
    uint32_t v11, v13, v21, v22, v23, v24, v25, v26, v32, v33;
    uint8_t v12;
    float v14, v15, v16, v17, v18, v19, v20;
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint64_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint32_t local_70;
    uint8_t local_68[24];

    v1 = *(uint128_u *)a2;
    v2 = a5;
    v3 = (void *)a2 + 16;
    v4 = *(uint128_u *)v3;
    v5 = (struct s_1413d6210_32 *)a6;
    local_f0 = (uint64_t)&local_f8[4];
    local_e8 = *(uint64_u *)a4;
    v6 = *(ptr_u *)a1;
    local_c8 = v1;
    local_88 = a3;
    v7 = (void *)a2 + 32;
    v8 = *(uint128_u *)v7;
    local_80 = v2;
    local_b8 = v4;
    *(uint64_u *)local_f8 = 32;
    v9 = a2->f0x30_64;
    local_a8 = v8;
    local_98 = v9;
    v10 = VTCALL(v6, 8)(a1, v9, local_68, local_78) /* likely */;
    v11 = v10;
    v12 = 1;
    while (v11 != 0) {
        if ((uint32_t)v10 == 2 && v12 == 0) break;
        v13 = local_70;
        if (v13 == 0 || (v13 < *(uint32_u *)local_f8 && (shl32(1, (uint8_t)(v13 & 0x1f)) & *(uint32_u *)(local_f0 + ((uint64_t)v13 >> 5 << 2))) != 0)) goto continue_b16;
        sub_1413d5b50(&local_d8, a1, &local_c8, v13, a3, a4, v2);
        v14 = as_f32(local_d0);
        v15 = as_f32(local_d8);
        if (v14 >= v15) {
            v16 = as_f32(local_cc);
            v17 = as_f32(local_d4);
            if (v16 >= v17) {
                v18 = f32_min_x86(f32_min_x86(v5->f0x4_f32, v17), v16);
                v5->f0x0_f32 = f32_min_x86(f32_min_x86(v5->f0x0_f32, v15), v14);
                v19 = v5->f0x8_f32;
                v5->f0x4_f32 = v18;
                v20 = f32_max_x86(f32_max_x86(v5->f0xc_f32, v17), v16);
                v5->f0x8_f32 = f32_max_x86(f32_max_x86(v19, v15), v14);
                v5->f0xc_f32 = v20;
            }
        }
        v21 = local_70;
        v22 = *(uint32_u *)local_f8;
        if (v21 >= v22) {
            v23 = (v22 + 31) >> 5;
            v24 = (v21 + 32) >> 5;
            v25 = v23 << 1;
            v26 = v24 >= v25 ? v24 : v25;
            if (v26 <= v23) {
                v12 = v26;
            } else {
                v27 = (void *)local_e8;
                v28 = local_f0;
                v29 = *(ptr_u *)v27;
                if (v28 != (uint64_t)&local_f8[4]) {
                    v30 = VTCALL(v29, 11)(v27, v28, (uint64_t)v26 << 2) /* likely */;
                    local_f0 = v30;
                } else {
                    v31 = VTCALL(v29, 10)(v27, (uint64_t)v26 << 2, 0) /* likely */;
                    v32 = *(uint32_u *)&local_f8[4];
                    local_f0 = v31;
                    *(uint32_u *)v31 = v32;
                    v30 = local_f0;
                }
                memset(v30 + ((uint64_t)v23 << 2), 0, (uint64_t)(v26 - v23) << 2) /* likely */;
                v33 = v26 << 5;
                *(uint32_u *)local_f8 = v33;
                v12 = v33;
            }
        }
        v2 = local_80;
        a3 = local_88;
        v34 = local_f0 + ((uint64_t)v21 >> 5 << 2);
        *(uint32_u *)v34 = *(uint32_u *)v34 | shl32(1, (uint8_t)(v21 & 0x1f));
    continue_b16:
        VCALL(a1, 10)(a1, a2) /* likely */;
        v35 = *(ptr_u *)a1;
        v36 = *(uint128_u *)v3;
        local_c8 = *(uint128_u *)a2;
        v37 = *(uint128_u *)v7;
        local_b8 = v36;
        v38 = a2->f0x30_64;
        local_a8 = v37;
        local_98 = v38;
        v10 = VTCALL(v35, 8)(a1, a2, local_68, local_78) /* likely */;
        v11 = v10;
        v12 = 0;
    }
    v39 = local_f0;
    v40 = local_b8;
    *(uint128_u *)a2 = local_c8;
    v41 = local_a8;
    *(uint128_u *)v3 = v40;
    v42 = local_98;
    *(uint128_u *)v7 = v41;
    a2->f0x30_64 = v42;
    if (v39 != (uint64_t)&local_f8[4]) {
        v43 = (void *)local_e8;
        VCALL(v43, 12)(v43, v39) /* likely */;
    }
    return;
}
