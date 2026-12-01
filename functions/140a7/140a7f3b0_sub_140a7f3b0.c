/* sub_140a7f3b0 @ 0x140a7f3b0
 * 1054 bytes, 47 blocks, 253 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7f4b4 __security_check_cookie
 *   0x140a7f513 sub_1404343a0
 *   0x140a7f650 (indirect)
 *   0x140a7f683 class_141d23e50::~class_141d23e50
 *   0x140a7f6c3 (indirect)
 *   0x140a7f6cf (indirect)
 *   0x140a7f6dd (indirect)
 *   0x140a7f6ec (indirect)
 *   0x140a7f734 sub_140a19710
 *   0x140a7f796 sub_140a17c80
 *   0x140a7f7c4 (indirect)
 * structure: 19 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x141d23e50 g_141d23e50 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i32@rax sub_140a7f3b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r14, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a7f3b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[1392];
    uint64_t f0x5f0_64;
    uint8_t _pad_0x5f8[8];
    uint64_t f0x600_64; /* pointer */
    uint8_t _pad_0x608[200];
    uint64_t f0x6d0_64; /* pointer */
    uint32_t f0x6d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7f3b0_2) == 1756, "");

struct s_140a7f3b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[100];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7f3b0_0) == 164, "");

struct s_140a7f3b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[108];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7f3b0_32) == 164, "");

struct s_140a7f3b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[24];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7f3b0_33) == 324, "");

