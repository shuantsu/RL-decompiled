/* sub_14127e520 @ 0x14127e520
 * 647 bytes, 35 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127e535 __chkstk
 *   0x14127e579 sub_14126f3c0
 *   0x14127e590 sub_14126f0e0
 *   0x14127e5b2 sub_141215150
 *   0x14127e5d1 sub_14129eee0
 *   0x14127e600 sub_141214910
 *   0x14127e610 sub_141214910
 *   0x14127e62b sub_14126f0e0
 *   0x14127e64e sub_141215150
 *   0x14127e666 sub_141215150
 *   0x14127e696 sub_14127ee40
 *   0x14127e6b4 sub_141215150
 *   0x14127e6cc sub_141215150
 *   0x14127e6fc sub_14127e8e0
 *   0x14127e719 sub_141215150
 *   0x14127e737 sub_14127e7b0
 *   0x14127e753 sub_1412141c0
 *   0x14127e76e sub_14126efa0
 *   0x14127e78d sub_141214ca0
 * structure: 18 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14127e520(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14127e520_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14129ecd0_1 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127e520_1) == 20, "");

struct s_14127e520_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14129ecd0_2 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127e520_2) == 20, "");

struct s_14127e520_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14129ecd0_0 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127e520_0) == 20, "");

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

struct s_14129ecd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14129ecd0_2; /* likely: accessed elsewhere (types.h) */

struct s_14129ecd0_1; /* likely: accessed elsewhere (types.h) */

struct s_14127e520_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127e520_32) == 8, "");

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14127e520 sub_14127e520 (647 bytes)
// likely: the result (heuristic)
int32_t sub_14127e520(struct s_14127e520_0 *a1, struct s_14127e520_1 *a2, struct s_14127e520_2 *a3, struct s_14126efa0_0 *a4)
{
    int32_t v1, v2, v6, v8;
    uint32_t v3, v5;
    struct s_14127e520_0 *v4;
    uint64_t v7;
    struct s_14127e520_32 *v9;
    int64_t v10, v11;
    struct s_14129ecd0_0 *v12, *v13;

    __chkstk();
    v1 = a2->f0x8_32;
    v2 = a3->f0x8_32;
    if (v1 == 0 || v2 == 0) {
        sub_141214ca0(a1);
        return 1;
    }
    v3 = v2 + v1;
    sub_14126f3c0(a4);
    if ((void *)a1 == a2 || (void *)a1 == a3) {
        v4 = (struct s_14127e520_0 *)sub_14126f0e0(a4);
        if (v4 == NULL) {
            v5 = 0;
            sub_14126efa0(a4);
            return v5;
        }
    } else {
        v4 = a1;
    }
    v6 = v1 - v2;
    if (v1 != v2 || v1 != 8) {
        if (v1 >= 16 && v2 >= 16) {
            if ((uint32_t)(v6 + 1) <= 2) {
                if (v6 < 0) {
                    v7 = 0;
                } else {
                    v7 = (uint32_t)sub_141214910((int64_t)v1);
                }
                if (v6 == -1) {
                    v7 = (uint32_t)sub_141214910((int64_t)v2);
                }
                v8 = (uint32_t)1 << ((uint8_t)(v7 - 1) & 0x1f);
                v9 = (struct s_14127e520_32 *)sub_14126f0e0(a4);
                if (v9 == NULL) {
                    v5 = 0;
                    sub_14126efa0(a4);
                    return v5;
                }
                if (v1 > v8 || v2 > v8) {
                    v10 = (uint32_t)(v8 << 3);
                    if (sub_141215150(v9, v10) == 0) {
                        v5 = 0;
                        sub_14126efa0(a4);
                        return v5;
                    }
                    if (sub_141215150(v4, v10) == 0) {
                        v5 = 0;
                        sub_14126efa0(a4);
                        return v5;
                    }
                    sub_14127e8e0(v4->f0x0_64, a2->f0x0_64, a3->f0x0_64, (uint32_t)v8, v1 - v8, v2 - v8, v9->f0x0_64);
                    v4->f0x8_32 = v3;
                    goto L_b28;
                }
                v11 = (uint32_t)(v8 << 2);
                if (sub_141215150(v9, v11) == 0) {
                    v5 = 0;
                    sub_14126efa0(a4);
                    return v5;
                }
                if (sub_141215150(v4, v11) == 0) {
                    v5 = 0;
                    sub_14126efa0(a4);
                    return v5;
                }
                sub_14127ee40(v4->f0x0_64, a2->f0x0_64, a3->f0x0_64, (uint32_t)v8, v1 - v8, v2 - v8, v9->f0x0_64);
                v4->f0x8_32 = v3;
                goto L_b28;
            }
        }
        if (sub_141215150(v4, v3) == 0) {
            v5 = 0;
            sub_14126efa0(a4);
            return v5;
        }
        v12 = (struct s_14129ecd0_0 *)v4->f0x0_64;
        v4->f0x8_32 = v3;
        sub_14127e7b0(v12, a2->f0x0_64, (uint32_t)v1, a3->f0x0_64, v2);
    } else {
        if (sub_141215150(v4, (uint32_t)(v6 + 16)) == 0) {
            v5 = 0;
            sub_14126efa0(a4);
            return v5;
        }
        v13 = (struct s_14129ecd0_0 *)v4->f0x0_64;
        v4->f0x8_32 = 16;
        sub_14129eee0(v13, a2->f0x0_64, a3->f0x0_64);
    }
L_b28:
    v4->f0x10_32 = a2->f0x10_32 ^ a3->f0x10_32;
    if (a1 != v4) {
        if (sub_1412141c0(a1, v4) == 0) {
            v5 = 0;
            sub_14126efa0(a4);
            return v5;
        }
    }
    v5 = 1;
    sub_14126efa0(a4);
    return v5;
}
