/* sub_1412679f0 @ 0x1412679f0
 * 637 bytes, 28 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412679ff __chkstk
 *   0x141267a15 sub_1404e7ad0
 *   0x141267a3d sub_14126f3c0
 *   0x141267a45 sub_14126f0e0
 *   0x141267a6d sub_1412141c0
 *   0x141267a83 sub_141214390
 *   0x141267a95 sub_141214b40
 *   0x141267aa3 sub_141215130
 *   0x141267ac3 sub_141214390
 *   0x141267ad6 sub_141214b40
 *   0x141267ade sub_141214820
 *   0x141267af6 sub_141214ca0
 *   0x141267b04 sub_141214a80
 *   0x141267b32 sub_141214430
 *   0x141267b3e sub_141214ca0
 *   0x141267b51 BN_mod_inverse
 *   0x141267b6b sub_141247ab0
 *   0x141267b7b sub_1404e7ad0
 *   0x141267b8a sub_141247990
 *   0x141267b98 sub_141214b70
 *   0x141267bb7 BN_div
 *   0x141267be0 sub_141214ca0
 *   0x141267bee sub_141214a80
 *   0x141267c0a BN_div
 *   0x141267c4c sub_14126efa0
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412679f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412679f0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[28];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412679f0_0) == 96, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412679f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412679f0_1) == 8, "");

struct s_1412679f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412679f0_32) == 12, "");

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

// 0x1412679f0 sub_1412679f0 (637 bytes)
// likely: the result (heuristic)
int32_t sub_1412679f0(struct s_1412679f0_0 *a1, struct s_1412679f0_1 *a2, struct s_14126efa0_0 *a3)
{
    struct s_1412679f0_32 *v1;
    uint32_t v2;
    void *v3;
    int32_t v4, v9, v10;
    uint64_t v5, v6, v8;
    struct s_141214b70_0 *v7;
    int64_t v11;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_2c;

    __chkstk();
    if ((uint32_t)sub_1404e7ad0(a2) != 0) {
        return 0;
    }
    sub_14126f3c0(a3);
    v1 = (struct s_1412679f0_32 *)sub_14126f0e0(a3);
    if (v1 == NULL) {
        v2 = 0;
        sub_14126efa0(a3);
        return v2;
    }
    v3 = (void *)a1 + 32;
    if (sub_1412141c0(v3, a2) == 0) {
        v2 = 0;
        sub_14126efa0(a3);
        return v2;
    }
    if ((uint32_t)sub_141214390(a2, 4) != 0) {
        sub_141214b40(v3, 4);
    }
    a1->f0x30_32 = 0;
    sub_141215130(&local_38);
    local_2c = 2;
    local_38 = (uint64_t)&local_48;
    if ((uint32_t)sub_141214390(a2, 4) != 0) {
        sub_141214b40(&local_38, 4);
    }
    v4 = (uint32_t)sub_141214820(a2) + 63;
    a1->f0x0_32 = (v4 + ((uint32_t)(v4 >> 31) & 0x3f)) & 0xffffffc0;
    sub_141214ca0((void *)a1 + 8);
    if ((uint32_t)sub_141214a80((void *)a1 + 8, 64) == 0) {
        v2 = 0;
        sub_14126efa0(a3);
        return v2;
    }
    v5 = *(uint64_u *)a2->f0x0_64;
    local_48 = v5;
    local_40 = 0;
    local_30 = v5 != 0;
    if ((uint32_t)sub_141214430(&local_38) == 0) {
        if (BN_mod_inverse(v1, (void *)a1 + 8, &local_38, a3) == 0) {
            v2 = 0;
            sub_14126efa0(a3);
            return v2;
        }
    } else {
        sub_141214ca0(v1);
    }
    if ((uint32_t)sub_141247ab0(v1, v1, 64) == 0) {
        v2 = 0;
        sub_14126efa0(a3);
        return v2;
    }
    v6 = sub_1404e7ad0(v1);
    if ((uint32_t)v6 != 0) {
        v7 = (struct s_141214b70_0 *)sub_141214b70(v1, 0xffffffffffffffff);
    } else {
        v7 = (struct s_141214b70_0 *)sub_141247990(v1, (uint32_t)(v6 + 1));
    }
    if ((uint32_t)(uint64_t)v7 == 0) {
        v2 = 0;
        sub_14126efa0(a3);
        return v2;
    }
    if ((uint32_t)BN_div(v1, 0, v1, &local_38, a3) == 0) {
        v2 = 0;
        sub_14126efa0(a3);
        return v2;
    }
    if ((int32_t)v1->f0x8_32 < 1) {
        v8 = 0;
    } else {
        v8 = *(uint64_u *)v1->f0x0_64;
    }
    a1->f0x50_64 = v8;
    a1->f0x58_64 = 0;
    sub_141214ca0((void *)a1 + 8);
    if ((uint32_t)sub_141214a80((void *)a1 + 8, a1->f0x0_32 << 1) == 0) {
        v2 = 0;
        sub_14126efa0(a3);
        return v2;
    }
    if ((uint32_t)BN_div(0, (void *)a1 + 8, (void *)a1 + 8, v3, a3) == 0) {
        v2 = 0;
    } else {
        v9 = a1->f0x28_32;
        v10 = a1->f0x10_32;
        if (v10 < v9) {
            v11 = v10;
            do {
                *(uint64_u *)(a1->f0x8_64 + (v11 << 3)) = 0;
                v11 = v11 + 1;
            } while (v11 < v9);
        }
        a1->f0x10_32 = v9;
        v2 = 1;
    }
    sub_14126efa0(a3);
    return v2;
}
