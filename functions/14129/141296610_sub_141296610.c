/* sub_141296610 @ 0x141296610
 * 575 bytes, 26 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141296620 __chkstk
 *   0x14129664f sub_1412a21a0
 *   0x141296672 sub_1412a21a0
 *   0x141296695 sub_1412a21a0
 *   0x1412966b8 sub_1412a21a0
 *   0x1412966d6 sub_1412a2280
 *   0x1412966f4 sub_1412a2280
 *   0x141296712 sub_1412a2280
 *   0x14129673e sub_1412a23e0
 *   0x141296752 sub_1412a1d50
 *   0x14129675a sub_1411f30a0
 *   0x141296778 sub_1412a2440
 *   0x14129679a sub_1412a2280
 *   0x1412967bf sub_1412a2280
 *   0x1412967e1 sub_1412a2280
 *   0x141296800 sub_1412a2440
 *   0x14129681f sub_1412a2440
 * structure: 24 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f5aa10 "properties"
 *   0x141f628b4 "seed"
 *   0x141f80e7c "group"
 *   0x141f85628 "gindex"
 *   0x141fb6618 "pcounter"
 *   0x141fb6624 "hindex"
 *   0x141fb6630 "validate-pq"
 *   0x141fb6640 "validate-g"
 *   0x141fb6650 "validate-legacy"
 * globals:
 *   0x141f5a274 g_141f5a274 arg
 *   0x141f5a278 g_141f5a278 arg
 *   0x141f8cd78 g_141f8cd78 arg
 *   0x141fb6610 g_141fb6610 arg
 * interface:
 *   signature: i32@rax sub_141296610(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14121ba30_0; /* likely: accessed elsewhere (types.h) */

struct s_141296610_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141214390_0 * */
    uint64_t f0x8_64; /* struct s_141214390_0 * */
    uint64_t f0x10_64; /* struct s_141214390_0 * */
    uint64_t f0x18_64; /* struct s_141214390_0 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141296610_0) == 88, "");

struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

// 0x141296610 sub_141296610 (575 bytes)
// likely: the result (heuristic)
int32_t sub_141296610(struct s_141296610_0 *a1, struct s_14121ba30_0 *a2, void *a3)
{
    struct s_141214390_0 *v1;
    struct s_141214390_0 *v2;
    struct s_141214390_0 *v3;
    struct s_141214390_0 *v4;
    uint64_t v5;
    uint32_t v6;
    void *v7, *v8, *v9;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141214390_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        if ((uint32_t)sub_1412a21a0(a2, a3, &g_141f5a274, v1) == 0) {
            return 0;
        }
    }
    v2 = (struct s_141214390_0 *)a1->f0x8_64;
    if (v2 != NULL) {
        if ((uint32_t)sub_1412a21a0(a2, a3, &g_141f8cd78, v2) == 0) {
            return 0;
        }
    }
    v3 = (struct s_141214390_0 *)a1->f0x10_64;
    if (v3 != NULL) {
        if ((uint32_t)sub_1412a21a0(a2, a3, &g_141f5a278, v3) == 0) {
            return 0;
        }
    }
    v4 = (struct s_141214390_0 *)a1->f0x18_64;
    if (v4 != NULL) {
        if ((uint32_t)sub_1412a21a0(a2, a3, &g_141fb6610, v4) == 0) {
            return 0;
        }
    }
    if ((uint32_t)sub_1412a2280(a2, a3, "gindex", a1->f0x38_32) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412a2280(a2, a3, "pcounter", a1->f0x30_32) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412a2280(a2, a3, "hindex", a1->f0x3c_32) == 0) {
        return 0;
    }
    v5 = a1->f0x20_64;
    if (v5 != 0) {
        if ((uint32_t)sub_1412a23e0(a2, a3, "seed", v5, a1->f0x28_64) == 0) {
            return 0;
        }
    }
    v6 = a1->f0x34_32;
    if (v6 != 0) {
        v7 = (void *)sub_1411f30a0(sub_1412a1d50(v6));
        if (v7 == NULL) {
            return 0;
        }
        if ((uint32_t)sub_1412a2440(a2, a3, "group", v7) == 0) {
            return 0;
        }
    }
    if ((uint32_t)sub_1412a2280(a2, a3, "validate-pq", a1->f0x40_32 & 1) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412a2280(a2, a3, "validate-g", (a1->f0x40_32 >> 1) & 1) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412a2280(a2, a3, "validate-legacy", (a1->f0x40_32 >> 2) & 1) == 0) {
        return 0;
    }
    v8 = (void *)a1->f0x48_64;
    if (v8 != NULL) {
        if ((uint32_t)sub_1412a2440(a2, a3, "digest", v8) == 0) {
            return 0;
        }
    }
    v9 = (void *)a1->f0x50_64;
    if (v9 != NULL) {
        if ((uint32_t)sub_1412a2440(a2, a3, "properties", v9) == 0) {
            return 0;
        }
    }
    return 1;
}
