/* sub_1408f7f40 @ 0x1408f7f40
 * 774 bytes, 30 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f7f5e (indirect)
 *   0x1408f7fb0 sub_14038f5c0
 *   0x1408f7ffb sub_14038f5c0
 *   0x1408f8046 sub_14038f5c0
 *   0x1408f8091 sub_14038f5c0
 *   0x1408f8115 sub_14038f5c0
 *   0x1408f8160 sub_14038f5c0
 *   0x1408f81ab sub_14038f5c0
 *   0x1408f81f2 sub_14038f5c0
 * tail calls:
 *   sub_1403963c0
 *   sub_1403963c0
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cdfc90 u"Invalid number of texture coordinates"
 *   0x141ce1560 u"Invalid number of texture coordinates"
 * globals:
 *   0x141c95b10 g_141c95b10 stored
 *   0x141ce3b10 g_141ce3b10 stored
 *   0x141ce3b78 g_141ce3b78 stored
 *   0x141ce3bb0 g_141ce3bb0 stored
 *   0x141ce3be8 g_141ce3be8 stored
 *   0x141ce3c20 g_141ce3c20 stored
 *   0x141ce3c50 g_141ce3c50 stored
 *   0x141ce3c88 g_141ce3c88 stored
 *   0x141ce3d98 g_141ce3d98 stored
 *   0x141ce3dc8 g_141ce3dc8 stored
 *   0x141ce3e00 g_141ce3e00 stored
 *   0x141ce3e38 g_141ce3e38 stored
 *   0x141ce3e70 g_141ce3e70 stored
 *   0x141ce3ea8 g_141ce3ea8 stored
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_1408f7f40(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408e7490_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_1408f7f40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64; /* struct s_1408f7f40_32 * */
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f7f40_0) == 100, "");

struct s_1408f7f40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f7f40_32) == 36, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408f7f40 sub_1408f7f40 (774 bytes)
// likely: that there is no result (heuristic)
void sub_1408f7f40(struct s_1408f7f40_0 *a1)
{
    struct s_1408f7f40_32 *v1, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10;
    uint32_t v2;

    v1 = (struct s_1408f7f40_32 *)a1->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    v2 = a1->f0x60_32;
    a1->f0x48_64 = 0;
    if (a1->f0x34_32 != 0) {
        if (v2 == 1) {
            v3 = (struct s_1408f7f40_32 *)sub_14038f5c0(40) /* likely */;
            if (v3 != NULL) {
                v3->f0x10_64 = 0;
                v3->f0x18_64 = 0;
                v3->f0x20_32 = 1;
                v3->f0x0_64 = (uint64_t)&g_141ce3dc8;
                v3->f0x8_64 = (uint64_t)&g_141c95b10;
                a1->f0x48_64 = (uint64_t)v3;
                return;
            }
        } else if (v2 == 2) {
            v4 = (struct s_1408f7f40_32 *)sub_14038f5c0(40) /* likely */;
            if (v4 != NULL) {
                v4->f0x10_64 = 0;
                v4->f0x18_64 = 0;
                v4->f0x20_32 = 1;
                v4->f0x0_64 = (uint64_t)&g_141ce3e00;
                v4->f0x8_64 = (uint64_t)&g_141ce3c88;
                a1->f0x48_64 = (uint64_t)v4;
                return;
            }
        } else if (v2 == 3) {
            v5 = (struct s_1408f7f40_32 *)sub_14038f5c0(40) /* likely */;
            if (v5 != NULL) {
                v5->f0x10_64 = 0;
                v5->f0x18_64 = 0;
                v5->f0x20_32 = 1;
                v5->f0x0_64 = (uint64_t)&g_141ce3e38;
                v5->f0x8_64 = (uint64_t)&g_141ce3d98;
                a1->f0x48_64 = (uint64_t)v5;
                return;
            }
        } else {
            if (v2 != 4) {
                sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Invalid number of texture coordinates") /* likely */; return;
            }
            v6 = (struct s_1408f7f40_32 *)sub_14038f5c0(40) /* likely */;
            if (v6 != NULL) {
                v6->f0x10_64 = 0;
                v6->f0x18_64 = 0;
                v6->f0x20_32 = 1;
                v6->f0x0_64 = (uint64_t)&g_141ce3e70;
                v6->f0x8_64 = (uint64_t)&g_141ce3ea8;
                a1->f0x48_64 = (uint64_t)v6;
                return;
            }
        }
    } else if (v2 == 1) {
        v7 = (struct s_1408f7f40_32 *)sub_14038f5c0(40) /* likely */;
        if (v7 != NULL) {
            v7->f0x10_64 = 0;
            v7->f0x18_64 = 0;
            v7->f0x20_32 = 1;
            v7->f0x0_64 = (uint64_t)&g_141ce3b78;
            v7->f0x8_64 = (uint64_t)&g_141ce3b10;
            a1->f0x48_64 = (uint64_t)v7;
            return;
        }
    } else if (v2 == 2) {
        v8 = (struct s_1408f7f40_32 *)sub_14038f5c0(40) /* likely */;
        if (v8 != NULL) {
            v8->f0x10_64 = 0;
            v8->f0x18_64 = 0;
            v8->f0x20_32 = 1;
            v8->f0x0_64 = (uint64_t)&g_141ce3bb0;
            v8->f0x8_64 = (uint64_t)&g_141c95b10;
            a1->f0x48_64 = (uint64_t)v8;
            return;
        }
    } else if (v2 == 3) {
        v9 = (struct s_1408f7f40_32 *)sub_14038f5c0(40) /* likely */;
        if (v9 != NULL) {
            v9->f0x10_64 = 0;
            v9->f0x18_64 = 0;
            v9->f0x20_32 = 1;
            v9->f0x0_64 = (uint64_t)&g_141ce3be8;
            v9->f0x8_64 = (uint64_t)&g_141ce3c20;
            a1->f0x48_64 = (uint64_t)v9;
            return;
        }
    } else {
        if (v2 != 4) {
            sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Invalid number of texture coordinates") /* likely */; return;
        }
        v10 = (struct s_1408f7f40_32 *)sub_14038f5c0(40) /* likely */;
        if (v10 != NULL) {
            v10->f0x10_64 = 0;
            v10->f0x18_64 = 0;
            v10->f0x20_32 = 1;
            v10->f0x0_64 = (uint64_t)&g_141ce3c50;
            v10->f0x8_64 = (uint64_t)&g_141ce3c88;
            a1->f0x48_64 = (uint64_t)v10;
            return;
        }
    }
    a1->f0x48_64 = 0;
    return;
}
