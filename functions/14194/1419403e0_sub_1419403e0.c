/* sub_1419403e0 @ 0x1419403e0
 * 2323 bytes, 109 blocks, 520 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a019a8
 * calls:
 *   0x14194045f (indirect)
 *   0x14194050b sub_141753950
 *   0x141940530 sub_141753950
 *   0x141940578 sub_141753950
 *   0x14194059d sub_141753950
 *   0x1419405e5 sub_141753950
 *   0x14194060a sub_141753950
 *   0x141940652 sub_141753950
 *   0x141940677 sub_141753950
 *   0x1419406bf sub_141753950
 *   0x1419406e4 sub_141753950
 *   0x14194072c sub_141753950
 *   0x141940751 sub_141753950
 *   0x141940799 sub_141753950
 *   0x1419407be sub_141753950
 *   0x141940806 sub_141753950
 *   0x14194082b sub_141753950
 *   0x14194089a sub_141753950
 *   0x1419408a7 sub_141753950
 *   0x1419408c8 (indirect)
 *   0x141940927 sub_141753950
 *   0x141940934 sub_141753950
 *   0x1419409c6 (indirect)
 *   0x141940ad2 sub_14174f470
 *   0x141940b69 sub_14174f470
 *   0x141940be5 sub_141762f60
 *   0x141940c4f (indirect)
 *   0x141940c96 (indirect)
 * structure: 22 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x1420a3cf0 g_1420a3cf0 stored
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i8@rax sub_1419403e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419403e0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1419403e0_34 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419403e0_3) == 24, "");

struct s_1419403e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1419403e0_33 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419403e0_2) == 24, "");

struct s_1419403e0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419403e0_1) == 24, "");

struct s_1419403e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[400];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[60];
    uint64_t f0x1d8_64; /* struct s_1419403e0_32 * */
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
    union { uint32_t f0x1e8_32; float f0x1e8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419403e0_0) == 492, "");

struct s_1419403e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[212];
    uint32_t f0xfc_32;
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419403e0_32) == 264, "");

struct s_1419403e0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419403e0_33) == 12, "");

struct s_1419403e0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419403e0_34) == 12, "");

