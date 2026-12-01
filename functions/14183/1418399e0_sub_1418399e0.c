/* sub_1418399e0 @ 0x1418399e0
 * 674 bytes, 14 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141839a55 sub_14182d0c0
 *   0x141839aed sub_1418230d0
 *   0x141839afa sub_1409c5b10
 *   0x141839b0e (indirect)
 *   0x141839b25 sub_1409c5b10
 *   0x141839b3c (indirect)
 *   0x141839b57 (indirect)
 *   0x141839b60 (indirect)
 *   0x141839b7c (indirect)
 *   0x141839b8c sub_1418392a0
 *   0x141839bb1 (indirect)
 *   0x141839bbb (indirect)
 *   0x141839bd2 sub_1418154a0
 *   0x141839bdf (indirect)
 *   0x141839bf7 (indirect)
 *   0x141839c47 (indirect)
 *   0x141839c55 (indirect)
 *   0x141839c66 __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x142082628 "Frame"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_1418399e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418399e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_1418399e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418399e0_0) == 40, "");

struct s_1418399e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418399e0_1) == 48, "");

struct s_1418399e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418399e0_32) == 72, "");

struct s_1418399e0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418399e0_33) == 48, "");

struct s_1418399e0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418399e0_34) == 12, "");

struct s_1418399e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418399e0_35) == 40, "");

struct s_1418399e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418399e0_36) == 40, "");

struct s_1418392a0_1; /* likely: accessed elsewhere (types.h) */

// 0x1418399e0 sub_1418399e0 (674 bytes)
// likely: that there is no result (heuristic)
void sub_1418399e0(struct s_1418399e0_0 *a1, struct s_1418399e0_1 *a2)
{
    struct s_1418399e0_32 *v1, *v19;
    void *v2, *v12, *v14, *v16, *v17, *v20, *v21, *v23, *v29;
    struct s_1418399e0_34 *v3;
    struct s_1418399e0_33 *v4;
    float v5, v6, v7, v8, v9, v10, v11;
    struct s_1418399e0_35 *v13;
    struct s_1418399e0_36 *v15;
    struct s_1418392a0_1 *v18;
    uint32_t v22, v27, v28, v30, v31, v32;
    uint64_t v24;
    uint128_t v25, v26;
    uint8_t local_d8[16];
    uint8_t local_c8[48];
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[16];
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = (struct s_1418399e0_32 *)a1->f0x20_64;
    if (v1->f0x40_64 == 0) {
        sub_1409c5b10(a2, local_d8);
        v2 = (void *)a1->f0x18_64;
        VCALL(v2, 17)(v2, (void *)a2 + 36, local_d8) /* likely */;
        v3 = (void *)a2 + 36;
    } else {
        *(uint64_u *)local_98 = 0x3f800000;
        *(uint64_u *)&local_98[8] = 0;
        *(uint64_u *)&local_78[8] = 0;
        local_88 = 0x3f800000;
        *(uint32_u *)&local_78[4] = 0;
        *(uint32_u *)local_78 = 0x3f800000;
        v4 = (struct s_1418399e0_33 *)sub_14182d0c0(v1, local_c8);
        v5 = a2->f0x28_f32 - v4->f0x28_f32;
        v6 = a2->f0x24_f32 - v4->f0x24_f32;
        v7 = a2->f0x2c_f32 - v4->f0x2c_f32;
        v8 = v7 * v4->f0x20_f32;
        v9 = v7 * v4->f0x1c_f32;
        v10 = v5 * v4->f0x10_f32 + v6 * v4->f0x4_f32;
        v11 = v5 * v4->f0x14_f32 + v6 * v4->f0x8_f32;
        *(float_u *)&local_78[4] = v5 * v4->f0xc_f32 + v6 * v4->f0x0_f32 + v7 * v4->f0x18_f32;
        *(float_u *)&local_78[8] = v10 + v9;
        *(float_u *)&local_78[12] = v11 + v8;
        sub_1418230d0(local_98, v4, a2);
        sub_1409c5b10(local_98, local_d8);
        v12 = (void *)a1->f0x18_64;
        VCALL(v12, 17)(v12, &local_78[4], local_d8) /* likely */;
        v3 = (void *)a2 + 36;
    }
    v13 = *(ptr_u *)&g_1425578c8;
    if (v13 == NULL) {
        __trap("bp");
    }
    v14 = (void *)VCALL(&v13->f0x20_64, 6)((void *)v13 + 32) /* likely */;
    if ((uint8_t)VCALL(v14, 3)(v14) /* likely */ != 0) {
        v15 = *(ptr_u *)&g_1425578c8;
        if (v15 == NULL) {
            __trap("bp");
        }
        v16 = (void *)VCALL(&v15->f0x20_64, 6)((void *)v15 + 32) /* likely */;
        v17 = *(ptr_u *)v16;
        v18 = (struct s_1418392a0_1 *)sub_1418392a0(a1, local_c8);
        VTCALL(v17, 14)(v16, v18, a1, 0, "Frame", 1) /* likely */;
    }
    v19 = (struct s_1418399e0_32 *)a1->f0x20_64;
    v20 = (void *)VCALL(v19, 1)(v19) /* likely */;
    sub_1418154a0(v20 + 168, a1->f0x20_64, 0x4000);
    v21 = *(ptr_u *)v20;
    if ((uint32_t)VTCALL(v21, 171)(v20, v21, 0x4000) /* likely */ != 0) {
        v22 = 0;
        for (;;) {
            v23 = (void *)a1->f0x18_64;
            v24 = VCALL(v23, 8)(v23) /* likely */;
            v25 = *(uint128_u *)a2;
            *(uint64_u *)&local_98[8] = v24;
            v26 = *(uint128_u *)((void *)a2 + 16);
            v27 = a2->f0x20_32;
            local_88 = v25;
            v28 = v3->f0x0_32;
            local_68 = v27;
            v29 = *(ptr_u *)v20;
            local_64 = v28;
            v30 = v3->f0x8_32;
            *(uint128_u *)local_78 = v26;
            v31 = v3->f0x4_32;
            local_5c = v30;
            local_60 = v31;
            *(uint32_u *)local_98 = 122;
            VTCALL(v29, 172)(v20, local_98, v22) /* likely */;
            v32 = v22 + 1;
            if (v32 != (uint32_t)VCALL(v20, 171)(v20) /* likely */) {
                v22 = v32;
            } else {
                break;
            }
        }
    }
    return;
}
