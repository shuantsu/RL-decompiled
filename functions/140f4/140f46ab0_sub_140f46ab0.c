/* sub_140f46ab0 @ 0x140f46ab0
 * 1241 bytes, 47 blocks, 277 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f9840
 * calls:
 *   0x140f46ad3 sub_140f57e90
 *   0x140f46b2b sub_140f4b720
 *   0x140f46b35 sub_1403378d0
 *   0x140f46b6a sub_140f4b720
 *   0x140f46b74 sub_1403378d0
 *   0x140f46ba7 sub_140324c10
 *   0x140f46bc5 memcpy (import)
 *   0x140f46c04 sub_140324c10
 *   0x140f46c26 memcpy (import)
 *   0x140f46c34 sub_140324820
 *   0x140f46c6b sub_1403963c0
 *   0x140f46c9e sub_1403963c0
 *   0x140f46cca sub_1403963c0
 *   0x140f46ce0 sub_140ee2c00
 *   0x140f46d1a sub_1402d7bd0
 *   0x140f46d42 sub_140324c10
 *   0x140f46d68 (indirect)
 *   0x140f46db0 sub_140324c10
 *   0x140f46dbd sub_14038f5c0
 *   0x140f46ec6 sub_14094c010
 *   0x140f46ee6 sub_1403a6150
 *   0x140f46f04 sub_140324820
 *   0x140f46f45 sub_14030d640
 *   0x140f46f5b sub_140301a00
 * tail calls:
 *   sub_140f62ee0
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141e84560 u"Replay RecordFPS is zero! Setting to %f"
 *   0x141e845b0 u"Replay KeyframeDelay is zero! Setting to %f"
 *   0x141e84610 u"Replay MaxChannels is zero! Setting to %f"
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a682c0 g_141a682c0 addr
 *   0x141eef610 g_141eef610 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1422b517c g_1422b517c read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423db628 g_1423db628 read 8
 *   0x1423de6c0 g_1423de6c0 read|write 8
 *   0x1423de6c8 g_1423de6c8 read|write 4
 *   0x1423de6cc g_1423de6cc read|write 4
 *   0x1424f20d8 g_1424f20d8 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142515a18 g_142515a18 read|write 8
 *   0x1425177d0 g_1425177d0 read|write 8
 *   (1 more)
 * interface:
 *   signature: void sub_140f46ab0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f46ab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[4];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[88];
    uint32_t f0x108_32;
    uint64_t f0x10c_64;
    uint8_t _pad_0x114[20];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[28];
    uint64_t f0x148_64;
    uint8_t _pad_0x150[4];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[16];
    uint8_t f0x168_8;
    uint8_t _pad_0x169[3];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[104];
    uint64_t f0x1d8_64; /* struct class_3330 * */
    uint8_t _pad_0x1e0[32];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[20];
    uint64_t f0x218_64; /* struct class_3326 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f46ab0_0) == 544, "");

struct s_140f46ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f46ab0_32) == 156, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f46ab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f46ab0_33) == 116, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141eefd30; /* likely: a class, its layout is in types.h */

struct class_141eef610; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_64, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_64, f0x44_64, f0x4c_64, f0x54_64, … (26 in all) */

struct s_14094c010_0; /* likely: accessed elsewhere (types.h) */

struct s_140f46ab0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f46ab0_34) == 12, "");

struct s_140f46ab0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f46ab0_35) == 8, "");

