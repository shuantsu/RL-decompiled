/* sub_1408455c0 @ 0x1408455c0
 * 1064 bytes, 32 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408456dd sub_14073d160
 *   0x140845705 (indirect)
 *   0x140845833 sub_14073d160
 *   0x1408458b4 sub_140730370
 *   0x1408458d4 (indirect)
 *   0x1408458f2 (indirect)
 *   0x14084597c sub_140730370
 *   0x1408459d9 sub_140730370
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_1408455c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408455c0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[136];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[932];
            uint64_t f0x440_64; /* struct s_1408455c0_34 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408455c0_1) == 1096, "");

struct s_1408455c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1408455c0_32 * */
    uint8_t _pad_0x8[376];
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408455c0_0) == 388, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_1408455c0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[676];
            uint64_t f0x340_64; /* struct s_1408455c0_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408455c0_32) == 840, "");

struct s_1408455c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408455c0_33) == 604, "");

struct s_1408455c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408455c0_34) == 604, "");

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

// 0x1408455c0 sub_1408455c0 (1064 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1408455c0(struct s_1408455c0_0 *a1, struct s_1408455c0_1 *a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v25;
    void *v2, *v24;
    struct s_1408455c0_0 *v3;
    int32_t v4, v27;
    uint64_t v5, v11, v12, v26;
    struct s_140737860_0 *v6;
    struct s_1408455c0_32 *v7, *v13, *v20;
    float v8, v9, v10, v14, v15, v16, v17, v18, v19, v22, v28, v29, v30, v31, v32, v33;
    struct s_1408455c0_34 *v21;
    struct s_14094c290_0 *v23;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[8];
    uint32_t local_130;
    uint32_t local_128;
    uint64_t local_124;
    uint32_t local_11c;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint64_t local_f4;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_c8[16];
    uint64_t local_b8;
    uint32_t local_b0;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    if (a6 != 0 && a5 == 0) {
        return NULL;
    }
    v1 = a2->f0x98_32;
    *(uint64_u *)local_138 = a2->f0x90_64;
    local_130 = v1;
    *(uint128_u *)local_a8 = 0;
    local_98 = 0;
    local_88 = 0;
    local_80 = 0x3f800000;
    local_7c = 0xffffffff;
    local_78 = 0;
    local_68 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0xffffffff;
    local_44 = 0;
    if ((int32_t)a1->f0x180_32 < 1) {
        v2 = NULL;
    } else {
        v3 = a1;
        v2 = NULL;
        v4 = 0;
        do {
            v5 = v3->f0x0_64 + 144;
            v6 = *(ptr_u *)&g_1424ffc98;
            local_124 = 0;
            local_11c = 0;
            sub_14073d160(v6, local_a8, a2, a4, v5, 8838, &local_124, 0);
            if (*(uint64_u *)&local_a8[8] != 0) {
                if (a3 == NULL) {
                    v7 = (struct s_1408455c0_32 *)v3->f0x0_64;
                    local_f4 = 0;
                    local_ec = 0;
                    local_140 = 0;
                    v8 = v7->f0x94_f32 + 0.0f;
                    v9 = v7->f0x90_f32 + 0.0f;
                    v10 = *(float_u *)(v7->f0x340_64 + 600) + v7->f0x98_f32;
                    local_148 = (uint64_t)&local_f4;
                    local_e4 = as_u32(v8);
                    local_e8 = as_u32(v9);
                    local_e0 = as_u32(v10);
                    v11 = (uint64_t)&local_e8;
                    v12 = a4;
                } else {
                    VCALL(a3, 80)(a3, local_c8, &local_128) /* likely */;
                    v13 = (struct s_1408455c0_32 *)v3->f0x0_64;
                    local_118 = 0;
                    local_110 = 0;
                    local_140 = 0;
                    v14 = v13->f0x90_f32 + 0.0f;
                    v15 = v13->f0x94_f32 + 0.0f;
                    v16 = *(float_u *)(v13->f0x340_64 + 600) + v13->f0x98_f32;
                    local_148 = (uint64_t)&local_118;
                    local_10c = as_u32(v14);
                    v17 = *(float_u *)a4 + 0.0f;
                    local_108 = as_u32(v15);
                    v18 = *(float_u *)(a4 + 4) + 0.0f;
                    local_104 = as_u32(v16);
                    local_100 = as_u32(v17);
                    v19 = as_f32(local_128) + *(float_u *)(a4 + 8);
                    local_fc = as_u32(v18);
                    local_f8 = as_u32(v19);
                    v11 = (uint64_t)&local_10c;
                    v12 = (uint64_t)&local_100;
                }
                sub_14073d160(*(uint64_u *)&g_1424ffc98, local_a8, a2, v12, v11, 8838, local_148, local_140);
                if (*(uint64_u *)&local_a8[8] != 0) goto continue_b19;
            }
            if (a6 != 0) {
                return *(ptr_u *)((void *)a1 + ((int64_t)v4 << 3));
            }
            v20 = (struct s_1408455c0_32 *)v3->f0x0_64;
            v21 = (struct s_1408455c0_34 *)a2->f0x440_64;
            local_d8 = v20->f0x90_64;
            v22 = v20->f0x98_f32;
            local_d0 = as_u32(v22);
            v23 = *(ptr_u *)&g_1424ffc98;
            local_d0 = as_u32(v22 + v21->f0x258_f32 - *(float_u *)(v20->f0x340_64 + 600));
            if ((uint32_t)sub_140730370(v23, a2, &local_d8, 1, 1, 0) == 0) goto continue_b19;
            v24 = (void *)a2->f0x0_64;
            if (a3 == NULL) {
                v25 = *(uint32_u *)(a4 + 8);
                local_b8 = *(uint64_u *)a4;
                local_b0 = v25;
                v26 = VTCALL(v24, 223)(a2, &local_b8, 1) /* likely */;
            } else {
                v26 = VTCALL(v24, 224)(a2, a3, 1, 0) /* likely */;
            }
            if ((uint32_t)v26 == 0) {
                if (a5 == (uint32_t)v26 || v2 != NULL) goto continue_b19;
                v2 = (void *)v3->f0x0_64;
                goto continue_b19;
            }
            sub_140730370(*(uint64_u *)&g_1424ffc98, a2, local_138, 1, 1, 0);
            return *(ptr_u *)((void *)a1 + ((int64_t)v4 << 3));
        continue_b19:
            v27 = v4 + 1;
            v3 = (void *)v3 + 8;
            v4 = v27;
        } while (v4 < (int32_t)a1->f0x180_32);
    }
    v28 = a2->f0x90_f32;
    v29 = *(float_u *)local_138;
    if (!f32_unordered(v28, v29) && !f32_lessgreater(v28, v29)) {
        v30 = a2->f0x94_f32;
        v31 = *(float_u *)&local_138[4];
        if (!f32_unordered(v30, v31) && !f32_lessgreater(v30, v31)) {
            v32 = a2->f0x98_f32;
            v33 = as_f32(local_130);
            if (!f32_unordered(v32, v33) && !f32_lessgreater(v32, v33)) {
                return v2;
            }
        }
    }
    sub_140730370(*(uint64_u *)&g_1424ffc98, a2, local_138, 1, 1, 0);
    return v2;
}
