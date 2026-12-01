/* sub_140ef11b0 @ 0x140ef11b0
 * 936 bytes, 34 blocks, 256 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8490
 * calls:
 *   0x140ef11e1 sub_140f07dc0
 *   0x140ef11f1 sub_1402d4220
 *   0x140ef1215 sub_1402d2f70
 *   0x140ef1230 sub_1402d7bd0
 *   0x140ef124e sub_140324c10
 *   0x140ef1297 sub_140324820
 *   0x140ef12ad sub_140324820
 *   0x140ef12bb sub_14038f5c0
 *   0x140ef12f4 sub_140324c10
 *   0x140ef1310 memcpy (import)
 *   0x140ef1324 sub_1404675b0
 *   0x140ef134b class_141ededc0::class_141ededc0
 *   0x140ef1382 sub_140324c10
 *   0x140ef1394 memcpy (import)
 *   0x140ef13bf sub_140324820
 *   0x140ef13d4 sub_140324820
 *   0x140ef13e8 (indirect)
 *   0x140ef1410 sub_1402d7bd0
 *   0x140ef1438 sub_140324c10
 *   0x140ef1471 sub_14030ad50
 *   0x140ef147e sub_140303d60
 *   0x140ef148d (indirect)
 *   0x140ef14b2 sub_1402d7bd0
 *   0x140ef14db sub_140324c10
 *   0x140ef1510 sub_1403a9c70
 *   0x140ef1522 (indirect)
 *   0x140ef152d sub_140324820
 *   0x140ef1537 sub_14030ad50
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141ededc8 g_141ededc8 stored
 *   0x141ef0200 g_141ef0200 stored
 *   0x142516448 g_142516448 read 8
 * interface:
 *   signature: void sub_140ef11b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ef11b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

struct s_1404675b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140ef11b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[56];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef11b0_0) == 216, "");

struct s_1402d4220_0; /* likely: accessed elsewhere (types.h) */

struct s_140ef11b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef11b0_32) == 12, "");

struct class_141ef0200; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x38_64, f0x40_32, f0x40_64, f0x44_32, f0x48_32, f0x50_32, f0x58_64, f0x60_64, f0x68_64 */

struct s_140ef11b0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef11b0_33) == 16, "");

struct s_140303d60_1; /* likely: accessed elsewhere (types.h) */

struct s_14030ad50_0; /* likely: accessed elsewhere (types.h) */

