/* sub_1412bce80 @ 0x1412bce80
 * 426 bytes, 25 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412bce8f __chkstk
 *   0x1412bcee1 sub_14126f3c0
 *   0x1412bcef3 sub_14126f0e0
 *   0x1412bcefe sub_14126f0e0
 *   0x1412bcf24 sub_141215150
 *   0x1412bcf42 sub_14129f710
 *   0x1412bcf54 sub_14129f8d0
 *   0x1412bcf6a sub_141214910
 *   0x1412bcf84 sub_141215150
 *   0x1412bcf9b sub_1412bd2e0
 *   0x1412bcfa5 sub_141215150
 *   0x1412bcfbc sub_1412bd1d0
 *   0x1412bcfd7 sub_1412141c0
 *   0x1412bcfe7 sub_14126efa0
 *   0x1412bd002 sub_141214fd0
 *   0x1412bd014 __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1412bce80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1412bce80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14129f710_1 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bce80_1) == 12, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412bce80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14129f710_0 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bce80_0) == 20, "");

struct s_1412bce80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bce80_32) == 8, "");

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

struct s_14129f710_1; /* likely: accessed elsewhere (types.h) */

struct s_14129f710_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412bce80 sub_1412bce80 (426 bytes)
// likely: the result (heuristic)
int32_t sub_1412bce80(struct s_1412bce80_0 *a1, struct s_1412bce80_1 *a2, struct s_14126efa0_0 *a3)
{
    int32_t v1;
    struct s_1412bce80_0 *v2;
    struct s_1412bce80_32 *v3;
    uint32_t v4, v5, v6, v9;
    uint64_t v7, v8;
    uint32_t local_158;
    uint8_t local_148[256];

    __chkstk();
    v1 = a2->f0x8_32;
    if (v1 > 0) {
        sub_14126f3c0(a3);
        if ((void *)a2 == a1) {
            v2 = (struct s_1412bce80_0 *)sub_14126f0e0(a3);
        } else {
            v2 = a1;
        }
        v3 = (struct s_1412bce80_32 *)sub_14126f0e0(a3);
        if (v2 == NULL || v3 == NULL) {
            v4 = 0;
        } else {
            v5 = v1 << 1;
            local_158 = v5;
            if (sub_141215150(v2, v5) == 0) {
                v4 = 0;
            } else {
                if (v1 != 4) {
                    if (v1 != 8) {
                        if (v1 > 15) {
                            v6 = (uint32_t)1 << ((uint8_t)(sub_141214910((int64_t)v1) - 1) & 0x1f);
                            if ((uint32_t)v1 != v6) {
                                if (sub_141215150(v3, v5) == 0) {
                                    v4 = 0;
                                    goto L_b23;
                                }
                                v7 = v3->f0x0_64;
                                sub_1412bd1d0(v2->f0x0_64, a2->f0x0_64, (uint32_t)v1, v7);
                            } else {
                                if (sub_141215150(v3, v6 << 2) == 0) {
                                    v4 = 0;
                                    goto L_b23;
                                }
                                sub_1412bd2e0(v2->f0x0_64, a2->f0x0_64, (uint32_t)v1, v3->f0x0_64);
                            }
                        } else {
                            v8 = (uint64_t)local_148;
                            sub_1412bd1d0(v2->f0x0_64, a2->f0x0_64, (uint32_t)v1, v8);
                        }
                    } else {
                        sub_14129f8d0(v2->f0x0_64, a2->f0x0_64);
                    }
                } else {
                    sub_14129f710(v2->f0x0_64, a2->f0x0_64);
                }
                v2->f0x8_32 = local_158;
                v2->f0x10_32 = 0;
                if (a1 == v2) {
                    v4 = 1;
                } else if (sub_1412141c0(a1, v2) == 0) {
                    v4 = 0;
                } else {
                    v4 = 1;
                }
            }
        }
    L_b23:
        sub_14126efa0(a3);
        v9 = v4;
    } else {
        a1->f0x8_32 = 0;
        a1->f0x10_32 = 0;
        v9 = 1;
    }
    sub_141214fd0(a1);
    return v9;
}