// 0x1419403e0 sub_1419403e0 (2323 bytes)
// likely: the result (heuristic)
int8_t sub_1419403e0(struct s_1419403e0_0 *a1, struct s_1419403e0_1 *a2, struct s_1419403e0_2 *a3, struct s_1419403e0_3 *a4)
{
    uint64_t v1, v11, v31, v35, v43, v48, v50;
    bool v2;
    struct s_1419403e0_0 *v3, *v12, *v46;
    float v4, v5, v6, v7, v8, v9, v14, v15, v17, v18, v19, v20, v21, v22, v25, v26, v27, v28, v29, v30,
        v32, v33, v34, v38, v39, v40, v41, v42;
    int64_t v10;
    uint128_t v13;
    struct s_1419403e0_32 *v16, *v47;
    uint32_t v23, v36, v44;
    void *v24, *v51;
    struct s_1419403e0_33 *v37;
    struct s_1419403e0_34 *v45;
    uint8_t v49;
    uint32_t local_158;
    uint8_t local_154[8];
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint8_t local_138[16];
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint64_t local_d8;
    uint64_t local_c8;

    local_c8 = 0xfffffffffffffffe;
    a3->f0x8_64 = a3->f0x0_64;
    a4->f0x8_64 = a4->f0x0_64;
    v1 = VCALL(a1, 1)(a1) /* likely */;
    if ((uint32_t)v1 > 6) {
        return 0;
    }
    v1 = (int32_t)v1;
    switch (v1) {
    case 0: case 4:
        return 0;
    case 1:
        *(uint64_u *)local_154 = 0;
        local_158 = 0;
        if (!(0.0f >= a2->f0x0_f32) || 0.0f > a2->f0xc_f32 || !(0.0f >= a2->f0x4_f32) || 0.0f > a2->f0x10_f32 || !(0.0f >= a2->f0x8_f32)) {
            return 1;
        }
        v2 = !(0.0f > a2->f0x14_f32);
        break;
    case 2:
        v3 = a1->f0x198_32 == 2 ? a1 : NULL;
        v4 = v3->f0x1e0_f32;
        v5 = v3->f0x1e4_f32;
        v6 = v3->f0x1e8_f32;
        v7 = as_f32(as_u32(v4) ^ 0x80000000);
        local_158 = as_u32(v7);
        v8 = as_f32(as_u32(v5) ^ 0x80000000);
        *(float_u *)local_154 = v8;
        v9 = as_f32(as_u32(v6) ^ 0x80000000);
        *(float_u *)&local_154[4] = v9;
        if (v7 >= a2->f0x0_f32 && !(v7 > a2->f0xc_f32) && v8 >= a2->f0x4_f32 && !(v8 > a2->f0x10_f32) && v9 >= a2->f0x8_f32 && !(v9 > a2->f0x14_f32)) {
            sub_141753950(a3, &local_158);
            local_148 = 0xbf13cd3a;
            local_144 = 0xbf13cd3a;
            local_140 = 0xbf13cd3a;
            sub_141753950(a4, &local_148);
        }
        local_158 = as_u32(v4);
        *(float_u *)local_154 = v8;
        *(float_u *)&local_154[4] = v9;
        if (v4 >= a2->f0x0_f32 && !(v4 > a2->f0xc_f32) && v8 >= a2->f0x4_f32 && !(v8 > a2->f0x10_f32) && v9 >= a2->f0x8_f32 && !(v9 > a2->f0x14_f32)) {
            sub_141753950(a3, &local_158);
            local_148 = 0x3f13cd3a;
            local_144 = 0xbf13cd3a;
            local_140 = 0xbf13cd3a;
            sub_141753950(a4, &local_148);
        }
        local_158 = as_u32(v4);
        *(float_u *)local_154 = v5;
        *(float_u *)&local_154[4] = v9;
        if (v4 >= a2->f0x0_f32 && !(v4 > a2->f0xc_f32) && v5 >= a2->f0x4_f32 && !(v5 > a2->f0x10_f32) && v9 >= a2->f0x8_f32 && !(v9 > a2->f0x14_f32)) {
            sub_141753950(a3, &local_158);
            local_148 = 0x3f13cd3a;
            local_144 = 0x3f13cd3a;
            local_140 = 0xbf13cd3a;
            sub_141753950(a4, &local_148);
        }
        local_158 = as_u32(v7);
        *(float_u *)local_154 = v5;
        *(float_u *)&local_154[4] = v9;
        if (v7 >= a2->f0x0_f32 && !(v7 > a2->f0xc_f32) && v5 >= a2->f0x4_f32 && !(v5 > a2->f0x10_f32) && v9 >= a2->f0x8_f32 && !(v9 > a2->f0x14_f32)) {
            sub_141753950(a3, &local_158);
            local_148 = 0xbf13cd3a;
            local_144 = 0x3f13cd3a;
            local_140 = 0xbf13cd3a;
            sub_141753950(a4, &local_148);
        }
        local_158 = as_u32(v7);
        *(float_u *)local_154 = v8;
        *(float_u *)&local_154[4] = v6;
        if (v7 >= a2->f0x0_f32 && !(v7 > a2->f0xc_f32) && v8 >= a2->f0x4_f32 && !(v8 > a2->f0x10_f32) && v6 >= a2->f0x8_f32 && !(v6 > a2->f0x14_f32)) {
            sub_141753950(a3, &local_158);
            local_148 = 0xbf13cd3a;
            local_144 = 0xbf13cd3a;
            local_140 = 0x3f13cd3a;
            sub_141753950(a4, &local_148);
        }
        local_158 = as_u32(v4);
        *(float_u *)local_154 = v8;
        *(float_u *)&local_154[4] = v6;
        if (v4 >= a2->f0x0_f32 && !(v4 > a2->f0xc_f32) && v8 >= a2->f0x4_f32 && !(v8 > a2->f0x10_f32) && v6 >= a2->f0x8_f32 && !(v6 > a2->f0x14_f32)) {
            sub_141753950(a3, &local_158);
            local_148 = 0x3f13cd3a;
            local_144 = 0xbf13cd3a;
            local_140 = 0x3f13cd3a;
            sub_141753950(a4, &local_148);
        }
        local_158 = as_u32(v4);
        *(float_u *)local_154 = v5;
        *(float_u *)&local_154[4] = v6;
        if (v4 >= a2->f0x0_f32 && !(v4 > a2->f0xc_f32) && v5 >= a2->f0x4_f32 && !(v5 > a2->f0x10_f32) && v6 >= a2->f0x8_f32 && !(v6 > a2->f0x14_f32)) {
            sub_141753950(a3, &local_158);
            local_148 = 0x3f13cd3a;
            local_144 = 0x3f13cd3a;
            local_140 = 0x3f13cd3a;
            sub_141753950(a4, &local_148);
        }
        local_158 = as_u32(v7);
        *(float_u *)local_154 = v5;
        *(float_u *)&local_154[4] = v6;
        if (v7 >= a2->f0x0_f32 && !(v7 > a2->f0xc_f32) && v5 >= a2->f0x4_f32 && !(v5 > a2->f0x10_f32) && v6 >= a2->f0x8_f32 && !(v6 > a2->f0x14_f32)) {
            sub_141753950(a3, &local_158);
            local_148 = 0xbf13cd3a;
            local_144 = 0x3f13cd3a;
            local_140 = 0x3f13cd3a;
            sub_141753950(a4, &local_148);
        }
        v10 = 0x2aaaaaaaaaaaaaab;
        v11 = (int64_t)mulhi_s64((uint64_t)v10, a3->f0x8_64 - a3->f0x0_64) >> 1;
        return (uint32_t)(v11 + (v11 >> 63)) != 0;
    case 3:
        v12 = a1->f0x198_32 == 3 ? a1 : NULL;
        v13 = VCALL(v12, 49)(v12, 0x140000000, /*out rax*/ &v1) /* likely */;
        v14 = as_f32((uint32_t)v13) * 0.5f;
        local_158 = 0;
        v15 = as_f32((uint32_t)(insert128(v13, as_u32(v14), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
        *(float_u *)local_154 = v15;
        *(uint32_u *)&local_154[4] = 0;
        if (0.0f >= a2->f0x0_f32 && !(0.0f > a2->f0xc_f32) && v15 >= a2->f0x4_f32 && !(v15 > a2->f0x10_f32) && 0.0f >= a2->f0x8_f32 && !(0.0f > a2->f0x14_f32)) {
            sub_141753950(a3, &local_158);
            sub_141753950(a4, &local_158, /*out rax*/ &v1);
        }
        local_158 = 0;
        *(float_u *)local_154 = v14;
        *(uint32_u *)&local_154[4] = 0;
        if (!(0.0f >= a2->f0x0_f32) || 0.0f > a2->f0xc_f32 || !(v14 >= a2->f0x4_f32) || v14 > a2->f0x10_f32 || !(0.0f >= a2->f0x8_f32)) {
            return 1;
        }
        v2 = !(0.0f > a2->f0x14_f32);
        break;
    case 5:
        v16 = *(ptr_u *)((a1->f0x198_32 == 5 ? (uint64_t)a1 : 0) + 472);
        *(uint64_u *)local_138 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_138[8] = 0xff7fffff7f7fffff;
        local_128 = 0xff7fffff;
        local_124 = 0xff7fffff;
        VCALL(a1, 133)(a1, local_138) /* likely */;
        v17 = *(float_u *)&local_138[12];
        v18 = *(float_u *)local_138;
        v19 = as_f32(local_128);
        v20 = *(float_u *)&local_138[4];
        v21 = as_f32(local_124);
        v22 = *(float_u *)&local_138[8];
        v23 = v16->f0xfc_32;
        v24 = (void *)v16->f0x100_64;
        if (v23 == 0) {
            v10 = 0x2aaaaaaaaaaaaaab;
            v11 = (int64_t)mulhi_s64((uint64_t)v10, a3->f0x8_64 - a3->f0x0_64) >> 1;
            return (uint32_t)(v11 + (v11 >> 63)) != 0;
        }
        v25 = v18;
        v26 = v17;
        v27 = v20;
        v28 = v19;
        v29 = v22;
        v30 = v21;
        v31 = v23;
        do {
            v32 = *(float_u *)v24;
            v33 = *(float_u *)(v24 + 4);
            v34 = *(float_u *)(v24 + 8);
            if (!(v32 >= v25) || v32 > v26 || !(v33 >= v27) || v33 > v28 || !(v34 >= v29) || v34 > v30) goto continue_b97;
            v35 = a3->f0x8_64;
            if (a3->f0x10_64 <= v35) {
                v36 = (((int64_t)(v35 - a3->f0x0_64) / 12) << 1) + 2;
                sub_14174f470(a3, v36);
            }
            v37 = (struct s_1419403e0_33 *)a3->f0x8_64;
            v37->f0x0_f32 = v32;
            v37->f0x4_f32 = v33;
            v37->f0x8_f32 = v34;
            a3->f0x8_64 = a3->f0x8_64 + 12;
            v38 = v32 - (v17 + v18) * 0.5f;
            v39 = v33 - (v19 + v20) * 0.5f;
            v40 = v34 - (v21 + v22) * 0.5f;
            v41 = f32_sqrt(v39 * v39 + v38 * v38 + v40 * v40);
            if (f32_lessgreater(v41, 0.0f)) {
                v42 = 1.0f / v41;
                v38 = v38 * v42;
                v39 = v39 * v42;
                v40 = v40 * v42;
            }
            v43 = a4->f0x8_64;
            if (a4->f0x10_64 <= v43) {
                v44 = (((int64_t)(v43 - a4->f0x0_64) / 12) << 1) + 2;
                sub_14174f470(a4, v44);
            }
            v45 = (struct s_1419403e0_34 *)a4->f0x8_64;
            v45->f0x0_f32 = v38;
            v45->f0x4_f32 = v39;
            v45->f0x8_f32 = v40;
            a4->f0x8_64 = a4->f0x8_64 + 12;
            v25 = *(float_u *)local_138;
            v26 = *(float_u *)&local_138[12];
            v27 = *(float_u *)&local_138[4];
            v28 = as_f32(local_128);
            v29 = *(float_u *)&local_138[8];
            v30 = as_f32(local_124);
        continue_b97:
            v24 = v24 + 12;
            v31 = v31 - 1;
        } while (v31 != 0);
        v10 = 0x2aaaaaaaaaaaaaab;
        v11 = (int64_t)mulhi_s64((uint64_t)v10, a3->f0x8_64 - a3->f0x0_64) >> 1;
        return (uint32_t)(v11 + (v11 >> 63)) != 0;
    case 6:
        v46 = a1->f0x198_32 == 6 ? a1 : NULL;
        v47 = (struct s_1419403e0_32 *)v46->f0x1d8_64;
        if (v47->f0x20_64 == 0) {
            sub_141762f60((void *)v47 + 8);
        }
        v48 = v47->f0x20_64;
        local_118 = (uint64_t)&g_1420a3cf0;
        local_110 = (uint64_t)v47;
        local_108 = v48;
        local_100 = (uint64_t)a2;
        local_f8 = (uint64_t)a3;
        local_f0 = (uint64_t)a4;
        *(uint128_u *)local_e8 = 0;
        local_d8 = 0;
        *(uint128_u *)local_138 = *(uint128_u *)a2;
        local_128 = a2->f0x10_32;
        local_124 = a2->f0x14_32;
        if ((uint8_t)VCALL(v46, 96)(v46, local_138, 0, &local_118) /* likely */ != 0) {
            v49 = (uint32_t)((int64_t)(a3->f0x8_64 - a3->f0x0_64) / 12) != 0;
        } else {
            v49 = 0;
        }
        v50 = *(uint64_u *)local_e8;
        if (v50 != 0) {
            v51 = *(ptr_u *)&g_1425578d0;
            VCALL(v51, 5)(v51, v50) /* likely */;
        }
        return v49;
    default:
        __unreachable();
    }
    if (v2) {
        sub_141753950(a3, &local_158);
        sub_141753950(a4, &local_158, /*out rax*/ &v1);
    }
    return 1;
}
