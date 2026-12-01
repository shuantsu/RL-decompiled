/* sub_1413e2340 @ 0x1413e2340
 * 656 bytes, 8 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e2389 (indirect)
 *   0x1413e23d2 sub_1413612d0
 *   0x1413e2447 sub_1413614c0
 *   0x1413e2498 sub_1413a6bf0
 *   0x1413e250f sqrtf (import)
 *   0x1413e257c sqrtf (import)
 *   0x1413e25ad __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422b5a60 g_1422b5a60 addr
 *   0x1423a1244 g_1423a1244 read|addr|indexed 1
 * interface:
 *   signature: void sub_1413e2340(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011920; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x30_64, f0xb0_64, f0xcc_32 */

struct s_1413e2340_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1413e2340_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e2340_1) == 152, "");

struct s_1413e2340_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint8_t _pad_0x8[4];
            uint64_t f0xc_64;
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint8_t _pad1_0xc[4];
            union { uint32_t f0x10_32; float f0x10_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e2340_2) == 32, "");

struct s_1413e2340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e2340_32) == 48, "");

struct s_1413e2340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3352];
    union { uint32_t f0xd18_32; float f0xd18_f32; };
    union { uint32_t f0xd1c_32; float f0xd1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e2340_33) == 3360, "");

struct s_1413e2340_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e2340_34) == 16, "");

struct s_1413e2340_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e2340_35) == 48, "");

// 0x1413e2340 sub_1413e2340 (656 bytes)
// likely: that there is no result (heuristic)
void sub_1413e2340(struct class_142011920 *a1, struct s_1413e2340_1 *a2, struct s_1413e2340_2 *a3, void *a4)
{
    void *v1, *v4, *v20;
    struct s_1413e2340_33 *v2;
    struct s_1413e2340_34 *v3;
    uint64_t v5, v6, v7, v19;
    uint32_t v8, v9, v18;
    float v10, v11, v12, v13, v14, v15, v16, v21, v23;
    uint128_t v17, v22;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[64];
    uint8_t local_78[32];

    v1 = (void *)(a2->f0x90_64 + 16);
    VCALL(v1, 5)(v1, &local_c8) /* likely */;
    v2 = (struct s_1413e2340_33 *)a1->f0x30_64;
    v3 = *(ptr_u *)a1->f0xb0_64;
    if ((v3->f0xf_8 & 0x10) != 0) {
        v4 = (void *)v3 + (((uint64_t)*(uint8_t *)(g_1423a1244 + (uint64_t)((uint32_t)v3->f0xf_8 & 0xf) * 5) + 1) << 4);
    } else {
        v4 = (void *)&g_1422b5a60;
    }
    sub_1413612d0(local_b8, a4, v4);
    v5 = *(uint64_u *)(a1->f0x20_64 + 40);
    v6 = v5 & 0xfffffffffffff000;
    v7 = *(uint64_u *)(*(uint64_u *)(v6 + 40) + ((uint64_t)(uint32_t)((int64_t)(v5 - v6 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe;
    sub_1413614c0(local_b8, &local_c8, v_sitof32x4((uint128_t)*(uint32_u *)(v7 + 176)), v_sitof32x4((uint128_t)*(uint32_u *)(v7 + 180)), local_78);
    v8 = local_c4;
    local_e8 = local_c8;
    v9 = local_c0;
    local_e0 = v9;
    local_d8 = v9;
    local_d4 = local_bc;
    local_e4 = v8;
    local_dc = v8;
    sub_1413a6bf0(a3, &local_e8, local_78);
    v10 = a3->f0x0_f32;
    v11 = a3->f0x4_f32;
    v12 = a3->f0x14_f32;
    v13 = a3->f0x10_f32;
    v14 = v2->f0xd18_f32;
    if (v14 > as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v10 * v12 - v11 * v13)) & u128(0x7fffffffffffffff, 0x7fffffffffffffff)))) {
        v15 = v11 * 0.70710677f + v10 * 0.70710677f;
        v16 = v13 * 0.70710677f + v12 * 0.70710677f;
        v17 = (uint128_t)as_u32(v16 * v16 + v15 * v15);
        v18 = (uint32_t)sqrtf(v17, v14, local_78) /* likely */;
        a3->f0x0_32 = v18;
        a3->f0x4_64 = 0;
        a3->f0xc_64 = 0;
        a3->f0x14_32 = v18;
        a3->f0x18_64 = 0;
    }
    v19 = a1->f0xcc_32;
    v20 = *(ptr_u *)(a2->f0x90_64 + 40);
    if (*(uint32_u *)(v20 + v19 * 20 + 12) != 0) {
        v21 = a3->f0x4_f32 * 0.70710677f + a3->f0x0_f32 * 0.70710677f;
        v22 = sqrtf(v20, v19 * 5, v21 * v21) /* likely */;
        v23 = f32_max_x86(v2->f0xd1c_f32, as_f32((uint32_t)v22));
        a3->f0x0_f32 = v23;
        a3->f0x4_64 = 0;
        a3->f0xc_64 = 0;
        a3->f0x14_f32 = v23;
        a3->f0x18_64 = 0;
    }
    return;
}
