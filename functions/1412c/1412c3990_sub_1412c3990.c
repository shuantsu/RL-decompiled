/* sub_1412c3990 @ 0x1412c3990
 * source (likely, from 1 reporter call): crypto\bn\bn_recp.c:149
 * contains code of (likely; no name: none is this function's alone): BN_div_recp (crypto\bn\bn_recp.c:149)
 * 649 bytes, 31 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c39a4 __chkstk
 *   0x1412c39c6 sub_14126f3c0
 *   0x1412c39d3 sub_14126f0e0
 *   0x1412c39e3 sub_14126f0e0
 *   0x1412c39ee sub_14126f0e0
 *   0x1412c39fb sub_14126f0e0
 *   0x1412c3a12 sub_141214c10
 *   0x1412c3a1e sub_141214ca0
 *   0x1412c3a29 sub_1412141c0
 *   0x1412c3a34 sub_14126efa0
 *   0x1412c3a50 sub_141214820
 *   0x1412c3a73 sub_14126f3c0
 *   0x1412c3a7b sub_14126f0e0
 *   0x1412c3a8f sub_141214a80
 *   0x1412c3aab BN_div
 *   0x1412c3ab9 sub_14126efa0
 *   0x1412c3ae0 sub_141247cf0
 *   0x1412c3afc sub_14127e4e0
 *   0x1412c3b15 sub_141247cf0
 *   0x1412c3b32 sub_14127e4e0
 *   0x1412c3b48 sub_14126f720
 *   0x1412c3b5e sub_141214c10
 *   0x1412c3b79 sub_14126f720
 *   0x1412c3b8a sub_141247480
 *   0x1412c3b99 sub_141214c10
 *   0x1412c3ba5 sub_1404e7ad0
 *   0x1412c3bd4 sub_14126efa0
 *   0x1412c3beb sub_1411f1920
 *   0x1412c3c03 sub_1411f1a40
 *   0x1412c3c12 sub_1411f1b40
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc3ea0 "crypto\\bn\\bn_recp.c"
 *   0x141fc3eb8 "BN_div_recp"
 * interface:
 *   signature: i32@rax sub_1412c3990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1412c3990_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c3990_2) == 20, "");

struct s_1412c3990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c3990_0) == 20, "");

struct s_1412c3990_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c3990_3) == 56, "");

struct s_1412c3990_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c3990_1) == 20, "");

struct s_141247cf0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214a80_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c3990 sub_1412c3990 (649 bytes)
// likely: the result (heuristic)
int32_t sub_1412c3990(struct s_1412c3990_0 *a1, struct s_1412c3990_1 *a2, struct s_1412c3990_2 *a3, struct s_1412c3990_3 *a4, uint64_t a5)
{
    struct s_14126efa0_0 *v1;
    struct s_141247cf0_0 *v2;
    struct s_141214fd0_0 *v3;
    uint32_t v4, v7, v10, v13;
    struct s_1412141c0_0 *v5;
    uint64_t v6;
    int32_t v8, v9, v12;
    struct s_141214a80_0 *v11;

    v1 = (struct s_14126efa0_0 *)a5;
    __chkstk();
    sub_14126f3c0(v1);
    if (a1 == NULL) {
        a1 = (struct s_1412c3990_0 *)sub_14126f0e0(v1);
    }
    if (a2 == NULL) {
        a2 = (struct s_1412c3990_1 *)sub_14126f0e0(v1);
    }
    v2 = (struct s_141247cf0_0 *)sub_14126f0e0(v1);
    v3 = (struct s_141214fd0_0 *)sub_14126f0e0(v1);
    if (v3 == NULL) {
        v4 = 0;
        sub_14126efa0(v1);
        return v4;
    }
    if ((int32_t)sub_141214c10(a3, a4) <= -1) {
        sub_141214ca0(a1);
        v5 = (struct s_1412141c0_0 *)sub_1412141c0(a2, a3);
        sub_14126efa0(v1);
        return (uint32_t)(v5 != NULL);
    }
    v6 = sub_141214820(a3);
    v7 = a4->f0x34_32;
    v8 = a4->f0x30_32 << 1;
    v9 = v8 > (int32_t)v6 ? (uint32_t)v8 : (uint32_t)v6;
    if ((uint32_t)v9 == v7) {
        v10 = v7;
    } else {
        sub_14126f3c0(v1);
        v11 = (struct s_141214a80_0 *)sub_14126f0e0(v1);
        if (v11 == NULL) {
            v10 = 0xffffffff;
        } else if ((uint32_t)sub_141214a80(v11, (uint32_t)v9) == 0) {
            v10 = 0xffffffff;
        } else {
            v10 = (uint32_t)BN_div((void *)a4 + 24, 0, v11, a4, v1) != 0 ? v9 : -1;
        }
        sub_14126efa0(v1);
        a4->f0x34_32 = v10;
    }
    if (v10 == -1) {
        v4 = 0;
        sub_14126efa0(v1);
        return v4;
    }
    if ((uint32_t)sub_141247cf0(v2, a3, a4->f0x30_32) == 0) {
        v4 = 0;
        sub_14126efa0(v1);
        return v4;
    }
    if ((uint32_t)sub_14127e4e0(v3, v2, (void *)a4 + 24, v1) == 0) {
        v4 = 0;
        sub_14126efa0(v1);
        return v4;
    }
    if ((uint32_t)sub_141247cf0(a1, v3, v9 - a4->f0x30_32) == 0) {
        v4 = 0;
        sub_14126efa0(v1);
        return v4;
    }
    a1->f0x10_32 = 0;
    if ((uint32_t)sub_14127e4e0(v3, a4, a1, v1) == 0) {
        v4 = 0;
        sub_14126efa0(v1);
        return v4;
    }
    if ((uint32_t)sub_14126f720(a2, a3, v3) == 0) {
        v4 = 0;
        sub_14126efa0(v1);
        return v4;
    }
    a2->f0x10_32 = 0;
    if ((int32_t)sub_141214c10(a2, a4) >= 0) {
        v12 = 0;
        for (;;) {
            if (v12 > 2) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\bn\\bn_recp.c", 149, "BN_div_recp");
                sub_1411f1b40(3, 101, 0) /* likely */;
                v4 = 0;
                sub_14126efa0(v1);
                return v4;
            }
            if ((uint32_t)sub_14126f720(a2, a2, a4) == 0) {
                v4 = 0;
                sub_14126efa0(v1);
                return v4;
            }
            if ((uint32_t)sub_141247480(a1, 1) == 0) {
                v4 = 0;
                sub_14126efa0(v1);
                return v4;
            }
            if ((int32_t)sub_141214c10(a2, a4) > -1) {
                v12 = v12 + 1;
            } else {
                break;
            }
        }
    }
    if ((uint32_t)sub_1404e7ad0(a2) != 0) {
        v13 = 0;
    } else {
        v13 = a3->f0x10_32;
    }
    a2->f0x10_32 = v13;
    a1->f0x10_32 = a3->f0x10_32 ^ a4->f0x10_32;
    v4 = 1;
    sub_14126efa0(v1);
    return v4;
}
