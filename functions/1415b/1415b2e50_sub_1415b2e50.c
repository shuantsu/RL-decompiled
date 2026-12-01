/* sub_1415b2e50 @ 0x1415b2e50
 * 1027 bytes, 17 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b2ec1 sub_141622a80
 *   0x1415b2ee4 sub_1416456c0
 *   0x1415b2f15 sub_141650600
 *   0x1415b2f1c sub_141650390
 *   0x1415b2fb1 (indirect)
 *   0x1415b3081 sub_1413646c0
 *   0x1415b3164 sub_1413646c0
 *   0x1415b323a __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x14202fe20 "flash.display.DisplayObject"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1415b2e50(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415b2e50_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1415b2e50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415b2e50_33 * */
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64; /* struct s_1415b2e50_32 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[13];
    uint8_t f0xad_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b2e50_0) == 174, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_1415b2e50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b2e50_32) == 104, "");

struct s_1415b2e50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b2e50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b2e50_33) == 136, "");

struct s_1415b2e50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b2e50_34) == 432, "");

// 0x1415b2e50 sub_1415b2e50 (1027 bytes)
// likely: the result (heuristic)
uint64_t sub_1415b2e50(struct s_1415b2e50_0 *a1)
{
    uint64_t v1;
    struct s_1415b2e50_32 *v2;
    uint8_t v3, v4;
    struct s_14163fa10_2 *v5;
    uint32_t v6, v7, v9, v10, v11, v12, v13, v14, v15, v16;
    void *v8;
    uint128_t v17, v18, v24, v25, v31;
    float v19, v20, v21, v22, v23, v26, v27, v28, v29, v30;
    uint8_t local_138[32];
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_138;
    local_f8 = 0;
    if (a1->f0xad_8 != 0) {
        return v1;
    }
    v2 = (struct s_1415b2e50_32 *)a1->f0x50_64;
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 424);
        *(uint32_u *)local_e8 = 0;
        *(uint64_u *)&local_e8[8] = 0;
        sub_141622a80(local_e8, v2);
        v1 = sub_1416456c0(*(uint64_u *)(a1->f0x28_64 + 128), local_e8, "flash.display.DisplayObject", v5);
        if ((uint8_t)v1 == 0) {
            v3 = 1;
            v4 = 0;
        } else {
            v3 = 1;
            v4 = 1;
        }
    }
    if ((v3 & 1) != 0) {
        v6 = *(uint32_u *)local_e8;
        v7 = v6 & 0x1f;
        if ((uint8_t)v7 < 10) {
            v1 = v7;
        } else if (((uint8_t)(v6 >> 9) & 1) == 0) {
            v1 = sub_141650390(local_e8);
        } else {
            v1 = sub_141650600(local_e8);
        }
    }
    if (v4 == 0) {
        a1->f0x88_64 = 0;
        a1->f0x80_64 = 0;
        a1->f0x78_64 = 0;
        a1->f0x70_64 = 0;
    } else {
        v8 = *(ptr_u *)(a1->f0x50_64 + 96);
        *(uint64_u *)local_e8 = 0x3f800000;
        *(uint64_u *)&local_e8[8] = 0;
        *(uint64_u *)local_d8 = 0x3f80000000000000;
        *(uint64_u *)&local_d8[8] = 0;
        VCALL(v8, 61)(v8, local_e8) /* likely */;
        v9 = *(uint32_u *)local_e8;
        v10 = *(uint32_u *)&local_e8[4];
        v11 = *(uint32_u *)&local_e8[8];
        v12 = *(uint32_u *)&local_e8[12];
        v13 = *(uint32_u *)local_d8;
        v14 = *(uint32_u *)&local_d8[4];
        v15 = *(uint32_u *)&local_d8[8];
        v16 = *(uint32_u *)&local_d8[12];
        v17 = a1->f0x90_64;
        v18 = a1->f0x98_64;
        local_118 = v9;
        local_114 = v10;
        local_110 = v11;
        local_10c = v12;
        local_108 = v13;
        local_104 = v14;
        local_100 = v15;
        local_fc = v16;
        *(uint32_u *)local_e8 = v9;
        *(uint32_u *)&local_e8[4] = v10;
        *(uint32_u *)&local_e8[8] = v11;
        *(uint32_u *)&local_e8[12] = v12;
        *(uint32_u *)local_d8 = v13;
        *(uint32_u *)&local_d8[4] = v14;
        *(uint32_u *)&local_d8[8] = v15;
        *(uint32_u *)&local_d8[12] = v16;
        sub_1413646c0(&local_118, local_e8);
        v19 = as_f32((uint32_t)v_fconvert64to32x2(v17));
        v20 = as_f32(local_108) * v19;
        v21 = as_f32((uint32_t)v_fconvert64to32x2(v18));
        v22 = as_f32(local_114) * v21;
        v23 = as_f32(local_104) * v21;
        v24 = a1->f0x88_64;
        local_114 = v10;
        local_110 = v11;
        v25 = a1->f0x80_64;
        v26 = v23 + v20 + as_f32(local_fc);
        v27 = v22 + as_f32(local_118) * v19;
        local_118 = v9;
        local_108 = v13;
        local_104 = v14;
        local_100 = v15;
        local_fc = v16;
        v28 = v27 + as_f32(local_10c);
        local_10c = v12;
        *(uint32_u *)local_e8 = v9;
        *(uint32_u *)&local_e8[4] = v10;
        *(uint32_u *)&local_e8[8] = v11;
        a1->f0x70_64 = v_fconvert32to64x2((uint64_t)as_u32(v28));
        a1->f0x78_64 = v_fconvert32to64x2((uint64_t)as_u32(v26));
        *(uint32_u *)&local_e8[12] = v12;
        *(uint32_u *)local_d8 = v13;
        *(uint32_u *)&local_d8[4] = v14;
        *(uint32_u *)&local_d8[8] = v15;
        *(uint32_u *)&local_d8[12] = v16;
        sub_1413646c0(&local_118, local_e8, /*out rax*/ &v1);
        v29 = as_f32((uint32_t)v_fconvert64to32x2(v25));
        v30 = as_f32((uint32_t)v_fconvert64to32x2(v24));
        v31 = v_fconvert32to64x2((uint64_t)as_u32(as_f32(local_104) * v30 + as_f32(local_108) * v29 + as_f32(local_fc)));
        a1->f0x80_64 = v_fconvert32to64x2((uint64_t)as_u32(as_f32(local_114) * v30 + as_f32(local_118) * v29 + as_f32(local_10c)));
        a1->f0x88_64 = v31;
    }
    a1->f0xad_8 = 1;
    return v1;
}
