/* sub_1418ba640 @ 0x1418ba640
 * 1070 bytes, 16 blocks, 236 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ba6be sub_1417bd820
 *   0x1418ba6d0 sub_14185de70
 *   0x1418ba6d8 sub_1417bd820
 *   0x1418ba8e5 sub_1417eec50
 *   0x1418ba924 sub_1417bd820
 *   0x1418ba993 sub_1417bd820
 *   0x1418ba9ff sub_141875d50
 *   0x1418baa19 __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1418ba640(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418b8ef0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418ba640_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[418];
    uint16_t f0x1a2_16;
    uint8_t _pad_0x1a4[52];
    uint64_t f0x1d8_64; /* struct s_1418ba640_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ba640_1) == 480, "");

struct s_1418ba640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[418];
    uint16_t f0x1a2_16;
    uint8_t _pad_0x1a4[52];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ba640_0) == 476, "");

struct s_141875d50_0; /* likely: accessed elsewhere (types.h) */

struct s_1418ba640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ba640_32) == 136, "");

struct s_14185de70_3; /* likely: accessed elsewhere (types.h) */

struct s_1418ba640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ba640_33) == 48, "");

struct s_1418ba640_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ba640_34) == 48, "");

struct s_1418ba640_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ba640_35) == 48, "");

// 0x1418ba640 sub_1418ba640 (1070 bytes)
// likely: the result (heuristic)
int8_t sub_1418ba640(struct s_1418ba640_0 *a1, struct s_1418ba640_1 *a2, uint32_t a3, struct s_141875d50_0 *a4)
{
    struct s_1418ba640_32 *v1, *v37;
    uint64_t v2, v16, v22, v26;
    struct s_1418ba640_33 *v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v19, v20, v23, v24, v25, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v41, v43, v44, v45, v46, v49, v50;
    uint32_t v17, v21;
    uint8_t v36;
    void *v38, *v40;
    uint16_t v39, v47;
    struct s_1418ba640_34 *v42;
    struct s_1418ba640_35 *v48;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint8_t local_88[16];

    v1 = (struct s_1418ba640_32 *)a2->f0x1d8_64;
    v2 = a3;
    sub_14185de70(v1, &local_108, a3, sub_1417bd820(a2));
    v3 = (struct s_1418ba640_33 *)sub_1417bd820(a1);
    v4 = as_f32(local_f4) - as_f32(local_100);
    v5 = as_f32(local_f8) - as_f32(local_104);
    v6 = as_f32(local_fc) - as_f32(local_108);
    v7 = as_f32(local_ec) - as_f32(local_104);
    v8 = as_f32(local_e8) - as_f32(local_100);
    v9 = as_f32(local_f0) - as_f32(local_108);
    v10 = v3->f0x24_f32;
    v11 = v3->f0x28_f32;
    v12 = v3->f0x2c_f32;
    v13 = v5 * v8 - v4 * v7;
    v14 = v6 * v7 - v5 * v9;
    local_130 = as_u32(v13);
    v15 = v4 * v9 - v6 * v8;
    local_134 = as_u32(v14);
    local_138 = as_u32(v15);
    v16 = (uint64_t)&local_100;
    v17 = 0;
    for (;;) {
        v18 = *(float_u *)v16;
        v19 = *(float_u *)(v16 - 8);
        v20 = *(float_u *)(v16 - 4);
        v21 = v17 + 1;
        v22 = v17 != 2 ? v21 : 0;
        v23 = v13 + v19 - v19;
        v24 = v15 + v20 - v20;
        v25 = v18 + v14 - v18;
        v26 = (uint64_t)local_88 + v22 * 12;
        v27 = *(float_u *)(v26 - 128) - v19;
        v28 = *(float_u *)(v26 - 124) - v20;
        v29 = *(float_u *)(v26 - 120) - v18;
        v30 = v27 * v25 - v29 * v23;
        v31 = v29 * v24 - v28 * v25;
        v32 = v28 * v23 - v27 * v24;
        v33 = f32_sqrt(v30 * v30 + v31 * v31 + v32 * v32);
        if (!f32_lessgreater(v33, 0.0f)) {
            v34 = v30;
        } else {
            v35 = 1.0f / v33;
            v34 = v30 * v35;
            v32 = v32 * v35;
            v31 = v31 * v35;
        }
        if (!(v34 * v11 + v31 * v10 + v32 * v12 + as_f32(as_u32(v31 * v19 + v34 * v20 + v18 * v32) ^ 0x80000000) >= a1->f0x1d8_f32)) {
            v36 = 0;
            break;
        }
        if (v21 >= 3) {
            sub_1417eec50(&local_128, &local_108, &local_fc, &local_f0);
            v37 = (struct s_1418ba640_32 *)a2->f0x1d8_64;
            v38 = (void *)v37->f0x78_64;
            if (v38 == NULL) {
                v39 = a2->f0x1a2_16;
            } else {
                v39 = *(uint16_u *)(v38 + (v2 << 1));
            }
            v40 = (void *)v37->f0x80_64;
            if (v40 != NULL) {
                v2 = *(uint32_u *)(v40 + (v2 << 2));
            }
            v41 = a1->f0x1d8_f32;
            v42 = (struct s_1418ba640_34 *)sub_1417bd820(a1);
            v43 = as_f32(local_124);
            v44 = as_f32(local_128);
            v45 = as_f32(local_120);
            v46 = v43 * v42->f0x28_f32 + v44 * v42->f0x24_f32 + v45 * v42->f0x2c_f32 + as_f32(local_11c) - v41;
            if (v46 > 0.0f) {
            } else {
                v47 = a1->f0x1a2_16;
                v48 = (struct s_1418ba640_35 *)sub_1417bd820(a1);
                v49 = v48->f0x28_f32 - v43 * v41;
                v50 = v48->f0x24_f32 - v44 * v41;
                local_110 = as_u32(v48->f0x2c_f32 - v45 * v41);
                local_114 = as_u32(v49);
                local_118 = as_u32(v50);
                sub_141875d50(a4, a1, a2, v46, &local_118, &local_128, v47, v39, 0xffffffff, (uint32_t)v2);
            }
            return 1;
        }
        v16 = v16 + 12;
        v13 = as_f32(local_130);
        v15 = as_f32(local_138);
        v17 = v21;
        v14 = as_f32(local_134);
    }
    return v36;
}