// 0x140a7f3b0 sub_140a7f3b0 (1054 bytes)
// likely: the result (heuristic)
int32_t sub_140a7f3b0(struct s_140a7f3b0_0 *a1, uint32_t a2, struct s_140a7f3b0_2 *a3)
{
    uint64_t v1, v4, v5, v8, v12, v17, v32, v37, v40;
    int32_t v2, v13, v15, v18, v27, v29, v33, v43, v44, v45;
    void *v3, *v6, *v16, *v26, *v35, *v36, *v38, *v39, *v47;
    int64_t v7;
    uint32_t v9, v10, v11, v19, v20, v21, v22, v23, v24, v28, v30, v41, v42, v46;
    struct s_140a7f3b0_32 *v14;
    uint128_t v25;
    uint8_t v31;
    struct s_140a7f3b0_33 *v34;
    uint8_t local_2b8;
    uint32_t local_2b4;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint8_t local_2a0[16];
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint32_t local_270;
    uint64_t local_268;
    uint32_t local_260;
    uint8_t local_258[496];
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;

    v1 = a2;
    local_2b4 = 0;
    v2 = a1->f0xa0_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = (void *)a1->f0x98_64;
    v4 = v1 << 4;
    local_2b0 = v4;
    v5 = v1 * 496;
    local_2a8 = v5;
    v6 = v3 + (v1 + 4616);
    v7 = 0;
    while (*(uint8_t *)v6 == 0 && *(uint32_u *)(v3 + v4 + 4536) == 0) {
        v8 = v5 + (uint64_t)v3;
        if (*(uint32_u *)(v8 + 2552) != 0 || *(uint32_u *)(v8 + 2584) != 0 || *(uint32_u *)(v8 + 2624) != 0 || *(uint32_u *)(v8 + 2744) != 0 || *(uint32_u *)(v8 + 2984) != 0 || *(uint32_u *)(v8 + 2600) != 0 || *(uint32_u *)(v8 + 2568) != 0) break;
        v7 = v7 + 1;
        if (v7 >= v2) {
            return 0;
        }
        v6 = v6 + 5248;
        v3 = v3 + 5248;
    }
    if ((int32_t)a3->f0x6d8_32 < 1) {
        v9 = 0;
    } else {
        local_280 = (uint64_t)a3;
        local_288 = (uint64_t)&g_141d23e50;
        local_278 = (uint64_t)a3;
        local_270 = a2;
        local_260 = 0xffffffff;
        sub_1404343a0(local_258);
        local_68 = 0;
        local_60 = 0;
        v10 = (local_58 & 0xffffffe1) | 1;
        local_58 = v10;
        if ((int32_t)a3->f0x6d8_32 < 1) {
            v11 = v10;
        } else {
            v12 = 0;
            v13 = 0;
            do {
                v14 = *(ptr_u *)(v12 + a3->f0x6d0_64);
                v15 = v14->f0x30_32;
                v16 = (void *)a3->f0x600_64;
                v17 = a3->f0x5f0_64;
                if (v15 > -1) {
                    v18 = v15;
                } else {
                    v18 = v15 + 31;
                }
                v19 = ((uint32_t)1 << ((uint8_t)v15 & 0x1f)) & *(uint32_u *)(((v17 == 0 ? (uint64_t)a3 + 1504 : 0) | v17) + ((int64_t)(v18 >> 5) << 2));
                if (a2 == 0) {
                    v20 = *(uint32_u *)(v16 + ((int64_t)v15 << 2)) >> 6;
                    v21 = v20 & 1;
                } else if (a2 == 1) {
                    v22 = *(uint32_u *)(v16 + ((int64_t)v15 << 2)) >> 7;
                    v21 = v22 & 1;
                } else if (a2 == 2) {
                    v23 = *(uint32_u *)(v16 + ((int64_t)v15 << 2)) >> 8;
                    v21 = v23 & 1;
                } else if (a2 == 3) {
                    v24 = *(uint32_u *)(v16 + ((int64_t)v15 << 2)) >> 9;
                    v21 = v24 & 1;
                } else {
                    v21 = 0;
                }
                if (v19 == 0 || v21 == 0) goto continue_b34;
                if ((*(uint32_u *)(v16 + ((int64_t)v15 << 2)) & 0x400) == 0) {
                    *(uint64_u *)local_2a0 = 0;
                    *(uint64_u *)&local_2a0[8] = a1->f0x30_32 & 8;
                    v25 = *(uint128_u *)local_2a0;
                    if ((uint64_t)(v25 | v_shuffle8x16(v25, v25, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) goto continue_b34;
                }
                local_268 = (uint64_t)v14;
                local_260 = v14->f0xa0_32;
                v26 = (void *)v14->f0x8_64;
                VCALL(v26, 4)(v26, &local_288, a3, v1, 0) /* likely */;
            continue_b34:
                v27 = v13 + 1;
                v12 = v12 + 8;
                v13 = v27;
            } while (v13 < (int32_t)a3->f0x6d8_32);
            v11 = local_58;
            v4 = local_2b0;
        }
        v28 = (v11 >> 1) & 1;
        local_2b4 = v28;
        class_141d23e50__dtor((struct class_141d23e50 *)&local_288);
        v9 = v28;
    }
    v29 = *(uint32_u *)((void *)a3 + v4 + 4536);
    if (v29 < 1) {
        v30 = v29;
    } else {
        v31 = local_2b8;
        v32 = 0;
        v33 = 0;
        do {
            v34 = *(ptr_u *)(v32 + *(uint64_u *)((void *)a3 + ((v1 + 283) << 4)));
            v35 = (void *)v34->f0x120_64;
            v36 = (void *)VCALL(v35, 0)(v35) /* likely */;
            v37 = VCALL(v36, 7)(v36) /* likely */;
            v38 = (void *)v34->f0x120_64;
            v39 = (void *)VCALL(v38, 0)(v38) /* likely */;
            v40 = VCALL(v39, 61)(v39) /* likely */;
            if ((uint32_t)v37 == 0 || (uint32_t)v40 == 1) {
                v41 = 1;
                v42 = 0;
            } else {
                v41 = 1;
                v42 = 1;
            }
            do {
                sub_140a19710(a3, v31, v34, v42, v41, 0, v34->f0x140_32);
                v43 = v42 - 1;
                v42 = v43;
            } while ((int32_t)v42 > -1);
            v44 = v33 + 1;
            v45 = *(uint32_u *)((void *)a3 + local_2b0 + 4536);
            v32 = v32 + 8;
            v33 = v44;
        } while (v33 < v45);
        v9 = local_2b4;
        v30 = v45;
    }
    v46 = (uint32_t)sub_140a17c80((void *)a3 + (local_2a8 + 2544), (void *)a3 + 704, f32_to_i32_trunc(a3->f0x78_f32), f32_to_i32_trunc(a3->f0x7c_f32), 0, 0x3f800000) | (v30 != 0 ? 1 : v9);
    v47 = *(ptr_u *)&g_1424f43b0;
    VCALL(v47, 147)(v47, 64, 64) /* likely */;
    return v46;
}
