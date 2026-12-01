/* sub_140f0e240 @ 0x140f0e240
 * 641 bytes, 13 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0e2d2 sub_140f4e7e0
 *   0x140f0e2dd sub_1403078b0
 *   0x140f0e2f0 sub_140f5c8e0
 *   0x140f0e2f8 sub_140ef74f0
 *   0x140f0e2fd sub_140f60530
 *   0x140f0e30e sub_140f63a70
 *   0x140f0e36d sub_140396550
 *   0x140f0e39f sub_1402d3fe0
 *   0x140f0e3b8 sub_140396550
 *   0x140f0e3e6 sub_140324c10
 *   0x140f0e431 sub_1402d7bd0
 *   0x140f0e457 sub_140324c10
 *   0x140f0e499 sub_1403a9c70
 *   0x140f0e4aa (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * strings:
 *   0x141e7dd80 u"Replay export progress: %d%%"
 *   0x141e7ddc0 u"Replay export complete"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423db628 g_1423db628 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142515678 g_142515678 read 8
 *   0x14251568c g_14251568c read|write 4
 *   0x142515698 g_142515698 write 4
 *   0x142515720 g_142515720 read 8
 *   0x142515730 g_142515730 write 4
 *   0x142516e00 g_142516e00 read 8
 * interface:
 *   signature: void sub_140f0e240(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f0e240_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[64];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[4];
    union { uint32_t f0x174_32; float f0x174_f32; };
    uint8_t _pad_0x178[144];
    uint32_t f0x208_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0e240_1) == 524, "");

struct s_140f0e240_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0e240_0) == 8, "");

struct s_140f0e240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0e240_32) == 476, "");

struct s_1403078b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140ef74f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f63a70_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140f0e240_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1912];
    uint64_t f0x778_64; /* pointer */
    uint32_t f0x780_32;
    uint32_t f0x784_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0e240_33) == 1928, "");

struct s_140f0e240_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0e240_34) == 22, "");

// 0x140f0e240 sub_140f0e240 (641 bytes)
// likely: that there is no result (heuristic)
void sub_140f0e240(struct s_140f0e240_0 *a1, struct s_140f0e240_1 *a2)
{
    float v1, v2, v3, v8;
    struct s_1403078b0_0 *v4;
    struct s_140ef74f0_0 *v5;
    struct s_140f63a70_0 *v6;
    uint32_t v7;
    int32_t v9, v12, v13, v14, v15;
    struct s_140f0e240_33 *v10;
    struct s_140f0e240_34 *v11;
    uint64_t v16, v17, v18;
    uint64_t local_18;
    uint8_t local_10[8];

    a2->f0x208_32 = a2->f0x128_32;
    *(uint32_u *)&g_142515730 = 1;
    v1 = *(float_u *)&g_14251568c;
    v2 = v1 + f32_min_x86(a2->f0x174_f32 - v1, 0.033333335f);
    *(float_u *)&g_14251568c = v2;
    v3 = v2 / (1.0f / *(float_u *)(*(uint64_u *)&g_142515720 + 472));
    *(uint32_u *)&g_142515698 = (int32_t)f32_to_i32_nearest(v3 + v3 - 0.5f) >> 1;
    v4 = *(ptr_u *)&g_1423db628;
    v5 = (struct s_140ef74f0_0 *)sub_1403078b0(v4, sub_140f4e7e0());
    if (v5 != NULL) {
        sub_140f5c8e0(v5);
        sub_140ef74f0(v5);
    }
    sub_140f60530();
    v6 = *(ptr_u *)&g_142515678;
    if (v6 != NULL) {
        sub_140f63a70(v6);
    }
    v7 = a2->f0x16c_32;
    v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x128_32));
    v9 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v7)) / v8 * 100.0f);
    if ((uint32_t)v9 != f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(v7 - 1))) / v8 * 100.0f)) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1271, u"Replay export progress: %d%%", (uint32_t)v9) /* likely */;
    }
    if ((int32_t)a2->f0x16c_32 < (int32_t)a2->f0x128_32) {
        return;
    }
    *(uint32_u *)&g_142515730 = 0;
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_1402d3fe0((void *)a1 + 112, &local_18);
    sub_140396550(*(uint64_u *)&g_1422b1420, 1271, u"Replay export complete") /* likely */;
    v10 = *(ptr_u *)&g_1424fb810;
    local_18 = 0;
    *(uint32_u *)local_10 = 11;
    *(uint32_u *)&local_10[4] = 11;
    v11 = (struct s_140f0e240_34 *)sub_140324c10(0, 22, 8) /* likely */;
    local_18 = (uint64_t)v11;
    *(uint64_u *)v11 = 0x63007300690044;
    *(uint64_u *)((void *)v11 + 8) = 0x65006e006e006f;
    v11->f0x10_32 = 0x740063;
    v11->f0x14_16 = 0;
    v12 = v10->f0x780_32;
    v13 = v12 + 1;
    v10->f0x780_32 = v13;
    v14 = v10->f0x784_32;
    if (v13 > v14) {
        v15 = (uint32_t)sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 16);
        v10->f0x784_32 = v15;
        v16 = v10->f0x778_64;
        if (v16 != 0 || v15 >= 1) {
            v10->f0x778_64 = sub_140324c10(v16, (uint32_t)(v15 << 4), 8) /* likely */;
        }
    }
    v17 = ((int64_t)v12 << 4) + v10->f0x778_64;
    *(ptr_u *)v17 = v11;
    *(uint32_u *)(v17 + 8) = 11;
    *(uint32_u *)(v17 + 12) = 11;
    v18 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v18)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142516e00, 0), 0, 0) /* likely */;
    return;
}
