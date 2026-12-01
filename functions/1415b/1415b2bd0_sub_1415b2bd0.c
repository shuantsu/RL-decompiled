/* sub_1415b2bd0 @ 0x1415b2bd0
 * 633 bytes, 17 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b2c45 sub_141622a80
 *   0x1415b2c67 sub_1416456c0
 *   0x1415b2c96 sub_141650600
 *   0x1415b2c9d sub_141650390
 *   0x1415b2cf9 (indirect)
 *   0x1415b2d9b sub_1413646c0
 *   0x1415b2e30 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x14202fe20 "flash.display.DisplayObject"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1415b2bd0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b2bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415b2bd0_33 * */
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64; /* struct s_1415b2bd0_32 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint8_t f0xb0_8;
    uint8_t f0xb1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b2bd0_0) == 178, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_1415b2bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b2bd0_32) == 104, "");

struct s_1415b2bd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b2bd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b2bd0_33) == 136, "");

struct s_1415b2bd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b2bd0_34) == 432, "");

// 0x1415b2bd0 sub_1415b2bd0 (633 bytes)
// likely: the result (heuristic)
uint64_t sub_1415b2bd0(struct s_1415b2bd0_0 *a1)
{
    uint64_t v1;
    uint8_t v2, v3;
    struct s_1415b2bd0_32 *v4;
    struct s_14163fa10_2 *v5;
    uint32_t v6, v7, v9, v10, v11, v12, v13, v14, v15, v16;
    void *v8;
    uint128_t v17, v18, v21;
    float v19, v20;
    uint8_t local_d8[32];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_d8;
    local_98 = 0;
    if (a1->f0xb0_8 != 0) {
        return v1;
    }
    if (a1->f0xb1_8 == 0) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (struct s_1415b2bd0_32 *)a1->f0x50_64;
        if (v4 == NULL) {
            v2 = 0;
            v3 = 0;
        } else {
            v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 424);
            *(uint32_u *)local_88 = 0;
            *(uint64_u *)&local_88[8] = 0;
            sub_141622a80(local_88, v4);
            v1 = sub_1416456c0(*(uint64_u *)(a1->f0x28_64 + 128), local_88, "flash.display.DisplayObject", v5);
            if ((uint8_t)v1 == 0) {
                v2 = 1;
                v3 = 0;
            } else {
                v2 = 1;
                v3 = 1;
            }
        }
    }
    if ((v2 & 1) != 0) {
        v6 = *(uint32_u *)local_88;
        v7 = v6 & 0x1f;
        if ((uint8_t)v7 < 10) {
            v1 = v7;
        } else if (((uint8_t)(v6 >> 9) & 1) == 0) {
            v1 = sub_141650390(local_88);
        } else {
            v1 = sub_141650600(local_88);
        }
    }
    if (v3 == 0) {
        a1->f0x98_64 = 0;
        a1->f0x90_64 = 0;
    } else {
        v8 = *(ptr_u *)(a1->f0x50_64 + 96);
        *(uint64_u *)local_88 = 0x3f800000;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)local_78 = 0x3f80000000000000;
        *(uint64_u *)&local_78[8] = 0;
        VCALL(v8, 61)(v8, local_88) /* likely */;
        v9 = *(uint32_u *)&local_88[8];
        v10 = *(uint32_u *)&local_88[12];
        v11 = *(uint32_u *)local_78;
        v12 = *(uint32_u *)&local_78[4];
        v13 = *(uint32_u *)&local_78[8];
        v14 = *(uint32_u *)&local_78[12];
        v15 = *(uint32_u *)local_88;
        v16 = *(uint32_u *)&local_88[4];
        v17 = a1->f0xa0_64;
        v18 = a1->f0xa8_64;
        local_b0 = v9;
        local_ac = v10;
        local_a8 = v11;
        local_a4 = v12;
        local_a0 = v13;
        local_9c = v14;
        *(uint32_u *)&local_88[8] = v9;
        *(uint32_u *)&local_88[12] = v10;
        *(uint32_u *)local_78 = v11;
        *(uint32_u *)&local_78[4] = v12;
        *(uint32_u *)&local_78[8] = v13;
        *(uint32_u *)&local_78[12] = v14;
        local_b8 = v15;
        local_b4 = v16;
        *(uint32_u *)local_88 = v15;
        *(uint32_u *)&local_88[4] = v16;
        sub_1413646c0(&local_b8, local_88, /*out rax*/ &v1);
        v19 = as_f32((uint32_t)v_fconvert64to32x2(v17));
        v20 = as_f32((uint32_t)v_fconvert64to32x2(v18));
        v21 = v_fconvert32to64x2((uint64_t)as_u32(as_f32(local_a4) * v20 + as_f32(local_a8) * v19 + as_f32(local_9c)));
        a1->f0x90_64 = v_fconvert32to64x2((uint64_t)as_u32(as_f32(local_b4) * v20 + as_f32(local_b8) * v19 + as_f32(local_ac)));
        a1->f0x98_64 = v21;
    }
    a1->f0xb0_8 = 1;
    return v1;
}