// 0x140ef11b0 sub_140ef11b0 (936 bytes)
// likely: that there is no result (heuristic)
void sub_140ef11b0(struct s_140ef11b0_0 *a1, struct s_1404675b0_1 *a2, struct s_1402d4220_2 *a3, uint64_t a4)
{
    struct s_140ef11b0_32 *v1;
    int32_t v2, v4, v5, v9, v13, v16, v21, v22, v23, v30, v31, v32;
    uint32_t v3;
    void *v6, *v29;
    uint64_t v7, v8, v10, v11, v14, v17, v18, v19, v20, v24, v25, v26, v27, v28, v33, v34, v35;
    struct class_141ef0200 *v12;
    struct s_140ef11b0_33 *v15;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[24];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = (struct s_140ef11b0_32 *)sub_1402d4220(sub_140f07dc0(a1, &local_88), &local_98, a3);
    v2 = v1->f0x8_32;
    v3 = (int32_t)-(int32_t)(v2 != 0) + 8;
    sub_1402d2f70(&local_b8, v1, v3);
    v4 = *(uint32_u *)local_b0 + v3;
    *(uint32_u *)local_b0 = v4;
    v5 = *(uint32_u *)&local_b0[4];
    if (v4 <= v5) {
        v6 = (void *)local_b8;
    } else {
        v7 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 2);
        *(uint32_u *)&local_b0[4] = v7;
        v6 = (void *)local_b8;
        if (v6 != NULL || (int32_t)v7 >= 1) {
            v6 = (void *)sub_140324c10(v6, (uint32_t)(v7 << 1), 8) /* likely */;
            local_b8 = (uint64_t)v6;
        }
    }
    *(uint128_u *)(v6 + ((int64_t)(v2 == 0 ? v2 : v2 - 1) << 1)) = u128(0x790061006c, 0x7000650072002e);
    v8 = local_b8;
    local_68 = v8;
    local_b8 = 0;
    v9 = *(uint32_u *)local_b0;
    local_60 = v9;
    local_5c = *(uint32_u *)&local_b0[4];
    *(uint64_u *)local_b0 = 0;
    local_90 = 0;
    v10 = local_98;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        local_98 = 0;
    }
    local_80 = 0;
    v11 = local_88;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_88 = 0;
    }
    v12 = (struct class_141ef0200 *)sub_14038f5c0(112) /* likely */;
    *(ptr_u *)shadow_0 = v12;
    if (v12 != NULL) {
        local_78 = (uint64_t)&local_a8;
        local_a8 = 0;
        *(uint32_u *)local_a0 = v9;
        *(uint32_u *)&local_a0[4] = v9;
        if (v9 < 1) {
            v13 = v9;
            v14 = 0;
        } else {
            v14 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
            local_a8 = v14;
            v13 = *(uint32_u *)local_a0;
        }
        if (v13 != 0) {
            memcpy(v14, v8, (int64_t)v13 << 1) /* likely */;
        }
        local_58 = (uint64_t)&local_a8;
        v15 = (struct s_140ef11b0_33 *)sub_1404675b0(local_50, a2);
        local_70 = (uint64_t)v15;
        v12->vt = (void *)&g_141ef0200;
        local_78 = (uint64_t)&v12->f0x8_64;
        class_141ededc0__ctor((struct class_141ededc0 *)&v12->f0x8_64, 0, &local_a8);
        v12->f0x8_64 = (uint64_t)&g_141ededc8;
        local_b8 = (uint64_t)&v12->f0x38_64;
        v12->f0x38_64 = 0;
        v12->f0x40_64 = 0;
        if ((void *)&v12->f0x38_64 != v15) {
            v16 = v15->f0x8_32;
            if (v16 >= 1) {
                v12->f0x44_32 = v16;
                v17 = sub_140324c10(0, (uint32_t)v16, 8) /* likely */;
                v12->f0x38_64 = v17;
                memcpy(v17, v15->f0x0_64, (int64_t)(int32_t)v15->f0x8_32) /* likely */;
                v12->f0x40_32 = v15->f0x8_32;
            }
        }
        v12->f0x48_32 = v12->f0x48_32 & 0xfffffffe;
        v12->f0x50_32 = 0;
        v12->f0x68_64 = 0;
        v12->f0x58_64 = 0;
        v12->f0x60_64 = 0;
        v15->f0x8_64 = 0;
        v18 = v15->f0x0_64;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
            v15->f0x0_64 = 0;
        }
        *(uint64_u *)local_a0 = 0;
        v19 = local_a8;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
            local_a8 = 0;
        }
    }
    v20 = v12->vt->vf13(v12) /* likely */;
    v21 = a1->f0xd0_32;
    v22 = v21 + 1;
    a1->f0xd0_32 = v22;
    v23 = a1->f0xd4_32;
    if (v22 > v23) {
        v24 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 40);
        a1->f0xd4_32 = v24;
        v25 = a1->f0xc8_64;
        if (v25 != 0 || (int32_t)v24 >= 1) {
            a1->f0xc8_64 = sub_140324c10(v25, (uint32_t)(v24 * 5) << 3, 8) /* likely */;
        }
    }
    v26 = (int64_t)v21 * 40;
    v27 = a1->f0xc8_64 + v26;
    *(uint128_u *)v27 = 0;
    *(uint128_u *)(v27 + 16) = 0;
    *(uint64_u *)(v27 + 32) = 0;
    v28 = a1->f0xc8_64 + v26;
    v29 = (void *)(v28 + 8);
    sub_14030ad50(v29);
    sub_140303d60(v29, shadow_3);
    *(uint64_u *)v28 = v20;
    v12->vt->vf5(v12) /* likely */;
    v30 = a1->f0x88_32;
    v31 = v30 + 1;
    a1->f0x88_32 = v31;
    v32 = a1->f0x8c_32;
    if (v31 > v32) {
        v33 = sub_1402d7bd0((uint32_t)v31, (uint32_t)v32, 8);
        a1->f0x8c_32 = v33;
        v34 = a1->f0x80_64;
        if (v34 != 0 || (int32_t)v33 >= 1) {
            a1->f0x80_64 = sub_140324c10(v34, (uint32_t)(v33 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x80_64 + ((int64_t)v30 << 3)) = v12;
    *(uint32_u *)shadow_0 = 1;
    v35 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v35)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142516448, 0), shadow_0, 0) /* likely */;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    sub_14030ad50(shadow_3);
    return;
}
