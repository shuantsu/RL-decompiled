/* sub_14159be00 @ 0x14159be00
 * 806 bytes, 16 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159be83 (indirect)
 *   0x14159be92 sub_1413646c0
 *   0x14159beb8 (indirect)
 *   0x14159bfbf (indirect)
 *   0x14159bfd2 sub_141360210
 *   0x14159c099 (indirect)
 *   0x14159c0a4 sub_14157ac90
 *   0x14159c0cb sub_141650600
 *   0x14159c0d2 sub_141650390
 *   0x14159c0fe sub_141650600
 *   0x14159c105 sub_141650390
 *   0x14159c116 __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_14159be00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14159be00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14159be00_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159be00_0) == 104, "");

struct s_14159be00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159be00_2) == 104, "");

struct s_14159be00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14159be00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159be00_32) == 136, "");

struct s_14159be00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[904];
    uint64_t f0x388_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159be00_33) == 912, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

// 0x14159be00 sub_14159be00 (806 bytes)
// likely: that there is no result (heuristic)
void sub_14159be00(struct s_14159be00_0 *a1, void *a2, struct s_14159be00_2 *a3)
{
    void *v1, *v2, *v18, *v27;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23,
        v24, v25;
    struct s_14159be00_32 *v26;
    uint32_t v28, v31;
    uint64_t v29, v30;
    uint8_t local_188[48];
    uint32_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_48;

    local_48 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_188;
    *(uint128_u *)local_138 = 0;
    *(uint64_u *)local_118 = 0x3f80000000000000;
    *(uint64_u *)&local_118[8] = 0;
    *(uint64_u *)local_128 = 0x3f800000;
    *(uint64_u *)&local_128[8] = 0;
    if (a3 != NULL && (void *)a3 != a1) {
        v1 = (void *)a3->f0x60_64;
        *(uint64_u *)local_108 = 0x3f800000;
        *(uint64_u *)&local_108[8] = 0;
        *(uint64_u *)local_f8 = 0x3f80000000000000;
        *(uint64_u *)&local_f8[8] = 0;
        VCALL(v1, 61)(v1, local_108) /* likely */;
        sub_1413646c0(local_128, local_108);
        v2 = (void *)a1->f0x60_64;
        *(uint64_u *)local_108 = 0x3f800000;
        *(uint64_u *)&local_108[8] = 0;
        *(uint64_u *)local_f8 = 0x3f80000000000000;
        *(uint64_u *)&local_f8[8] = 0;
        VCALL(v2, 61)(v2, local_108) /* likely */;
        v3 = *(float_u *)local_118;
        v4 = *(float_u *)&local_118[4];
        v5 = *(float_u *)local_128;
        v6 = *(float_u *)&local_128[4];
        v7 = *(float_u *)local_f8;
        v8 = *(float_u *)local_108;
        *(uint32_u *)&local_118[8] = 0;
        *(uint32_u *)&local_128[8] = 0;
        *(float_u *)local_128 = v7 * v6 + v8 * v5;
        v9 = v5 * *(float_u *)&local_108[4];
        v10 = v5 * *(float_u *)&local_108[12];
        *(float_u *)local_118 = v7 * v4 + v8 * v3;
        v11 = *(float_u *)&local_f8[4];
        v12 = v4 * *(float_u *)&local_f8[12];
        v13 = *(float_u *)&local_128[12];
        v14 = v6 * *(float_u *)&local_f8[12] + v10;
        *(float_u *)&local_128[4] = v9 + v11 * v6;
        v15 = v12 + v3 * *(float_u *)&local_108[12];
        v16 = v3 * *(float_u *)&local_108[4] + v11 * v4;
        *(float_u *)&local_128[12] = v13 + v14;
        v17 = *(float_u *)&local_118[12] + v15;
        *(float_u *)&local_118[4] = v16;
        *(float_u *)&local_118[12] = v17;
    }
    v18 = (void *)a1->f0x60_64;
    local_e8 = 0x3f800000;
    local_d8 = 0x3f80000000000000;
    sub_141360210(local_128, local_138, VCALL(v18, 62)(v18, local_108, &local_e8) /* likely */);
    v19 = *(float_u *)&local_138[4];
    v20 = *(float_u *)&local_138[8];
    v21 = *(float_u *)&local_138[12];
    v22 = *(float_u *)local_138 * 0.05f;
    local_c0 = 0;
    v23 = v19 * 0.05f;
    local_a0 = 0;
    v24 = v20 * 0.05f;
    local_80 = 0;
    v25 = v21 * 0.05f;
    local_60 = 0;
    *(float_u *)&local_138[8] = v24;
    local_158 = 0;
    *(float_u *)&local_138[12] = v25;
    local_150 = 0;
    v26 = (struct s_14159be00_32 *)a1->f0x28_64;
    local_c8 = 4;
    local_a8 = 4;
    local_88 = 4;
    local_68 = 4;
    *(float_u *)local_138 = v22;
    local_b8 = v_fconvert32to64x2((uint64_t)as_u32(v22));
    *(float_u *)&local_138[4] = v23;
    local_98 = v_fconvert32to64x2((uint64_t)as_u32(v23));
    local_78 = v_fconvert32to64x2((uint64_t)as_u32(v24 - v22));
    local_58 = v_fconvert32to64x2((uint64_t)as_u32(v25 - v23));
    v27 = *(ptr_u *)(v26->f0x80_64 + 904);
    VCALL(v27, 12)(v27, &local_158, 4, &local_c8, 1) /* likely */;
    sub_14157ac90(a2, local_148);
    v28 = local_158;
    if ((uint8_t)(v28 & 0x1f) >= 10) {
        if (((uint8_t)(v28 >> 9) & 1) == 0) {
            sub_141650390(&local_158);
        } else {
            sub_141650600(&local_158);
        }
    }
    v29 = (uint64_t)&local_48;
    v30 = 4;
    do {
        v29 = v29 - 32;
        v31 = *(uint32_u *)v29;
        if ((uint8_t)(v31 & 0x1f) < 10) goto continue_b12;
        if (((uint8_t)(v31 >> 9) & 1) == 0) {
            sub_141650390(v29);
        } else {
            sub_141650600(v29);
        }
    continue_b12:
        v30 = v30 - 1;
    } while (v30 != 0);
    __security_check_cookie(local_48 ^ (uint64_t)local_188) /* likely */;
    return;
}
