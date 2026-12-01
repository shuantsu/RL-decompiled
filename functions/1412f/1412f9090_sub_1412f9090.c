/* sub_1412f9090 @ 0x1412f9090
 * 645 bytes, 43 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f90ad __chkstk
 *   0x1412f90c9 sub_14126f3c0
 *   0x1412f90d1 sub_14126f0e0
 *   0x1412f90dc sub_14126f0e0
 *   0x1412f90f3 sub_1412141c0
 *   0x1412f910e sub_1412141c0
 *   0x1412f9129 sub_1404e7ad0
 *   0x1412f9138 sub_141213bb0
 *   0x1412f9144 sub_141214410
 *   0x1412f9150 sub_141214410
 *   0x1412f9164 sub_1412143c0
 *   0x1412f9177 sub_1412143c0
 *   0x1412f9189 sub_141247cf0
 *   0x1412f91e4 sub_1404e7ad0
 *   0x1412f91f8 sub_1412143c0
 *   0x1412f9208 sub_1412143c0
 *   0x1412f921a sub_141247cf0
 *   0x1412f92a4 sub_14127f970
 *   0x1412f92c7 sub_1404e7ad0
 *   0x1412f92d7 sub_141214430
 *   0x1412f92e6 sub_14126efa0
 * structure: 24 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141fda260 g_141fda260 read|addr|arg|indexed 4
 * interface:
 *   signature: i32@rax sub_1412f9090(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f9090_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f9090_32) == 20, "");

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f9090 sub_1412f9090 (645 bytes)
// likely: the result (heuristic)
int32_t sub_1412f9090(struct s_1412141c0_1 *a1, struct s_1412141c0_1 *a2, struct s_14126efa0_0 *a3)
{
    struct s_1412f9090_32 *v1, *v2;
    uint32_t v3, v4, v7, v8, v9, v10, v14, v15, v16, v18, v19;
    bool v5, v6, v11, v17, v23;
    uint64_t v12, v13, v22;
    uint8_t v20, v21;

    __chkstk();
    sub_14126f3c0(a3);
    v1 = (struct s_1412f9090_32 *)sub_14126f0e0(a3);
    v2 = (struct s_1412f9090_32 *)sub_14126f0e0(a3);
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0xfffffffe;
        sub_14126efa0(a3);
        return v3 != 0 ? 0xfffffffe : v4;
    }
    v5 = sub_1412141c0(v1, a1) == 0;
    if (v5) {
        v3 = v5;
        v4 = 0xfffffffe;
        sub_14126efa0(a3);
        return v3 != 0 ? 0xfffffffe : v4;
    }
    v6 = sub_1412141c0(v2, a2) == 0;
    if (v6) {
        v3 = v6;
        v4 = 0xfffffffe;
        sub_14126efa0(a3);
        return v3 != 0 ? 0xfffffffe : v4;
    }
    if ((uint32_t)sub_1404e7ad0(v2) == 0) {
        if ((uint32_t)sub_141214410(v1) == 0) {
            if ((uint32_t)sub_141214410(v2) == 0) {
                v7 = 0;
                v3 = v6;
                v4 = v7;
                sub_14126efa0(a3);
                return v3 != 0 ? 0xfffffffe : v4;
            }
        }
        if ((uint32_t)sub_1412143c0(v2, 0) != 0) {
            v8 = 0;
        } else {
            v9 = 0;
            for (;;) {
                v10 = v9 + 1;
                if ((uint32_t)sub_1412143c0(v2, v10) == 0) {
                    v9 = v10;
                } else {
                    v8 = v10;
                    break;
                }
            }
        }
        v11 = (uint32_t)sub_141247cf0(v2, v2, v8) == 0;
        if (v11) {
            v3 = v11;
            v4 = 0xfffffffe;
            sub_14126efa0(a3);
            return v3 != 0 ? 0xfffffffe : v4;
        }
        if (((uint8_t)v8 & 1) == 0) {
            v4 = 1;
        } else if (v1->f0x8_32 != 0) {
            v4 = *(uint32_u *)(g_141fda260 + ((uint64_t)((uint32_t)*(uint64_u *)v1->f0x0_64 & 7) << 2));
        } else {
            v4 = 0;
        }
        if (v2->f0x10_32 != 0) {
            v2->f0x10_32 = 0;
            if (v1->f0x10_32 != 0) {
                v4 = -v4;
            }
        }
        v12 = sub_1404e7ad0(v1);
        v3 = v11;
        while ((uint32_t)v12 == 0) {
            v13 = (uint64_t)v1;
            v1 = v2;
            v2 = (struct s_1412f9090_32 *)v13;
            if ((uint32_t)sub_1412143c0(v2, 0) != 0) {
                v14 = 0;
            } else {
                v15 = 0;
                for (;;) {
                    v16 = v15 + 1;
                    if ((uint32_t)sub_1412143c0(v2, v16) == 0) {
                        v15 = v16;
                    } else {
                        v14 = v16;
                        break;
                    }
                }
            }
            v17 = (uint32_t)sub_141247cf0(v2, v2, v14) == 0;
            if (v17) {
                v3 = v17;
                sub_14126efa0(a3);
                return v3 != 0 ? 0xfffffffe : v4;
            }
            if (((uint8_t)v14 & 1) != 0) {
                if (v1->f0x8_32 != 0) {
                    v18 = *(uint64_u *)v1->f0x0_64;
                } else {
                    v18 = 0;
                }
                v4 = v4 * *(uint32_u *)(g_141fda260 + ((uint64_t)(v18 & 7) << 2));
            }
            v19 = v2->f0x8_32;
            if (v2->f0x10_32 == 0) {
                if (v19 != 0) {
                    v20 = *(uint64_u *)v2->f0x0_64;
                } else {
                    v20 = 0;
                }
            } else if (v19 != 0) {
                v20 = ~*(uint64_u *)v2->f0x0_64;
            } else {
                v20 = 255;
            }
            if (v1->f0x8_32 != 0) {
                v21 = *(uint64_u *)v1->f0x0_64;
            } else {
                v21 = 0;
            }
            v4 = (v21 & v20 & 2) == 0 ? v4 : -v4;
            sub_14127f970(v1, v1, v2, a3, /*out rax*/ &v22);
            v23 = (uint32_t)v22 == 0;
            if (v23) {
                v3 = v23;
                sub_14126efa0(a3);
                return v3 != 0 ? 0xfffffffe : v4;
            }
            v2->f0x10_32 = 0;
            v12 = sub_1404e7ad0(v1);
            v3 = v23;
        }
        v7 = (uint32_t)sub_141214430(v2) != 0 ? v4 : 0;
        v4 = v7;
    } else {
        v4 = (uint32_t)sub_141213bb0(v1, 1);
        v3 = v6;
    }
    sub_14126efa0(a3);
    return v3 != 0 ? 0xfffffffe : v4;
}