struct s_1403016d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f46ab0 sub_140f46ab0 (1241 bytes)
// likely: that there is no result (heuristic)
void sub_140f46ab0(struct s_140f46ab0_0 *a1)
{
    uint32_t v1, v3;
    struct s_140f46ab0_33 *v2;
    int32_t v4, v10, v12, v13, v14, v18;
    bool v5;
    uint64_t v6, v7, v8, v9, v11, v16, v19, v21, v23, v24, v25;
    void *v15;
    struct class_141eefd30 *v17;
    struct class_141eef610 *v20;
    struct s_140f46ab0_34 *v22;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_140f57e90(a1);
    a1->f0x70_32 = *(uint32_u *)&g_1422b5170;
    a1->f0x74_32 = *(uint32_u *)&g_1422b5178;
    a1->f0x78_32 = *(uint32_u *)&g_1422b517c;
    a1->f0x7c_32 = 8;
    a1->f0x84_32 = 30;
    a1->f0x88_32 = *(uint32_u *)(*(uint64_u *)&g_1424fb810 + 152);
    v1 = *(uint32_u *)&g_1425177d8;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = *(ptr_u *)&g_1425177d0;
        v3 = v1;
    } else {
        *(uint32_u *)&g_1425177d8 = v1 | 1;
        v2 = (struct s_140f46ab0_33 *)sub_1403378d0(sub_140f4b720(), 0);
        *(ptr_u *)&g_1425177d0 = v2;
        v3 = *(uint32_u *)&g_1425177d8;
    }
    a1->f0x8c_32 = v2->f0x70_32;
    if (((uint8_t)v3 & 1) == 0) {
        *(uint32_u *)&g_1425177d8 = v3 | 1;
        v2 = (struct s_140f46ab0_33 *)sub_1403378d0(sub_140f4b720(), 0);
        *(ptr_u *)&g_1425177d0 = v2;
    }
    v4 = v2->f0x68_32;
    local_48 = 0;
    local_40 = v4;
    local_3c = v4;
    v5 = v4 < 1;
    if (v5) {
        v6 = 0;
        v7 = 0;
    } else {
        v6 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        local_48 = v6;
        v7 = v6;
    }
    if (v4 != 0) {
        memcpy(v6, v2->f0x60_64, (int64_t)v4 << 1) /* likely */;
    }
    if ((void *)&a1->f0x90_64 != &local_48) {
        a1->f0x9c_32 = v4;
        a1->f0x98_32 = v4;
        v8 = a1->f0x90_64;
        if (v8 != 0 || !v5) {
            v9 = sub_140324c10(v8, (uint32_t)(v4 << 1), 8) /* likely */;
            a1->f0x90_64 = v9;
        } else {
            v9 = 0;
        }
        v10 = a1->f0x98_32;
        if (v10 != 0) {
            memcpy(v9, v4 != 0 ? v7 : (uint64_t)&g_141a682c0, (int64_t)v10 << 1) /* likely */;
        }
    }
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    if (0.0f >= a1->f0xa4_f32) {
        a1->f0xa4_32 = 0x41f00000;
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Replay RecordFPS is zero! Setting to %f", 0x403e000000000000) /* likely */;
    }
    if (0.0f >= a1->f0xa8_f32) {
        a1->f0xa8_32 = 0x41200000;
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Replay KeyframeDelay is zero! Setting to %f", 0x4024000000000000) /* likely */;
    }
    if ((int32_t)a1->f0xac_32 <= 0) {
        a1->f0xac_32 = 1023;
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Replay MaxChannels is zero! Setting to %f", 1023) /* likely */;
    }
    if (a1->f0x1d8_64 == 0) {
        sub_140ee2c00(a1);
        v11 = a1->f0x1d8_64;
        v12 = *(uint32_u *)&g_1423de6c8;
        v13 = v12 + 1;
        *(uint32_u *)&g_1423de6c8 = v13;
        v14 = *(uint32_u *)&g_1423de6cc;
        if (v13 <= v14) {
            v15 = *(ptr_u *)&g_1423de6c0;
        } else {
            v16 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 8);
            *(uint32_u *)&g_1423de6cc = v16;
            v15 = *(ptr_u *)&g_1423de6c0;
            if (v15 != NULL || (int32_t)v16 >= 1) {
                v15 = (void *)sub_140324c10(v15, (uint32_t)(v16 << 3), 8) /* likely */;
                *(ptr_u *)&g_1423de6c0 = v15;
            }
        }
        *(uint64_u *)(v15 + ((int64_t)v12 << 3)) = v11 == 0 ? 0 : v11 + 288;
        v17 = (struct class_141eefd30 *)a1->f0x1d8_64;
        v17->vt->vf85(v17) /* likely */;
    }
    if (a1->f0x218_64 == 0) {
        v18 = a1->f0xa0_32 << 20;
        if (v18 > (int32_t)a1->f0x154_32) {
            a1->f0x154_32 = v18;
            v19 = a1->f0x148_64;
            if (v19 != 0 || v18 >= 1) {
                a1->f0x148_64 = sub_140324c10(v19, (uint32_t)v18, 8) /* likely */;
            }
        }
        v20 = (struct class_141eef610 *)sub_14038f5c0(176) /* likely */;
        shadow_0 = (uint64_t)v20;
        if (v20 != NULL) {
            v21 = a1->f0x1d8_64;
            v20->vt = (void *)&g_141a681c8;
            v20->f0x8_32 = *(uint32_u *)&g_1422b5170;
            v20->f0xc_32 = 0;
            v20->f0x10_32 = *(uint32_u *)&g_1422b5178;
            v20->f0x14_32 = *(uint32_u *)&g_1424f20d8;
            v20->f0x18_32 = 0;
            v20->f0x20_64 = 0;
            v20->f0x28_32 = 0;
            v20->f0x3c_64 = 0;
            v20->f0x30_32 = 1;
            v20->f0x34_32 = 1;
            v20->f0x38_32 = 1;
            v20->f0x44_64 = 0;
            v20->f0x4c_64 = 0;
            v20->f0x54_64 = 0;
            v20->f0x5c_64 = 0;
            v20->f0x64_64 = 1;
            v20->f0x6c_64 = 0;
            v20->f0x74_64 = 0;
            v20->f0x7c_64 = 0;
            v20->f0x84_64 = 0;
            v20->vt = (void *)&g_141eef610;
            v20->f0x90_64 = (uint64_t)&a1->f0x148_64;
            v20->f0x98_64 = 0;
            v20->f0xa0_32 = 512;
            v20->f0xa8_64 = v21;
            v20->f0x1c_32 = 1;
            v20->f0x2c_32 = 1;
        }
        a1->f0x218_64 = (uint64_t)v20;
        v20->f0x8_32 = a1->f0x70_32;
        *(uint32_u *)(a1->f0x218_64 + 16) = a1->f0x74_32;
        *(uint32_u *)(a1->f0x218_64 + 12) = a1->f0x78_32 | 0x80000000;
    }
    v22 = (struct s_140f46ab0_34 *)sub_14094c010(*(uint64_u *)&g_1424ffc98, &local_38);
    if (v22->f0x8_32 == 0) {
        v23 = (uint64_t)&g_141a682c0;
    } else {
        v23 = v22->f0x0_64;
    }
    a1->f0x10c_64 = *(uint64_u *)sub_1403a6150(&shadow_0, v23, 1);
    local_30 = 0;
    v24 = local_38;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
    }
    a1->f0x168_8 = 1;
    a1->f0x200_32 = 0;
    a1->f0x16c_32 = a1->f0x128_32;
    a1->f0x108_32 = a1->f0x108_32 | 0xc;
    v25 = *(uint64_u *)&g_142515a18;
    if (v25 != 0) {
        *(uint64_u *)&g_142515a18 = 0;
        sub_14030d640(*(uint64_u *)&g_1423db628, v25);
    }
    *(ptr_u *)&g_142515a18 = a1;
    sub_140301a00(*(uint64_u *)&g_1423db628, a1);
    sub_140f62ee0(a1, 0.0); return;
}
