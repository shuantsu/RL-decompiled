/* sub_140d36910 @ 0x140d36910
 * 1292 bytes, 47 blocks, 283 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d369b0 QueryPerformanceCounter (import)
 *   0x140d36a30 sub_140d36720
 *   0x140d36a57 SteamInternal_ContextInit (import)
 *   0x140d36a6f (indirect)
 *   0x140d36aba (indirect)
 *   0x140d36ad1 SteamInternal_ContextInit (import)
 *   0x140d36aed (indirect)
 *   0x140d36b3f (indirect)
 *   0x140d36b7a (indirect)
 *   0x140d36b84 SteamInternal_ContextInit (import)
 *   0x140d36ba0 (indirect)
 *   0x140d36bed (indirect)
 *   0x140d36c29 (indirect)
 *   0x140d36c33 SteamInternal_ContextInit (import)
 *   0x140d36c4f (indirect)
 *   0x140d36ca0 (indirect)
 *   0x140d36cdf (indirect)
 *   0x140d36ce9 SteamInternal_ContextInit (import)
 *   0x140d36d05 (indirect)
 *   0x140d36d5c (indirect)
 *   0x140d36d9e (indirect)
 *   0x140d36e01 __security_check_cookie
 * structure: 19 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x142382370 g_142382370 arg
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x14250bf60 g_14250bf60 addr
 *   0x14250bfb0 g_14250bfb0 read|addr 8
 *   0x14250bfb8 g_14250bfb8 read 8
 *   0x14250bfc0 g_14250bfc0 read 8
 *   0x14250bfc8 g_14250bfc8 read 8
 *   0x14250df30 g_14250df30 addr
 *   0x14250e300 g_14250e300 read 8
 *   0x14250e3e8 g_14250e3e8 read 8
 * interface:
 *   signature: void sub_140d36910(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d36910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* struct s_140d36910_34 * */
    uint8_t _pad_0x760[16];
    uint64_t f0x770_64; /* struct s_140d36910_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36910_32) == 1912, "");

struct s_140d36910_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36910_33) == 120, "");

struct s_140d36910_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36910_34) == 120, "");

struct s_140d36910_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36910_35) == 104, "");

struct s_140d36910_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36910_36) == 104, "");

struct s_140d36910_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint64_t f0xc_64;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint64_t f0x24_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36910_37) == 44, "");

struct s_140d36910_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36910_38) == 104, "");

struct s_140d36910_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint64_t f0x3c_64;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4];
    uint64_t f0x54_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36910_39) == 92, "");

struct s_140d36910_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36910_40) == 104, "");

struct s_140d36910_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[4];
    uint64_t f0x6c_64;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[4];
    uint64_t f0x84_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36910_41) == 140, "");

struct s_140d36910_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36910_42) == 104, "");

struct s_140d36910_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[4];
    uint64_t f0x9c_64;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[4];
    uint64_t f0xb4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36910_43) == 188, "");

// 0x140d36910 sub_140d36910 (1292 bytes)
// likely: that there is no result (heuristic)
void sub_140d36910(uint64_t a1, float a2)
{
    struct s_140d36910_32 *v1;
    struct s_140d36910_33 *v2;
    void *v3, *v9, *v18, *v20, *v28, *v36, *v44;
    uint64_t v4, v12, v17, v19, v23, v24, v26, v27, v31, v32, v34, v35, v39, v40, v42, v43, v47, v48,
        v50, v51;
    struct s_140d36910_34 *v5;
    uint32_t v6, v7, v10, v11, v13;
    double v8;
    int64_t v14, v16;
    int32_t v15, v52;
    float v21, v25, v29, v33, v37, v41, v45, v49;
    struct s_140d36910_37 *v22;
    struct s_140d36910_39 *v30;
    struct s_140d36910_41 *v38;
    struct s_140d36910_43 *v46;
    uint64_t local_b8;
    uint8_t local_b0[16];
    uint8_t local_a0[8];
    uint32_t local_98;
    uint8_t local_94;
    uint8_t local_90[4];
    uint32_t local_8c;
    uint8_t local_84;

    v1 = *(ptr_u *)&g_1424fb810;
    local_b8 = a1;
    v2 = (struct s_140d36910_33 *)v1->f0x770_64;
    v3 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 + 96);
    if (v3 == NULL) {
        return;
    }
    v4 = v2->f0x70_64;
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_140d36910_34 *)v1->f0x758_64;
    v6 = v5->f0x70_32;
    v7 = v5->f0x74_32;
    QueryPerformanceCounter(local_a0) /* likely */;
    v8 = (double)*(int64_u *)local_a0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    v9 = (void *)&g_14250df30;
    v10 = 0;
    do {
        v11 = *(uint32_u *)(v9 + 8);
        *(uint128_u *)local_b0 = *(uint128_u *)v9;
        if (v11 != 1) goto continue_b43;
        v12 = *(uint64_u *)local_b0;
        v13 = 0;
        do {
            v14 = v10;
            sub_140d36720(__noarg, v14, v12, v13, a2, v8, v6, v7, v4, v3);
            v15 = v13 + 1;
            v13 = v15;
        } while ((int32_t)v13 < 116);
        v16 = (uint64_t)&g_14250bf60;
        v17 = 0;
        do {
            v18 = *(ptr_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96);
            VCALL(v18, 16)(v18, local_90, v12, *(uint64_u *)v16) /* likely */;
            if (local_84 != 0) {
                v19 = v17 + *(uint64_u *)&g_14250e300;
                VCALL(v3, 7)(v3, v4, v14, *(uint64_u *)v19, as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v19 + 8))) * as_f32(local_8c), a2, 1) /* likely */;
            }
            v16 = v16 + 8;
            v17 = v17 + 12;
        } while (v16 < (int64_t)&g_14250bfb0);
        v20 = *(ptr_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96);
        VCALL(v20, 16)(v20, local_a0, v12, *(uint64_u *)&g_14250bfb0) /* likely */;
        if (local_94 != 0) {
            v21 = *(float_u *)&local_a0[4];
            v22 = *(ptr_u *)&g_14250e3e8;
            v23 = *(uint64_u *)(*(uint64_u *)v3 + 56);
            if (!(v21 >= 0.0f)) {
                v24 = v22->f0xc_64;
            } else {
                v24 = v22->f0x18_64;
            }
            ((fn_t)v23)(v3, v4, v14, v24, v21, a2, 1) /* likely */;
            v25 = as_f32(local_98);
            v26 = *(uint64_u *)(*(uint64_u *)v3 + 56);
            if (!(v25 >= 0.0f)) {
                v27 = v22->f0x0_64;
            } else {
                v27 = v22->f0x24_64;
            }
            ((fn_t)v26)(v3, v4, v14, v27, v25, a2, 1) /* likely */;
        }
        v28 = *(ptr_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96);
        VCALL(v28, 16)(v28, local_a0, v12, *(uint64_u *)&g_14250bfb8) /* likely */;
        if (local_94 != 0) {
            v29 = *(float_u *)&local_a0[4];
            v30 = *(ptr_u *)&g_14250e3e8;
            v31 = *(uint64_u *)(*(uint64_u *)v3 + 56);
            if (!(v29 >= 0.0f)) {
                v32 = v30->f0x3c_64;
            } else {
                v32 = v30->f0x48_64;
            }
            ((fn_t)v31)(v3, v4, v14, v32, v29, a2, 1) /* likely */;
            v33 = as_f32(local_98);
            v34 = *(uint64_u *)(*(uint64_u *)v3 + 56);
            if (!(v33 >= 0.0f)) {
                v35 = v30->f0x30_64;
            } else {
                v35 = v30->f0x54_64;
            }
            ((fn_t)v34)(v3, v4, v14, v35, v33, a2, 1) /* likely */;
        }
        v36 = *(ptr_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96);
        VCALL(v36, 16)(v36, local_a0, v12, *(uint64_u *)&g_14250bfc0) /* likely */;
        if (local_94 != 0) {
            v37 = *(float_u *)&local_a0[4];
            v38 = *(ptr_u *)&g_14250e3e8;
            v39 = *(uint64_u *)(*(uint64_u *)v3 + 56);
            if (!(v37 >= 0.0f)) {
                v40 = v38->f0x6c_64;
            } else {
                v40 = v38->f0x78_64;
            }
            ((fn_t)v39)(v3, v4, v14, v40, v37, a2, 1) /* likely */;
            v41 = as_f32(local_98);
            v42 = *(uint64_u *)(*(uint64_u *)v3 + 56);
            if (!(v41 >= 0.0f)) {
                v43 = v38->f0x60_64;
            } else {
                v43 = v38->f0x84_64;
            }
            ((fn_t)v42)(v3, v4, v14, v43, v41, a2, 1) /* likely */;
        }
        v44 = *(ptr_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96);
        VCALL(v44, 16)(v44, local_a0, v12, *(uint64_u *)&g_14250bfc8) /* likely */;
        if (local_94 != 0) {
            v45 = *(float_u *)&local_a0[4];
            v46 = *(ptr_u *)&g_14250e3e8;
            v47 = *(uint64_u *)(*(uint64_u *)v3 + 56);
            if (!(v45 >= 0.0f)) {
                v48 = v46->f0x9c_64;
            } else {
                v48 = v46->f0xa8_64;
            }
            ((fn_t)v47)(v3, v4, v14, v48, v45, a2, 1) /* likely */;
            v49 = as_f32(local_98);
            v50 = *(uint64_u *)(*(uint64_u *)v3 + 56);
            if (!(v49 >= 0.0f)) {
                v51 = v46->f0x90_64;
            } else {
                v51 = v46->f0xb4_64;
            }
            ((fn_t)v50)(v3, v4, v14, v51, v49, a2, 1) /* likely */;
        }
    continue_b43:
        v52 = v10 + 1;
        v9 = v9 + 16;
        v10 = v52;
    } while ((int32_t)v10 < 4);
    return;
}
