/* sub_141839f80 @ 0x141839f80
 * 999 bytes, 13 blocks, 215 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14183a047 sub_14182d0c0
 *   0x14183a058 (indirect)
 *   0x14183a1a9 sub_1418230d0
 *   0x14183a1b8 sub_1409c5b10
 *   0x14183a1cd (indirect)
 *   0x14183a235 sub_1409c5b10
 *   0x14183a246 (indirect)
 *   0x14183a261 (indirect)
 *   0x14183a26a (indirect)
 *   0x14183a286 (indirect)
 *   0x14183a297 sub_1418392a0
 *   0x14183a2bc (indirect)
 *   0x14183a2c6 (indirect)
 *   0x14183a2dd sub_1418154a0
 *   0x14183a2ea (indirect)
 *   0x14183a2fb (indirect)
 *   0x14183a32b (indirect)
 *   0x14183a339 (indirect)
 *   0x14183a34a __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x142082628 "Frame"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_141839f80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141839f80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_141839f80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839f80_0) == 40, "");

struct s_141839f80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839f80_1) == 36, "");

struct s_141839f80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839f80_32) == 72, "");

struct s_141839f80_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839f80_33) == 12, "");

struct s_141839f80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839f80_34) == 40, "");

struct s_141839f80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839f80_35) == 40, "");

struct s_1418392a0_1; /* likely: accessed elsewhere (types.h) */

// 0x141839f80 sub_141839f80 (999 bytes)
// likely: that there is no result (heuristic)
void sub_141839f80(struct s_141839f80_0 *a1, struct s_141839f80_1 *a2)
{
    struct s_141839f80_32 *v1, *v32;
    void *v2, *v5, *v25, *v27, *v29, *v30, *v33, *v34, *v36, *v40;
    uint32_t v3, v35, v41;
    uint128_t v4, v38, v39;
    struct s_141839f80_33 *v6;
    float v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    struct s_141839f80_34 *v26;
    struct s_141839f80_35 *v28;
    struct s_1418392a0_1 *v31;
    uint64_t v37;
    uint8_t local_198[16];
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint128_t local_150;
    uint128_t local_140;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[8];
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[16];
    uint32_t local_e8;

    v1 = (struct s_141839f80_32 *)a1->f0x20_64;
    if (v1->f0x40_64 == 0) {
        sub_1409c5b10(a2, local_198);
        v2 = (void *)a1->f0x18_64;
        VCALL(v2, 16)(v2, local_198) /* likely */;
    } else {
        v3 = a2->f0x20_32;
        v4 = *(uint128_u *)((void *)a2 + 16);
        *(uint64_u *)local_128 = 0;
        local_150 = 0x3f800000;
        local_12c = 0;
        local_140 = 0x3f800000;
        *(uint32_u *)local_f8 = v3;
        local_130 = 0x3f800000;
        *(uint128_u *)local_118 = *(uint128_u *)a2;
        local_108 = v4;
        sub_14182d0c0(v1, &local_188);
        v5 = (void *)a1->f0x18_64;
        v6 = (struct s_141839f80_33 *)VCALL(v5, 13)(v5, local_198) /* likely */;
        v7 = as_f32(local_184);
        v8 = as_f32(local_188);
        v9 = as_f32(local_17c);
        v10 = v6->f0x4_f32;
        v11 = v6->f0x0_f32;
        v12 = v6->f0x8_f32;
        v13 = as_f32(local_178);
        v14 = as_f32(local_170);
        v15 = as_f32(local_16c);
        v16 = as_f32(local_180);
        v17 = as_f32(local_174);
        v18 = as_f32(local_168);
        v19 = v10 * v7 + v11 * v8 + v12 * v16 + as_f32(local_164);
        *(float_u *)&local_f8[4] = v19;
        v20 = v11 * v9 + v10 * v13 + v12 * v17 + as_f32(local_160);
        v21 = v19 - as_f32(local_164);
        v22 = v11 * v14 + v10 * v15 + v12 * v18 + as_f32(local_15c);
        *(float_u *)&local_f8[8] = v20;
        v23 = v20 - as_f32(local_160);
        *(float_u *)&local_f8[12] = v22;
        v24 = v22 - as_f32(local_15c);
        local_12c = as_u32(v9 * v23 + v8 * v21 + v14 * v24);
        *(float_u *)local_128 = v13 * v23 + v7 * v21 + v15 * v24;
        *(float_u *)&local_128[4] = v17 * v23 + v16 * v21 + v18 * v24;
        sub_1418230d0(&local_150, &local_188, local_118);
        sub_1409c5b10(&local_150, local_198);
        v25 = (void *)a1->f0x18_64;
        VCALL(v25, 17)(v25, &local_12c, local_198) /* likely */;
    }
    v26 = *(ptr_u *)&g_1425578c8;
    if (v26 == NULL) {
        __trap("bp");
    }
    v27 = (void *)VCALL(&v26->f0x20_64, 6)((void *)v26 + 32) /* likely */;
    if ((uint8_t)VCALL(v27, 3)(v27) /* likely */ != 0) {
        v28 = *(ptr_u *)&g_1425578c8;
        if (v28 == NULL) {
            __trap("bp");
        }
        v29 = (void *)VCALL(&v28->f0x20_64, 6)((void *)v28 + 32) /* likely */;
        v30 = *(ptr_u *)v29;
        v31 = (struct s_1418392a0_1 *)sub_1418392a0(a1, &local_188);
        VTCALL(v30, 14)(v29, v31, a1, 0, "Frame", 1) /* likely */;
    }
    v32 = (struct s_141839f80_32 *)a1->f0x20_64;
    v33 = (void *)VCALL(v32, 1)(v32) /* likely */;
    sub_1418154a0(v33 + 168, a1->f0x20_64, 0x4000);
    v34 = *(ptr_u *)v33;
    if ((uint32_t)VTCALL(v34, 171)(v33, v34, 0x4000) /* likely */ != 0) {
        v35 = 0;
        for (;;) {
            v36 = (void *)a1->f0x18_64;
            v37 = VCALL(v36, 8)(v36) /* likely */;
            v38 = *(uint128_u *)a2;
            *(uint64_u *)&local_118[8] = v37;
            v39 = *(uint128_u *)((void *)a2 + 16);
            local_e8 = a2->f0x20_32;
            v40 = *(ptr_u *)v33;
            *(uint32_u *)local_118 = 124;
            local_108 = v38;
            *(uint128_u *)local_f8 = v39;
            VTCALL(v40, 172)(v33, local_118, v35) /* likely */;
            v41 = v35 + 1;
            if (v41 != (uint32_t)VCALL(v33, 171)(v33) /* likely */) {
                v35 = v41;
            } else {
                break;
            }
        }
    }
    return;
}
