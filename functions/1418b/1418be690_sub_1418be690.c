/* sub_1418be690 @ 0x1418be690
 * 1311 bytes, 17 blocks, 284 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418be70d sub_1417bd820
 *   0x1418be71f sub_14185de70
 *   0x1418be72e (indirect)
 *   0x1418be93b sub_1417eec50
 *   0x1418be979 sub_1417bd820
 *   0x1418beaba sub_141875d50
 *   0x1418beb49 sub_141875d50
 *   0x1418beb5b __security_check_cookie
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1418be690(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418bcc50_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1418be690_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[418];
    uint16_t f0x1a2_16;
    uint8_t _pad_0x1a4[52];
    uint64_t f0x1d8_64; /* struct s_1418be690_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418be690_1) == 480, "");

struct s_1418be690_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[410];
    uint16_t f0x1a2_16;
    uint8_t _pad_0x1a4[52];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
    union { uint32_t f0x1dc_32; float f0x1dc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418be690_0) == 480, "");

struct s_141875d50_0; /* likely: accessed elsewhere (types.h) */

struct s_1418be690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418be690_32) == 136, "");

struct s_14185de70_3; /* likely: accessed elsewhere (types.h) */

struct s_1418be690_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[8];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[4];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418be690_33) == 48, "");

// 0x1418be690 sub_1418be690 (1311 bytes)
// likely: the result (heuristic)
int8_t sub_1418be690(struct s_1418be690_0 *a1, struct s_1418be690_1 *a2, uint32_t a3, struct s_141875d50_0 *a4)
{
    struct s_1418be690_32 *v1, *v36;
    uint64_t v2, v15, v21, v22;
    struct s_14185de70_3 *v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v20, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56;
    uint32_t v16, v19;
    uint8_t v35;
    void *v37, *v39;
    uint16_t v38, v57, v58;
    struct s_1418be690_33 *v41;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint8_t local_98[16];

    v1 = (struct s_1418be690_32 *)a2->f0x1d8_64;
    v2 = a3;
    v3 = (struct s_14185de70_3 *)sub_1417bd820(a2);
    sub_14185de70(v1, &local_108, a3, v3);
    VCALL(a1, 10)(a1, &local_118, __noarg, v3) /* likely */;
    v4 = as_f32(local_f4) - as_f32(local_100);
    v5 = as_f32(local_f8) - as_f32(local_104);
    v6 = as_f32(local_fc) - as_f32(local_108);
    v7 = as_f32(local_ec) - as_f32(local_104);
    v8 = as_f32(local_e8) - as_f32(local_100);
    v9 = as_f32(local_f0) - as_f32(local_108);
    v10 = as_f32(local_10c);
    v11 = as_f32(local_110);
    v12 = v5 * v8 - v4 * v7;
    v13 = v6 * v7 - v5 * v9;
    local_120 = as_u32(v12);
    v14 = v4 * v9 - v6 * v8;
    local_124 = as_u32(v13);
    local_128 = as_u32(v14);
    v15 = (uint64_t)&local_100;
    v16 = 0;
    for (;;) {
        v17 = *(float_u *)(v15 - 8);
        v18 = *(float_u *)(v15 - 4);
        v19 = v16 + 1;
        v20 = *(float_u *)v15;
        v21 = v16 != 2 ? v19 : 0;
        v22 = (uint64_t)local_98 + v21 * 12;
        v23 = v17 + v12 - v17;
        v24 = *(float_u *)(v22 - 112) - v17;
        v25 = *(float_u *)(v22 - 108) - v18;
        v26 = *(float_u *)(v22 - 104) - v20;
        v27 = v20 + v13 - v20;
        v28 = v18 + v14 - v18;
        v29 = v25 * v23 - v24 * v28;
        v30 = v24 * v27 - v26 * v23;
        v31 = v26 * v28 - v25 * v27;
        v32 = f32_sqrt(v30 * v30 + v31 * v31 + v29 * v29);
        if (!f32_lessgreater(v32, 0.0f)) {
            v33 = v29;
        } else {
            v34 = 1.0f / v32;
            v30 = v30 * v34;
            v33 = v29 * v34;
            v31 = v31 * v34;
        }
        if (!(v30 * as_f32(local_114) + v31 * as_f32(local_118) + v33 * v11 + as_f32(as_u32(v18 * v30 + v17 * v31 + v33 * v20) ^ 0x80000000) >= v10)) {
            v35 = 0;
            break;
        }
        if (v19 >= 3) {
            sub_1417eec50(&local_138, &local_108, &local_fc, &local_f0);
            v36 = (struct s_1418be690_32 *)a2->f0x1d8_64;
            v37 = (void *)v36->f0x78_64;
            if (v37 == NULL) {
                v38 = a2->f0x1a2_16;
            } else {
                v38 = *(uint16_u *)(v37 + (v2 << 1));
            }
            v39 = (void *)v36->f0x80_64;
            if (v39 != NULL) {
                v2 = *(uint32_u *)(v39 + (v2 << 2));
            }
            v40 = a1->f0x1d8_f32;
            v41 = (struct s_1418be690_33 *)sub_1417bd820(a1);
            v42 = a1->f0x1dc_f32;
            v43 = as_f32(local_138);
            v44 = as_f32(local_134);
            v45 = as_f32(local_130);
            v46 = v41->f0x4_f32 * v42;
            v47 = v41->f0x10_f32 * v42;
            v48 = v41->f0x1c_f32 * v42;
            v49 = as_f32(as_u32(v46) ^ 0x80000000) + v41->f0x24_f32;
            v50 = v46 + v41->f0x24_f32;
            v51 = v47 + v41->f0x28_f32;
            v52 = v48 + v41->f0x2c_f32;
            v53 = as_f32(as_u32(v47) ^ 0x80000000) + v41->f0x28_f32;
            v54 = as_f32(as_u32(v48) ^ 0x80000000) + v41->f0x2c_f32;
            v55 = v43 * v49 + v44 * v53 + v45 * v54 + as_f32(local_12c);
            v56 = v43 * v50 + v44 * v51 + v45 * v52 + as_f32(local_12c);
            if (!(v55 >= v40)) {
                v57 = a1->f0x1a2_16;
                local_148 = as_u32(v49 - v43 * v55);
                local_144 = as_u32(v53 - v44 * v55);
                local_140 = as_u32(v54 - v45 * v55);
                sub_141875d50(a4, a1, a2, v55 - v40, &local_148, &local_138, v57, v38, 0xffffffff, (uint32_t)v2, /*out rax*/ &v41);
                v43 = as_f32(local_138);
                v44 = as_f32(local_134);
                v45 = as_f32(local_130);
            }
            if (!(v56 >= v40)) {
                v58 = a1->f0x1a2_16;
                local_148 = as_u32(v50 - v43 * v56);
                local_144 = as_u32(v51 - v44 * v56);
                local_140 = as_u32(v52 - v45 * v56);
                sub_141875d50(a4, a1, a2, v56 - v40, &local_148, &local_138, v58, v38, 0xffffffff, (uint32_t)v2, /*out rax*/ &v41);
            }
            return 1;
        }
        v15 = v15 + 12;
        v16 = v19;
        v12 = as_f32(local_120);
        v13 = as_f32(local_124);
        v14 = as_f32(local_128);
    }
    return v35;
}
