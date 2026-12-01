/* sub_1409e4be0 @ 0x1409e4be0
 * 1292 bytes, 26 blocks, 278 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409e4c25 (indirect)
 *   0x1409e4c4c (indirect)
 *   0x1409e4c73 (indirect)
 *   0x1409e4ca0 (indirect)
 *   0x1409e4cc7 (indirect)
 *   0x1409e4cee (indirect)
 *   0x1409e4d15 (indirect)
 *   0x1409e4d3c (indirect)
 *   0x1409e4d63 (indirect)
 *   0x1409e4d8e (indirect)
 *   0x1409e4da6 sub_1402d2e70
 *   0x1409e4ded (indirect)
 *   0x1409e4e18 (indirect)
 *   0x1409e4f67 (indirect)
 *   0x1409e4f78 (indirect)
 *   0x1409e504c sub_1409d0620
 * structure: 8 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1409e4be0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409e4be0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e4be0_1) == 48, "");

struct s_1409e4be0_0 { /* likely: the fields this function accesses */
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
    uint64_t f0x98_64; /* struct s_1409d0620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e4be0_0) == 160, "");

struct s_1409e4be0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[272];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e4be0_32) == 288, "");

struct s_1409d0620_0; /* likely: accessed elsewhere (types.h) */

// 0x1409e4be0 sub_1409e4be0 (1292 bytes)
// likely: that there is no result (heuristic)
void sub_1409e4be0(struct s_1409e4be0_0 *a1, struct s_1409e4be0_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v24, *v26, *v27, *v46;
    uint64_t v2, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v25, v28;
    uint32_t v22, v23, v48;
    struct s_1409e4be0_32 *v29;
    uint8_t v30;
    float v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v49;
    uint128_t v45, v47;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint64_t local_f8;
    uint128_t local_f0;
    uint128_t local_e0;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    local_f8 = 0;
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
    shadow_3 = 0;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v10 = (void *)a2->f0x28_64;
    local_128 = 0;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &local_128) /* likely */;
    v12 = (void *)a2->f0x28_64;
    local_118 = 0;
    v13 = *(uint8_t *)v12;
    a2->f0x28_64 = (uint64_t)v12 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v13 << 3)))(a2->f0x20_64, a2, &local_118) /* likely */;
    v14 = (void *)a2->f0x28_64;
    local_11c = 0;
    v15 = *(uint8_t *)v14;
    a2->f0x28_64 = (uint64_t)v14 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v15 << 3)))(a2->f0x20_64, a2, &local_11c) /* likely */;
    v16 = (void *)a2->f0x28_64;
    local_120 = 0;
    v17 = *(uint8_t *)v16;
    a2->f0x28_64 = (uint64_t)v16 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v17 << 3)))(a2->f0x20_64, a2, &local_120) /* likely */;
    v18 = (void *)a2->f0x28_64;
    local_124 = 0;
    v19 = *(uint8_t *)v18;
    a2->f0x28_64 = (uint64_t)v18 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v19 << 3)))(a2->f0x20_64, a2, &local_124) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v20 = (void *)a2->f0x28_64;
    v21 = *(uint8_t *)v20;
    a2->f0x28_64 = (uint64_t)v20 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v21 << 3)))(a2->f0x20_64, a2, &local_f0) /* likely */;
    v22 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v22 & 2) == 0) {
        v23 = v22;
    } else {
        sub_1402d2e70(&local_e0, (void *)a1 + 136);
        v23 = *(uint32_u *)&g_1423b0d1c;
        local_f0 = local_e0;
    }
    shadow_1 = 2;
    *(uint32_u *)&g_1423b0d1c = v23 & 0xfffffffd;
    v24 = (void *)a2->f0x28_64;
    v25 = *(uint8_t *)v24;
    a2->f0x28_64 = (uint64_t)v24 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v25 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v26 = (void *)a2->f0x28_64;
    v27 = v26 + 1;
    a2->f0x28_64 = (uint64_t)v27;
    if (*(uint8_t *)v27 == 65) {
        v28 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v26 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v28, a2, 0) /* likely */;
    }
    v29 = (struct s_1409e4be0_32 *)local_f8;
    if (v29 == NULL) {
        return;
    }
    v30 = shadow_1;
    v31 = as_f32(shadow_3);
    v32 = a1->f0x6c_f32;
    v33 = a1->f0x68_f32;
    v34 = as_f32(local_128);
    v35 = as_f32(local_124);
    v36 = as_f32(local_120);
    v37 = v32 + a1->f0x7c_f32;
    v38 = v33 + a1->f0x78_f32;
    local_108 = a1->f0x80_32;
    v39 = as_f32(local_11c);
    local_104 = local_114;
    v40 = as_f32(local_118);
    local_100 = local_110;
    if (a1->f0x98_64 != 0) {
        v41 = v33 + a1->f0x70_f32;
        v42 = v32 + a1->f0x74_f32;
        if (!(v31 + v38 > v41)) {
            v43 = v31;
        } else {
            v43 = v41 - v38;
        }
        if (!(v37 + v34 > v42)) {
            v44 = v34;
        } else {
            v44 = v42 - v37;
        }
        if (v31 > 0.0f && v34 > 0.0f) {
            v45 = VCALL(v29, 80)(v29, v31, 0.0) /* likely */;
            v46 = (void *)v29->f0x0_64;
            local_10c = v45;
            v47 = VTCALL(v46, 81)(v29) /* likely */;
            if (v30 > 8) {
                v48 = 2;
            } else {
                switch ((uint64_t)v30) {
                case 0:
                    v48 = 0;
                    break;
                case 1:
                    v48 = 1;
                    break;
                case 2:
                    v48 = 2;
                    break;
                case 3:
                    v48 = 3;
                    break;
                case 4:
                    v48 = 4;
                    break;
                case 5:
                    v48 = 5;
                    break;
                case 6:
                    v48 = 2;
                    break;
                case 7:
                    v48 = 10;
                    break;
                case 8:
                    v48 = 2;
                    break;
                default:
                    __unreachable();
                }
            }
            sub_1409d0620(a1->f0x98_64, local_100, local_104, v38, v37, local_108, v43, v44, v40 / as_f32(local_10c), v39 / as_f32((uint32_t)v47), v36 / as_f32(local_10c) * v43 / v31, v35 / as_f32((uint32_t)v47) * v44 / v34, &local_f0, v29->f0x118_64, v48);
            v31 = as_f32(shadow_3);
            v34 = as_f32(local_128);
        }
    }
    v49 = f32_max_x86(a1->f0x84_f32, v34);
    a1->f0x78_f32 = v31 + a1->f0x78_f32;
    a1->f0x84_f32 = v49;
    return;
}
