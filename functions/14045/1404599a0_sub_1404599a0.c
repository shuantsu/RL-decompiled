/* sub_1404599a0 @ 0x1404599a0
 * 1344 bytes, 25 blocks, 304 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140459a8e sub_140450250
 *   0x140459aaa (indirect)
 *   0x140459aad sub_14041a790
 *   0x140459ac9 (indirect)
 *   0x140459acc sub_14041a690
 *   0x140459ae8 (indirect)
 *   0x140459af4 sub_140a8b540
 *   0x140459c3f sub_140498d70
 *   0x140459cf0 sub_140430f70
 *   0x140459d2b sub_140430310
 *   0x140459d32 sub_140430730
 *   0x140459d64 sub_140430b50
 *   0x140459d72 sub_1405778a0
 *   0x140459dbf (indirect)
 *   0x140459df6 (indirect)
 *   0x140459e7d sub_140a74970
 *   0x140459e8c sub_140a8f0f0
 *   0x140459e98 __security_check_cookie
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 9 loads from read-only memory folded
 * globals:
 *   0x1422b9900 g_1422b9900 addr
 *   0x1422c2080 g_1422c2080 read 4
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505eb0 g_142505eb0 arg
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 *   0x142505ff8 g_142505ff8 read 4
 *   0x142505ffc g_142505ffc read 4
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: void sub_1404599a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404599a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404599a0_1) == 136, "");

struct class_141b90f40; /* likely: a class, its layout is in types.h */

struct s_1404599a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404599a0_32) == 76, "");

struct s_1404599a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[184];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404599a0_33) == 286, "");

