/* sub_140a80480 @ 0x140a80480
 * 813 bytes, 32 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a804d8 (indirect)
 *   0x140a804f7 (indirect)
 *   0x140a8052a (indirect)
 *   0x140a80549 (indirect)
 *   0x140a805f8 sub_1404343a0
 *   0x140a8074a (indirect)
 *   0x140a80773 class_141d273a0::~class_141d273a0
 *   0x140a80785 __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141d273a0 g_141d273a0 stored
 *   0x1422c3e88 g_1422c3e88 read 4
 *   0x1422f61a8 g_1422f61a8 read 4
 *   0x1422f61ac g_1422f61ac read 4
 * interface:
 *   signature: i32@rax sub_140a80480(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a80480_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a80480_33 * */
    uint8_t _pad_0x18[936];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
    uint8_t _pad_0x3cc[372];
    union { uint32_t f0x540_32; float f0x540_f32; };
    uint8_t _pad_0x544[188];
    uint64_t f0x600_64; /* pointer */
    uint8_t _pad_0x608[200];
    uint64_t f0x6d0_64; /* pointer */
    uint32_t f0x6d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a80480_2) == 1756, "");

struct s_140a80480_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a80480_32 * */
    uint8_t _pad_0x8[312];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a80480_0) == 324, "");

struct s_140a80480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28448];
    uint32_t f0x6f20_32;
    uint32_t f0x6f24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a80480_32) == 28456, "");

struct s_140a80480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a80480_33) == 44, "");

struct s_140a80480_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[32];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[4];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[12];
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[40];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a80480_34) == 164, "");

// 0x140a80480 sub_140a80480 (813 bytes)
// likely: the result (heuristic)
int32_t sub_140a80480(struct s_140a80480_0 *a1, uint32_t a2, struct s_140a80480_2 *a3)
{
    uint64_t v1, v2, v5, v15, v19, v22;
    void *v3, *v4, *v6, *v8, *v10, *v23, *v35;
    uint32_t v7, v9, v11, v16, v17, v18, v28, v31, v32, v33;
    struct s_140a80480_32 *v12;
    float v13, v24, v25, v26, v27, v34;
    uint128_t v14;
    int32_t v20, v36;
    struct s_140a80480_34 *v21;
    uint8_t v29;
    uint16_t v30;
    uint8_t local_2b8[16];
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint32_t local_290;
    uint32_t local_28c;
    uint32_t local_288;
    uint64_t local_280;
    uint32_t local_278;
    uint8_t local_268[496];
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;

    v1 = a2;
    v2 = v1 * 5928;
    v3 = (void *)(a1->f0x0_64 + 16 + v2);
    v4 = (void *)a3 + 1584;
    v5 = VCALL(v3, 0)(v3, a3, v4) /* likely */;
    v6 = (void *)(a1->f0x0_64 + 120 + v2);
    v7 = (uint32_t)v5 | (uint32_t)VCALL(v6, 0)(v6, a3, v4) /* likely */;
    if (a1->f0x140_32 != 0 || *(uint32_u *)&g_1422c3e88 != 0) {
        v8 = (void *)(a1->f0x0_64 + 224 + v2);
        v9 = v7 | (uint32_t)VCALL(v8, 0)(v8, a3, v4) /* likely */;
    } else {
        v9 = v7;
    }
    v10 = (void *)(a1->f0x0_64 + 328 + v2);
    v11 = v9 | (uint32_t)VCALL(v10, 0)(v10, a3, v4) /* likely */;
    v12 = (struct s_140a80480_32 *)a1->f0x0_64;
    if ((int32_t)v12->f0x6f20_32 > 0 || (int32_t)v12->f0x6f24_32 > 0) {
        v13 = *(float_u *)&g_1422f61ac;
    } else {
        v13 = *(float_u *)&g_1422f61a8;
    }
    *(uint64_u *)local_2b8 = 0;
    *(uint64_u *)&local_2b8[8] = *(uint32_u *)(a3->f0x10_64 + 40) & 0x8000;
    v14 = *(uint128_u *)local_2b8;
    v15 = v14 | v_shuffle8x16(v14, v14, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if (a1->f0x140_32 != 0 || *(uint32_u *)&g_1422c3e88 != 0 || v15 != 0) {
        v16 = 1;
    } else {
        v16 = 0;
    }
    local_2a0 = (uint64_t)a3;
    local_2a8 = (uint64_t)&g_141d273a0;
    local_298 = (uint64_t)a3;
    local_290 = a2;
    local_28c = v16;
    local_288 = 0;
    local_278 = 0xffffffff;
    sub_1404343a0(local_268);
    local_78 = 0;
    local_70 = 0;
    v17 = (local_68 & 0xffffffe1) | 1;
    local_68 = v17;
    if ((int32_t)a3->f0x6d8_32 < 1) {
        v18 = v17;
        class_141d273a0__dtor((struct class_141d273a0 *)&local_2a8);
        return ((v18 >> 1) & 1) | v11;
    }
    v19 = 0;
    v20 = 0;
    do {
        v21 = *(ptr_u *)(v19 + a3->f0x6d0_64);
        v22 = (int32_t)v21->f0x30_32;
        v23 = (void *)a3->f0x600_64;
        v24 = v21->f0x64_f32 - a3->f0x3c8_f32;
        v25 = v21->f0x60_f32 - a3->f0x3c4_f32;
        v26 = v21->f0x5c_f32 - a3->f0x3c0_f32;
        v27 = a3->f0x540_f32;
        if ((v21->f0x54_32 & 0x1000) == 0 && v15 == 0) goto continue_b29;
        if (a2 == 0) {
            v28 = *(uint32_u *)(v23 + (v22 << 2));
            v29 = v28 >> 6;
            v30 = v28;
        } else if (a2 == 1) {
            v31 = *(uint32_u *)(v23 + (v22 << 2));
            v29 = v31 >> 7;
            v30 = v31;
        } else if (a2 == 2) {
            v32 = *(uint32_u *)(v23 + (v22 << 2));
            v29 = v32 >> 8;
            v30 = v32;
        } else {
            if (a2 != 3) goto continue_b29;
            v33 = *(uint32_u *)(v23 + (v22 << 2));
            v29 = v33 >> 9;
            v30 = v33;
        }
        if ((v29 & 1) == 0) goto continue_b29;
        if (a1->f0x140_32 == 0 && v15 == 0) {
            v34 = v21->f0x74_f32;
            if (!(v34 * v34 > v13 * ((v26 * v26 + v25 * v25 + v24 * v24) * (v27 * v27)))) goto continue_b29;
        }
        if ((v30 >> 10) & 1) {
            local_280 = (uint64_t)v21;
            local_278 = v21->f0xa0_32;
            v35 = (void *)v21->f0x8_64;
            VCALL(v35, 4)(v35, &local_2a8, a3, v1, 0) /* likely */;
        }
    continue_b29:
        v36 = v20 + 1;
        v19 = v19 + 8;
        v20 = v36;
    } while (v20 < (int32_t)a3->f0x6d8_32);
    v18 = local_68;
    class_141d273a0__dtor((struct class_141d273a0 *)&local_2a8);
    return ((v18 >> 1) & 1) | v11;
}
