/* sub_140784dc0 @ 0x140784dc0
 * 495 bytes, 30 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140784e18 sub_140785470
 *   0x140784e95 sub_1406566b0
 *   0x140784ea1 sub_14065a750
 *   0x140784f10 sub_1402d7bd0
 *   0x140784f30 sub_140324c10
 *   0x140784f89 sub_140324820
 * structure: 16 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb648 g_1424fb648 read|write 8
 * interface:
 *   signature: i32@rax sub_140784dc0(i64 a0@rcx (unused), i64 a1@rdx, f32 a2@xmm2, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140784dc0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140784dc0_3) == 16, "");

struct s_140785470_0; /* likely: accessed elsewhere (types.h) */

struct s_140784dc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140784dc0_32) == 156, "");

struct s_140784dc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140784dc0_34 * */
    uint8_t _pad_0x58[832];
    uint32_t f0x398_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140784dc0_33) == 924, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140784dc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140784dc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140784dc0_34) == 136, "");

// 0x140784dc0 sub_140784dc0 (495 bytes)
// likely: the result (heuristic)
int32_t sub_140784dc0(uint64_t a1, struct s_140785470_0 *a2, float a3, struct s_140784dc0_3 *a4)
{
    int32_t v1, v3, v4, v7, v11, v12, v13, v14, v15, v17, v18;
    uint64_t v2, v6, v16, v20;
    struct s_140784dc0_32 *v5;
    struct s_140784dc0_33 *v8;
    void *v9;
    struct s_140784dc0_34 *v10;
    uint32_t v19;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t local_38[16];

    local_58 = as_u32(a3);
    local_54 = as_u32(a3);
    local_50 = 0x42a00000;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    if ((uint32_t)sub_140785470(a2, &local_58, &local_48, 0, 1, 0, 0) != 0) {
        v1 = *(uint32_u *)local_40;
        if (v1 >= 1) {
            v2 = 0;
            v3 = 0;
            v4 = v1;
            do {
                v5 = *(ptr_u *)(v2 + local_48);
                if (v5 == NULL) goto continue_b25;
                if ((int32_t)v5->f0x98_32 < 1) goto continue_b25;
                v6 = 0;
                v7 = 0;
                do {
                    v8 = *(ptr_u *)(v6 + v5->f0x90_64);
                    if (v8 == NULL) goto continue_b23;
                    if (*(uint64_u *)&g_1424fb648 == 0) {
                        *(uint64_u *)&g_1424fb648 = sub_1406566b0(u"Engine");
                        sub_14065a750();
                    }
                    v9 = *(ptr_u *)&g_1424fb648;
                    if (v9 != NULL) {
                        v10 = (struct s_140784dc0_34 *)v8->f0x50_64;
                        if (v10 == NULL) goto continue_b23;
                        while (v10 != v9) {
                            v10 = (struct s_140784dc0_34 *)v10->f0x80_64;
                            if (v10 == NULL) goto continue_b23;
                        }
                    }
                    v11 = *(uint32_u *)(v5->f0x90_64 + v6 + 24);
                    if (v11 < 0 || v11 > (int32_t)(v8->f0x398_32 - 1)) goto continue_b23;
                    *(ptr_u *)local_38 = v8;
                    *(uint32_u *)&local_38[8] = v11;
                    v12 = a4->f0x8_32;
                    v13 = v12 + 1;
                    a4->f0x8_32 = v13;
                    v14 = a4->f0xc_32;
                    if (v13 > v14) {
                        v15 = (uint32_t)sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 16);
                        a4->f0xc_32 = v15;
                        v16 = a4->f0x0_64;
                        if (v16 != 0 || v15 >= 1) {
                            a4->f0x0_64 = sub_140324c10(v16, (uint32_t)(v15 << 4), 8) /* likely */;
                        }
                    }
                    *(uint128_u *)(((int64_t)v12 << 4) + a4->f0x0_64) = *(uint128_u *)local_38;
                continue_b23:
                    v17 = v7 + 1;
                    v6 = v6 + 32;
                    v7 = v17;
                } while (v7 < (int32_t)v5->f0x98_32);
                v4 = *(uint32_u *)local_40;
            continue_b25:
                v18 = v3 + 1;
                v2 = v2 + 8;
                v3 = v18;
            } while (v3 < v4);
        }
        v19 = (int32_t)a4->f0x8_32 > 0;
    } else {
        v19 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v20 = local_48;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    return v19;
}
