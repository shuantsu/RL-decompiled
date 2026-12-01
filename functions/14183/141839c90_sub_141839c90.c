/* sub_141839c90 @ 0x141839c90
 * 736 bytes, 13 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141839d1d (indirect)
 *   0x141839d27 sub_1409c4930
 *   0x141839d35 sub_14182d0c0
 *   0x141839d45 sub_1409c4cc0
 *   0x141839d72 sub_14182d0c0
 *   0x141839e01 sub_1418230d0
 *   0x141839e10 sub_1409c5b10
 *   0x141839e26 (indirect)
 *   0x141839e4a (indirect)
 *   0x141839e62 (indirect)
 *   0x141839e6b (indirect)
 *   0x141839e87 (indirect)
 *   0x141839e98 sub_1418392a0
 *   0x141839ebd (indirect)
 *   0x141839ec7 (indirect)
 *   0x141839ede sub_1418154a0
 *   0x141839eeb (indirect)
 *   0x141839efc (indirect)
 *   0x141839f34 (indirect)
 *   0x141839f42 (indirect)
 *   0x141839f53 __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x142082628 "Frame"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_141839c90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141839c90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_141839c90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839c90_0) == 40, "");

struct s_141839c90_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839c90_1) == 12, "");

struct s_141839c90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839c90_32) == 72, "");

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_1409c4cc0_1; /* likely: accessed elsewhere (types.h) */

struct s_141839c90_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141839c90_33) == 48, "");

struct s_141839c90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839c90_34) == 40, "");

struct s_141839c90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839c90_35) == 40, "");

struct s_1418392a0_1; /* likely: accessed elsewhere (types.h) */

// 0x141839c90 sub_141839c90 (736 bytes)
// likely: that there is no result (heuristic)
void sub_141839c90(struct s_141839c90_0 *a1, struct s_141839c90_1 *a2)
{
    void *v1, *v2, *v15, *v17, *v19, *v20, *v23, *v24, *v26, *v30;
    float v3, v4, v5, v8, v9, v10, v11, v12, v13, v14;
    struct s_141839c90_32 *v6, *v22;
    struct s_141839c90_33 *v7;
    struct s_141839c90_34 *v16;
    struct s_141839c90_35 *v18;
    struct s_1418392a0_1 *v21;
    uint32_t v25, v28, v29, v31, v32;
    uint64_t v27;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[8];
    uint8_t local_120[8];
    uint8_t local_110[16];
    uint8_t local_100[48];
    uint8_t local_d0[40];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;

    v1 = (void *)a1->f0x18_64;
    if (*(uint64_u *)(a1->f0x20_64 + 64) == 0) {
        VCALL(v1, 15)(v1) /* likely */;
    } else {
        local_148 = 0x3f800000;
        *(uint64_u *)local_120 = 0;
        local_138 = 0x3f800000;
        *(uint64_u *)local_128 = 0x3f800000;
        v2 = *(ptr_u *)v1;
        *(uint64_u *)local_a8 = 0x3f800000;
        *(uint64_u *)&local_a8[8] = 0;
        local_88 = 0x3f800000;
        *(uint64_u *)local_98 = 0x3f800000;
        *(uint64_u *)&local_98[8] = 0;
        sub_1409c4930(local_d0, VTCALL(v2, 14)(v1, local_110) /* likely */);
        sub_1409c4cc0(local_a8, sub_14182d0c0(a1->f0x20_64, local_100), local_d0);
        v3 = a2->f0x0_f32;
        v4 = a2->f0x4_f32;
        v5 = a2->f0x8_f32;
        v6 = (struct s_141839c90_32 *)a1->f0x20_64;
        local_84 = as_u32(v3);
        local_80 = as_u32(v4);
        local_7c = as_u32(v5);
        v7 = (struct s_141839c90_33 *)sub_14182d0c0(v6, local_100);
        v8 = v4 - v7->f0x28_f32;
        v9 = v3 - v7->f0x24_f32;
        v10 = v5 - v7->f0x2c_f32;
        v11 = v10 * v7->f0x20_f32;
        v12 = v10 * v7->f0x1c_f32;
        v13 = v8 * v7->f0x10_f32 + v9 * v7->f0x4_f32;
        v14 = v8 * v7->f0x14_f32 + v9 * v7->f0x8_f32;
        *(float_u *)&local_128[4] = v8 * v7->f0xc_f32 + v9 * v7->f0x0_f32 + v10 * v7->f0x18_f32;
        *(float_u *)local_120 = v13 + v12;
        *(float_u *)&local_120[4] = v14 + v11;
        sub_1418230d0(&local_148, v7, local_a8);
        sub_1409c5b10(&local_148, local_110);
        v15 = (void *)a1->f0x18_64;
        VCALL(v15, 17)(v15, &local_128[4], local_110) /* likely */;
    }
    v16 = *(ptr_u *)&g_1425578c8;
    if (v16 == NULL) {
        __trap("bp");
    }
    v17 = (void *)VCALL(&v16->f0x20_64, 6)((void *)v16 + 32) /* likely */;
    if ((uint8_t)VCALL(v17, 3)(v17) /* likely */ != 0) {
        v18 = *(ptr_u *)&g_1425578c8;
        if (v18 == NULL) {
            __trap("bp");
        }
        v19 = (void *)VCALL(&v18->f0x20_64, 6)((void *)v18 + 32) /* likely */;
        v20 = *(ptr_u *)v19;
        v21 = (struct s_1418392a0_1 *)sub_1418392a0(a1, local_100);
        VTCALL(v20, 14)(v19, v21, a1, 0, "Frame", 1) /* likely */;
    }
    v22 = (struct s_141839c90_32 *)a1->f0x20_64;
    v23 = (void *)VCALL(v22, 1)(v22) /* likely */;
    sub_1418154a0(v23 + 168, a1->f0x20_64, 0x4000);
    v24 = *(ptr_u *)v23;
    if ((uint32_t)VTCALL(v24, 171)(v23, v24, 0x4000) /* likely */ != 0) {
        v25 = 0;
        for (;;) {
            v26 = (void *)a1->f0x18_64;
            v27 = VCALL(v26, 8)(v26) /* likely */;
            v28 = a2->f0x0_32;
            v29 = a2->f0x4_32;
            *(uint64_u *)&local_a8[8] = v27;
            v30 = *(ptr_u *)v23;
            *(uint32_u *)local_98 = v28;
            v31 = a2->f0x8_32;
            *(uint32_u *)&local_98[4] = v29;
            *(uint32_u *)&local_98[8] = v31;
            *(uint32_u *)local_a8 = 123;
            VTCALL(v30, 172)(v23, local_a8, v25) /* likely */;
            v32 = v25 + 1;
            if (v32 != (uint32_t)VCALL(v23, 171)(v23) /* likely */) {
                v25 = v32;
            } else {
                break;
            }
        }
    }
    return;
}
