/* sub_1409e42e0 @ 0x1409e42e0
 * 1535 bytes, 37 blocks, 331 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409e432e (indirect)
 *   0x1409e435b (indirect)
 *   0x1409e4384 (indirect)
 *   0x1409e43ab (indirect)
 *   0x1409e43d2 (indirect)
 *   0x1409e43ff (indirect)
 *   0x1409e4428 (indirect)
 *   0x1409e4453 (indirect)
 *   0x1409e446b sub_1402d2e70
 *   0x1409e44ad (indirect)
 *   0x1409e44ef (indirect)
 *   0x1409e451a (indirect)
 *   0x1409e476e (indirect)
 *   0x1409e477e (indirect)
 *   0x1409e4842 sub_1409d02f0
 * structure: 13 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1409e42e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409e42e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e42e0_1) == 48, "");

struct s_1409e42e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint32_t f0x80_32;
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64; /* struct s_1409d02f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e42e0_0) == 160, "");

struct s_1409e42e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[272];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e42e0_32) == 288, "");

struct s_1409d02f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409e42e0 sub_1409e42e0 (1535 bytes)
// likely: that there is no result (heuristic)
void sub_1409e42e0(struct s_1409e42e0_0 *a1, struct s_1409e42e0_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v20, *v23, *v25, *v26;
    uint64_t v2, v3, v5, v7, v9, v11, v13, v15, v17, v21, v24, v27;
    uint32_t v18, v19, v60;
    bool v22;
    struct s_1409e42e0_32 *v28;
    float v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v61;
    uint128_t v31, v58, v59;
    uint8_t v48;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint64_t local_f8;
    uint128_t local_f0;
    uint128_t local_e0;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    local_f8 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_f8) /* likely */;
    v4 = (void *)a2->f0x28_64;
    local_110 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_110) /* likely */;
    v6 = (void *)a2->f0x28_64;
    local_114 = 0;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_114) /* likely */;
    v8 = (void *)a2->f0x28_64;
    local_104 = 0;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_104) /* likely */;
    v10 = (void *)a2->f0x28_64;
    local_108 = 0;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &local_108) /* likely */;
    v12 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v13 = *(uint8_t *)v12;
    a2->f0x28_64 = (uint64_t)v12 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v13 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v14 = (void *)a2->f0x28_64;
    local_118 = 0;
    v15 = *(uint8_t *)v14;
    a2->f0x28_64 = (uint64_t)v14 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v15 << 3)))(a2->f0x20_64, a2, &local_118) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v16 = (void *)a2->f0x28_64;
    v17 = *(uint8_t *)v16;
    a2->f0x28_64 = (uint64_t)v16 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v17 << 3)))(a2->f0x20_64, a2, &local_f0) /* likely */;
    v18 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v18 & 2) == 0) {
        v19 = v18;
    } else {
        sub_1402d2e70(&local_e0, (void *)a1 + 136);
        v19 = *(uint32_u *)&g_1423b0d1c;
        local_f0 = local_e0;
    }
    local_10c = 0;
    *(uint32_u *)&g_1423b0d1c = v19 & 0xfffffffd;
    v20 = (void *)a2->f0x28_64;
    v21 = *(uint8_t *)v20;
    a2->f0x28_64 = (uint64_t)v20 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v21 << 3)))(a2->f0x20_64, a2, &local_10c) /* likely */;
    shadow_1 = 2;
    v22 = local_10c != 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    local_10c = v22;
    v23 = (void *)a2->f0x28_64;
    v24 = *(uint8_t *)v23;
    a2->f0x28_64 = (uint64_t)v23 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v24 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v25 = (void *)a2->f0x28_64;
    v26 = v25 + 1;
    a2->f0x28_64 = (uint64_t)v26;
    if (*(uint8_t *)v26 == 65) {
        v27 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v25 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v27, a2, 0) /* likely */;
    }
    v28 = (struct s_1409e42e0_32 *)local_f8;
    if (v28 == NULL) {
        return;
    }
    v29 = as_f32(local_110);
    v30 = as_f32(local_114);
    if (local_10c == 0 || !(v29 > 0.0f) || !(v30 > 0.0f)) {
        v31 = (uint128_t)as_u32(v29);
        v32 = v30;
        v33 = as_f32(local_118);
        v34 = as_f32(shadow_3);
    } else {
        v35 = a1->f0x78_f32;
        v34 = as_f32(shadow_3);
        if (!(0.0f > v35)) {
            v31 = (uint128_t)as_u32(v29);
        } else {
            v36 = as_f32(local_104);
            a1->f0x78_32 = 0;
            v37 = v35 * v34 / v29;
            v38 = v29 + v35;
            v34 = v34 + v37;
            local_110 = as_u32(v38);
            local_104 = as_u32(v36 - v37);
            shadow_3 = as_u32(v34);
            v35 = 0.0f;
            v31 = (uint128_t)as_u32(v38);
        }
        v39 = a1->f0x7c_f32;
        v33 = as_f32(local_118);
        if (!(0.0f > v39)) {
            v40 = v39;
            v32 = v30;
        } else {
            v41 = as_f32(local_108);
            a1->f0x7c_32 = 0;
            v42 = v39 * v33 / v30;
            v43 = v30 + v39;
            v33 = v33 + v42;
            local_114 = as_u32(v43);
            local_108 = as_u32(v41 - v42);
            local_118 = as_u32(v33);
            v40 = 0.0f;
            v32 = v43;
        }
        v44 = a1->f0x70_f32 - v35;
        if (as_f32((uint32_t)v31) > v44) {
            local_110 = as_u32(v44);
            v34 = v34 + (v44 - as_f32((uint32_t)v31)) * v34 / as_f32((uint32_t)v31);
            shadow_3 = as_u32(v34);
            v31 = (uint128_t)as_u32(v44);
        }
        v45 = a1->f0x74_f32 - v40;
        if (v32 > v45) {
            local_114 = as_u32(v45);
            v33 = v33 + (v45 - v32) * v33 / v32;
            local_118 = as_u32(v33);
            v32 = v45;
        }
    }
    v46 = a1->f0x6c_f32;
    v47 = a1->f0x68_f32;
    v48 = shadow_1;
    v49 = as_f32(local_108);
    v50 = v46 + a1->f0x7c_f32;
    v51 = v47 + a1->f0x78_f32;
    local_100 = local_104;
    local_fc = a1->f0x80_32;
    if (a1->f0x98_64 == 0) {
        v52 = as_f32((uint32_t)v31);
        v53 = v32;
    } else {
        v54 = v47 + a1->f0x70_f32;
        v55 = v46 + a1->f0x74_f32;
        if (!(v51 + as_f32((uint32_t)v31) > v54)) {
            v56 = as_f32((uint32_t)v31);
        } else {
            v56 = v54 - v51;
        }
        if (!(v32 + v50 > v55)) {
            v57 = v32;
        } else {
            v57 = v55 - v50;
        }
        if (!(as_f32((uint32_t)v31) > 0.0f) || !(v32 > 0.0f)) {
            v52 = as_f32((uint32_t)v31);
            v53 = v32;
        } else {
            v58 = VCALL(v28, 80)(v28, v31) /* likely */;
            v59 = VCALL(v28, 81)(v28) /* likely */;
            if (v48 > 8) {
                v60 = 2;
            } else {
                switch ((uint64_t)v48) {
                case 0:
                    v60 = 0;
                    break;
                case 1:
                    v60 = 1;
                    break;
                case 2:
                    v60 = 2;
                    break;
                case 3:
                    v60 = 3;
                    break;
                case 4:
                    v60 = 4;
                    break;
                case 5:
                    v60 = 5;
                    break;
                case 6:
                    v60 = 2;
                    break;
                case 7:
                    v60 = 10;
                    break;
                case 8:
                    v60 = 2;
                    break;
                default:
                    __unreachable();
                }
            }
            sub_1409d02f0(a1->f0x98_64, v51, v50, local_fc, v56, v57, as_f32(local_100) / as_f32((uint32_t)v58), v49 / as_f32((uint32_t)v59), v34 / as_f32((uint32_t)v58) * v56 / as_f32((uint32_t)v31), v33 / as_f32((uint32_t)v59) * v57 / v32, &local_f0, v28->f0x118_64, v60);
            v52 = as_f32(local_110);
            v53 = as_f32(local_114);
        }
    }
    v61 = f32_max_x86(a1->f0x84_f32, v53);
    a1->f0x78_f32 = v52 + a1->f0x78_f32;
    a1->f0x84_f32 = v61;
    return;
}
