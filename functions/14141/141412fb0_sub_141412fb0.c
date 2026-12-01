/* sub_141412fb0 @ 0x141412fb0
 * 721 bytes, 28 blocks, 203 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141412ffb sub_1413b3f00
 *   0x141413060 sub_1413b3f00
 *   0x141413091 sub_141414540
 *   0x14141316e sub_141411ee0
 *   0x1414131a7 sub_14135f680
 *   0x1414131ba sub_14135f700
 *   0x1414131ff sub_14135f700
 *   0x141413211 sub_1413c28e0
 *   0x141413237 sub_14135f700
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_141412fb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141412fb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint64_t f0x418_64; /* struct s_141412fb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141412fb0_1) == 1056, "");

struct s_141412fb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141412fb0_32) == 104, "");

struct s_141412fb0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141412fb0_33) == 32, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_141412fb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141412fb0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141412fb0_34) == 32, "");

struct s_141412fb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_141412fb0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141412fb0_35) == 32, "");

struct s_141412fb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141412fb0_36) == 8, "");

// 0x141412fb0 sub_141412fb0 (721 bytes)
// likely: that there is no result (heuristic)
void sub_141412fb0(void *a1, struct s_141412fb0_1 *a2, uint32_t a3)
{
    struct s_141412fb0_32 *v1, *v8;
    int32_t v2, v9;
    uint32_t v3, v5, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v32, v33;
    void *v4, *v11;
    uint16_t v6;
    float v7;
    uint8_t v12;
    int64_t v23;
    uint64_t v25;
    struct s_14135f680_0 *v26, *v27, *v29;
    struct s_141412fb0_33 *v28;
    struct s_141412fb0_34 *v30;
    struct s_141412fb0_35 *v31;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_141412fb0_32 *)a2->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a2 + 80;
    }
    v2 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v2 <= 1) {
        sub_1413b3f00(v1, 2);
    }
    v3 = v1->f0x4c_32;
    v4 = (void *)v1->f0x60_64;
    v5 = ((uint32_t)*(uint8_t *)(v4 + (v3 + 1)) << 8) | *(uint8_t *)(v4 + v3);
    v1->f0x4c_32 = v3 + 2;
    if (a3 != 83) {
        v6 = 0;
        v7 = 3.0f;
    } else {
        v8 = (struct s_141412fb0_32 *)a2->f0x418_64;
        if (v8 == NULL) {
            v8 = (void *)a2 + 80;
        }
        v9 = v8->f0x50_32 - v8->f0x4c_32;
        v8->f0x29_8 = 0;
        if (v9 <= 1) {
            sub_1413b3f00(v8, 2);
        }
        v10 = v8->f0x4c_32;
        v11 = (void *)v8->f0x60_64;
        v12 = *(uint8_t *)(v11 + v10);
        v6 = ((uint16_t)*(uint8_t *)(v11 + (v10 + 1)) << 8) | v12;
        v8->f0x4c_32 = v10 + 2;
        if ((v12 & 0x20) == 0) {
            v7 = 3.0f;
        } else {
            v7 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint16_t)sub_141414540(a2))) * 0.00390625f;
        }
    }
    v13 = v6;
    v14 = v13 & 1;
    v15 = ((uint8_t)v6 & 2) == 0 ? v14 : v14 | 2;
    v16 = ((uint8_t)v6 & 6) == 6 ? 6 : (((uint8_t)v6 & 4) == 0 ? v15 : v15 | 4);
    v17 = ((uint8_t)v6 & 0x10) == 0 ? v16 : v16 | 0x10;
    v18 = ((uint8_t)v6 & 0x20) == 0 ? v17 : v17 | 0x20;
    v19 = ((uint8_t)v6 & 0x40) == 0 ? v18 : v18 | 0x40;
    v20 = (int8_t)v6 > -1 ? v19 : v19 | 0x80;
    v21 = (v13 & 0x100) == 0 ? v20 : v20 | 0x100;
    v22 = (v13 & 0x200) == 0 ? v21 : v21 | 0x200;
    v23 = a3;
    v24 = ((uint8_t)v6 & 8) == 0 ? v22 : v22 | 8;
    if (((uint8_t)v24 & 8) == 0) {
        sub_1413c28e0(a2, &shadow_2, v23);
        *(uint32_u *)(*(uint64_u *)a1 + 16) = shadow_2;
        *(float_u *)(*(uint64_u *)a1 + 12) = v7;
        v25 = *(uint64_u *)a1 + 24;
        v26 = *(ptr_u *)v25;
        if (v26 != NULL) {
            sub_14135f700(v26);
        }
        *(uint64_u *)v25 = 0;
        *(float_u *)*(uint64_u *)a1 = (float)(int64_t)(uint64_t)v5;
    } else {
        local_40 = 0;
        shadow_0 = (uint64_t)&local_48;
        sub_141411ee0(&shadow_0, a2, v23);
        *(uint32_u *)(*(uint64_u *)a1 + 16) = local_48;
        *(float_u *)(*(uint64_u *)a1 + 12) = v7;
        *(float_u *)*(uint64_u *)a1 = (float)(int64_t)(uint64_t)v5;
        v27 = (struct s_14135f680_0 *)local_40;
        v28 = *(ptr_u *)a1;
        if (v27 != NULL) {
            sub_14135f680(v27);
            v27 = (struct s_14135f680_0 *)local_40;
        }
        v29 = (struct s_14135f680_0 *)v28->f0x18_64;
        if (v29 != NULL) {
            sub_14135f700(v29);
            v27 = (struct s_14135f680_0 *)local_40;
        }
        v28->f0x18_64 = (uint64_t)v27;
        v30 = (struct s_141412fb0_34 *)local_40;
        if (v30 != NULL) {
            v31 = (struct s_141412fb0_35 *)v30->f0x18_64;
            if (v31 != NULL && v31->f0x12_16 != 0) {
                v32 = *(uint32_u *)(v31->f0x18_64 + 4);
                *(uint32_u *)(*(uint64_u *)a1 + 16) = v32;
                v30 = (struct s_141412fb0_34 *)local_40;
            }
        } else {
            v33 = local_48;
            *(uint32_u *)(*(uint64_u *)a1 + 16) = v33;
            v30 = (struct s_141412fb0_34 *)local_40;
        }
        if (v30 != NULL) {
            sub_14135f700(v30);
        }
    }
    *(uint32_u *)(*(uint64_u *)a1 + 4) = 0x3d4ccccd;
    *(uint32_u *)(*(uint64_u *)a1 + 8) = v24;
    return;
}
