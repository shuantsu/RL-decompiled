/* sub_1418733e0 @ 0x1418733e0
 * 943 bytes, 30 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187340f sub_141804e30
 *   0x1418735e9 sub_14180a360
 *   0x141873666 sub_14180a360
 *   0x1418736be sub_14180a360
 *   0x141873716 sub_14180a360
 * structure: 13 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x14255abc4 g_14255abc4 read 4
 *   0x14255ac24 g_14255ac24 read 4
 *   0x14255ac28 g_14255ac28 read 4
 *   0x14255ac2c g_14255ac2c read 4
 *   0x14255ac30 g_14255ac30 read 4
 * interface:
 *   signature: void sub_1418733e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418733e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418733e0_32 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1418733e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418733e0_0) == 40, "");

struct s_1418733e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_1418733e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418733e0_32) == 176, "");

struct s_1418733e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[432];
    uint64_t f0x280_64; /* struct s_141804e30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418733e0_33) == 648, "");

struct s_141804e30_0; /* likely: accessed elsewhere (types.h) */

struct s_1418733e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1418733e0_35 * */
    uint8_t _pad_0x40[20];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418733e0_34) == 88, "");

struct s_1418733e0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418733e0_35) == 20, "");

// 0x1418733e0 sub_1418733e0 (943 bytes)
// likely: that there is no result (heuristic)
void sub_1418733e0(struct s_1418733e0_0 *a1, void *a2)
{
    struct s_1418733e0_34 *v1;
    uint32_t v2, v6, v7, v8, v9, v11, v22, v23;
    struct s_1418733e0_35 *v3, *v10, *v13;
    float v4, v5, v14, v15, v16, v17, v19, v20, v21, v24, v25, v26, v27, v28, v29, v30;
    int32_t v12;
    uint64_t v18;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint16_t local_c0;
    uint32_t local_a0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x20_64 == 0) {
        a1->f0x20_64 = sub_141804e30(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 168) + 640));
    }
    v1 = (struct s_1418733e0_34 *)a1->f0x20_64;
    v2 = *(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 168) + 204);
    if (v1->f0x54_32 == v2) {
        return;
    }
    v3 = (struct s_1418733e0_35 *)v1->f0x38_64;
    v1->f0x54_32 = v2;
    v4 = *(float_u *)&g_14255abc4;
    v5 = v4 * *(float_u *)&g_14255ac24;
    if (v3 == NULL) {
        v6 = 0;
    } else {
        v6 = v3->f0x0_32;
        v3 = (void *)v3 + 4;
    }
    for (;;) {
        shadow_0 = v6 - 1;
        if (v6 == 0) break;
        v7 = v3->f0x10_32;
        local_c0 = (uint16_t)(v7 >> 16);
        v8 = (uint16_t)v7;
        v3 = (void *)v3 + 20;
        for (;;) {
            if (v8 == 0) break;
            v9 = v3->f0xc_32;
            v10 = (void *)v3 + 16;
            for (;;) {
                v11 = v9 - 1;
                if (v9 == 0) {
                    v8 = v8 - 1;
                    v3 = v10;
                    break;
                }
                v12 = v10->f0xc_32;
                local_a0 = (uint32_t)v12 | 0x80000000;
                if ((int8_t)(uint8_t)(v7 >> 16) > -1) {
                    v13 = (void *)v10 + 16;
                } else {
                    v13 = (void *)v10 + 20;
                }
                if (((uint8_t)(v7 >> 16) & 4) != 0) {
                    v13 = v12 < 0 ? (void *)v13 + 8 : (void *)v13 + 4;
                }
                v14 = *(float_u *)&g_14255ac30;
                if (!f32_lessgreater(v14, 0.0f)) {
                    v15 = *(float_u *)&g_14255ac28;
                    if (!f32_lessgreater(v15, 0.0f)) {
                        v16 = *(float_u *)&g_14255ac2c;
                        if (!f32_lessgreater(v16, 0.0f)) goto L_b24;
                        v17 = as_f32(as_u32(v16 * v4 * as_f32(local_a0)) & 0x7fffffff);
                        v18 = 0xffff00;
                    } else {
                        v17 = v15 * v4;
                        v18 = 255;
                    }
                } else {
                    v17 = v14 * v4;
                    v18 = 0xff0000;
                }
                if (f32_lessgreater(v17, 0.0f)) {
                    v19 = v17 * v3->f0x0_f32 + v10->f0x0_f32;
                    v20 = v17 * v3->f0x8_f32 + v10->f0x8_f32;
                    local_e4 = as_u32(v17 * v3->f0x4_f32 + v10->f0x4_f32);
                    local_e8 = as_u32(v19);
                    local_e0 = as_u32(v20);
                    sub_14180a360(a2, v10, &local_e8, v18);
                    v4 = *(float_u *)&g_14255abc4;
                }
            L_b24:
                if (!f32_lessgreater(*(float_u *)&g_14255ac24, 0.0f)) {
                    v9 = v11;
                    v10 = v13;
                } else {
                    v21 = v10->f0x0_f32;
                    local_108 = as_u32(v21);
                    v22 = v10->f0x4_32;
                    local_104 = v22;
                    v23 = v10->f0x8_32;
                    v24 = v5 * 0.1f;
                    local_100 = v23;
                    local_f4 = v22;
                    local_f0 = v23;
                    local_108 = as_u32(v21 - v24);
                    local_f8 = as_u32(v21 + v24);
                    sub_14180a360(a2, &local_108, &local_f8, 255);
                    v25 = as_f32(local_f8) - v24;
                    local_108 = as_u32(as_f32(local_108) + v24);
                    v26 = as_f32(local_104);
                    local_f8 = as_u32(v25);
                    v27 = as_f32(local_f4) + v24;
                    local_104 = as_u32(v26 - v24);
                    local_f4 = as_u32(v27);
                    sub_14180a360(a2, &local_108, &local_f8, 255);
                    v28 = as_f32(local_f4) - v24;
                    local_104 = as_u32(as_f32(local_104) + v24);
                    v29 = as_f32(local_100);
                    local_f4 = as_u32(v28);
                    v30 = as_f32(local_f0) + v24;
                    local_100 = as_u32(v29 - v24);
                    local_f0 = as_u32(v30);
                    sub_14180a360(a2, &local_108, &local_f8, 255);
                    v9 = v11;
                    v10 = v13;
                    v4 = *(float_u *)&g_14255abc4;
                }
            }
        }
        v6 = shadow_0;
    }
    return;
}