// 0x1404599a0 sub_1404599a0 (1344 bytes)
// likely: that there is no result (heuristic)
void sub_1404599a0(struct class_141b90f40 *a1, struct s_1404599a0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v4, v17, v18, v19, v22, v23, v24, v26, v30, v33, v38, v41, v43, v46;
    float v5, v6, v7, v8, v9, v10, v21, v25, v27, v28, v29, v31, v32;
    uint64_t v11, v13, v15, v20, v37;
    void *v12, *v14, *v16, *v36, *v39, *v44, *v47, *v48;
    struct s_1404599a0_32 *v34;
    int32_t v35, v40;
    struct s_1404599a0_33 *v42;
    uint16_t v45;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint8_t local_120[16];
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_a8[16];

    v1 = *(uint32_u *)&g_142505fec;
    v2 = *(uint32_u *)&g_142505ff0;
    local_12c = *(uint32_u *)&g_142505ff8;
    local_130 = *(uint32_u *)&g_142505ffc;
    v3 = v1 >> 1;
    v4 = v2 >> 1;
    local_134 = v1 >> 2;
    v5 = (float)(int64_t)(uint64_t)v3;
    local_128 = a4;
    local_138 = v2 >> 2;
    v6 = (float)(int64_t)(uint64_t)v4;
    v7 = 1.0f / v5;
    v8 = 1.0f / v6;
    v9 = v7 * -0.5f;
    v10 = v8 * -0.5f;
    v11 = sub_140450250();
    v12 = *(ptr_u *)&g_1424f43b0;
    VCALL(v12, 149)(v12, v11) /* likely */;
    v13 = sub_14041a790();
    v14 = *(ptr_u *)&g_1424f43b0;
    VCALL(v14, 91)(v14, v13) /* likely */;
    v15 = sub_14041a690();
    v16 = *(ptr_u *)&g_1424f43b0;
    VCALL(v16, 151)(v16, v15) /* likely */;
    sub_140a8b540(&g_142505eb0, a4);
    if (a6 != 1 || *(uint32_u *)&g_1422c2080 == 0) {
        v17 = 0;
        v18 = 0;
        do {
            v19 = v18 + 2;
            v20 = (uint64_t)local_a8 + ((int64_t)(int32_t)v18 << 3);
            *(float_u *)(v20 - 64) = v7 * 0.0f + v9;
            *(float_u *)(v20 - 56) = v9 + v7;
            v21 = (float)(int64_t)(uint64_t)v17 * v8 + v10;
            *(float_u *)(v20 - 60) = v21;
            *(float_u *)(v20 - 52) = v21;
            v17 = v17 + 1;
            v18 = v19;
        } while (v18 < 4);
        v22 = local_e8;
        v23 = local_e4;
        v24 = local_dc;
        v25 = as_f32(local_e0);
        v26 = local_d8;
        v27 = as_f32(local_d4);
        v28 = as_f32(local_cc);
        v29 = as_f32(local_d0);
        v30 = 0;
    } else {
        v31 = v9 - v7 * 0.66f;
        v22 = as_u32(v31);
        v25 = v7 * 1.66f + v9;
        v32 = v10 - v8 * 0.66f;
        v23 = as_u32(v32);
        local_e8 = as_u32(v31);
        local_d8 = as_u32(v31);
        v27 = v8 * 1.66f + v10;
        local_e0 = as_u32(v25);
        local_d0 = as_u32(v25);
        local_e4 = as_u32(v32);
        local_dc = as_u32(v32);
        local_d4 = as_u32(v27);
        local_cc = as_u32(v27);
        v24 = v23;
        v26 = v22;
        v28 = v27;
        v29 = v25;
        v30 = 1;
    }
    v33 = *(uint32_u *)&g_1422c2a40;
    local_108 = v22;
    local_104 = v23;
    local_100 = v24;
    local_fc = as_u32(v25);
    local_f8 = v26;
    local_f4 = as_u32(v27);
    local_f0 = as_u32(v28);
    local_ec = as_u32(v29);
    v34 = (struct s_1404599a0_32 *)sub_140498d70(v33);
    v35 = v34->f0x48_32;
    if (v35 == 0) {
        v36 = NULL;
    } else {
        v37 = v34->f0x40_64;
        v38 = *(uint32_u *)(((v37 == 0 ? (uint64_t)v34 + 56 : 0) | v37) + (((uint64_t)((int64_t)v35 - 1) & 0x422b9900) << 2));
        if (v38 == -1) {
            v36 = NULL;
        } else {
            v39 = (void *)v34->f0x0_64;
            v40 = v38;
            for (;;) {
                v36 = v39 + (int64_t)v40 * 24;
                if (*(uint64_u *)v36 == (uint64_t)&g_1422b9900) break;
                v41 = *(uint32_u *)(v36 + 16);
                if (v41 == -1) {
                    v36 = NULL;
                    break;
                }
                v40 = v41;
            }
        }
    }
    v42 = *(ptr_u *)(v36 == NULL ? 0 : (uint64_t)v36 + 8);
    *(ptr_u *)local_120 = v42;
    if (a3 == 0) {
        sub_140430b50(a1, a2, local_120, *(uint64_u *)&g_142506988 + 896, a5, v30);
    } else if (a3 == 1) {
        v43 = a5;
        v44 = (void *)(*(uint64_u *)&g_142506988 + 928);
        if (a7 == 0) {
            sub_140430730(a1, a2, local_120, v44, v43, v30);
        } else {
            sub_140430310(a1, a2, local_120, v44, v43, v30);
        }
    } else if (a3 == 2) {
        sub_140430f70(a1, a2, local_120, *(uint64_u *)&g_142506988 + 896, a5, v30);
    }
    if ((v42->f0x20_8 & 1) == 0) {
        sub_1405778a0(v42);
    }
    v45 = v42->f0x11c_16;
    v46 = v45 > 31 ? 32 : (uint32_t)v45;
    if (v46 != 0) {
        v47 = *(ptr_u *)&g_1424f43b0;
        VCALL(v47, 131)(v47, v42->f0x58_64, v42->f0x118_16, v42->f0x11a_16, v46, &local_108, 0xffffffff) /* likely */;
    }
    v48 = *(ptr_u *)&g_1424f43b0;
    *(uint128_u *)local_120 = 0;
    VCALL(v48, 176)(v48, 1, local_120, 0, 0, 0, 0) /* likely */;
    sub_140a74970(1.0f, 1.0f, (float)(int64_t)(uint64_t)local_134, (float)(int64_t)(uint64_t)local_138, as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x80_32)) * 0.5f, as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x84_32)) * 0.5f, v5, v6, local_12c, local_130, v3, v4, 0);
    sub_140a8f0f0(&g_142505eb0, local_128);
    return;
}
