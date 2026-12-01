/* sub_1408e7b50 @ 0x1408e7b50
 * 419 bytes, 18 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e7b76 (indirect)
 *   0x1408e7bab sub_1403963c0
 *   0x1408e7bba sub_14038f5c0
 *   0x1408e7bfb sub_14038f5c0
 *   0x1408e7c39 sub_14038f5c0
 *   0x1408e7c73 sub_14038f5c0
 *   0x1408e7cb6 sub_1408eef00
 *   0x1408e7cc2 (indirect)
 *   0x1408e7cd0 (indirect)
 *   0x1408e7cdd (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ce0ec0 u"Invalid number of texture coordinates"
 * globals:
 *   0x141c95b10 g_141c95b10 stored
 *   0x141ce3a08 g_141ce3a08 stored
 *   0x141ce3a40 g_141ce3a40 stored
 *   0x141ce3a70 g_141ce3a70 stored
 *   0x141ce3aa8 g_141ce3aa8 stored
 *   0x141ce3ad8 g_141ce3ad8 stored
 *   0x141ce3b10 g_141ce3b10 stored
 *   0x141ce3b40 g_141ce3b40 stored
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_1408e7b50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408e7490_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_1408e7b50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1408e7b50_32 * */
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e7b50_0) == 100, "");

struct s_1408eef00_1; /* likely: accessed elsewhere (types.h) */

struct s_1408e7b50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e7b50_32) == 36, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408e7b50 sub_1408e7b50 (419 bytes)
// likely: that there is no result (heuristic)
void sub_1408e7b50(struct s_1408e7b50_0 *a1, struct s_1408eef00_1 *a2)
{
    struct s_1408e7b50_32 *v1, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v13, *v15;
    uint32_t v2;
    uint64_t v12, v14;

    v1 = (struct s_1408e7b50_32 *)a1->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    v2 = a1->f0x60_32;
    a1->f0x48_64 = 0;
    if (v2 == 1) {
        v3 = (struct s_1408e7b50_32 *)sub_14038f5c0(40) /* likely */;
        if (v3 == NULL) {
            v4 = NULL;
            a1->f0x48_64 = (uint64_t)v4;
        } else {
            v3->f0x10_64 = 0;
            v3->f0x18_64 = 0;
            v3->f0x20_32 = 1;
            v3->f0x0_64 = (uint64_t)&g_141ce3a08;
            v3->f0x8_64 = (uint64_t)&g_141ce3a40;
            a1->f0x48_64 = (uint64_t)v3;
        }
    } else if (v2 == 2) {
        v5 = (struct s_1408e7b50_32 *)sub_14038f5c0(40) /* likely */;
        if (v5 == NULL) {
            v6 = NULL;
            a1->f0x48_64 = (uint64_t)v6;
        } else {
            v5->f0x10_64 = 0;
            v5->f0x18_64 = 0;
            v5->f0x20_32 = 1;
            v5->f0x0_64 = (uint64_t)&g_141ce3a70;
            v5->f0x8_64 = (uint64_t)&g_141ce3aa8;
            a1->f0x48_64 = (uint64_t)v5;
        }
    } else if (v2 == 3) {
        v7 = (struct s_1408e7b50_32 *)sub_14038f5c0(40) /* likely */;
        if (v7 == NULL) {
            v8 = NULL;
            a1->f0x48_64 = (uint64_t)v8;
        } else {
            v7->f0x10_64 = 0;
            v7->f0x18_64 = 0;
            v7->f0x20_32 = 1;
            v7->f0x0_64 = (uint64_t)&g_141ce3ad8;
            v7->f0x8_64 = (uint64_t)&g_141ce3b10;
            a1->f0x48_64 = (uint64_t)v7;
        }
    } else if (v2 == 4) {
        v9 = (struct s_1408e7b50_32 *)sub_14038f5c0(40) /* likely */;
        if (v9 == NULL) {
            v10 = NULL;
            a1->f0x48_64 = (uint64_t)v10;
        } else {
            v9->f0x10_64 = 0;
            v9->f0x18_64 = 0;
            v9->f0x20_32 = 1;
            v9->f0x0_64 = (uint64_t)&g_141ce3b40;
            v9->f0x8_64 = (uint64_t)&g_141c95b10;
            a1->f0x48_64 = (uint64_t)v9;
        }
    } else {
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Invalid number of texture coordinates") /* likely */;
    }
    sub_1408eef00(a1->f0x48_64, a2);
    v11 = (struct s_1408e7b50_32 *)a1->f0x48_64;
    v12 = VCALL(v11, 3)(v11) /* likely */;
    v13 = (struct s_1408e7b50_32 *)a1->f0x48_64;
    a1->f0x50_64 = v12;
    v14 = VCALL(v13, 2)(v13) /* likely */;
    v15 = (struct s_1408e7b50_32 *)a1->f0x48_64;
    a1->f0x58_32 = v14;
    a1->f0x5c_32 = (uint32_t)VCALL(v15, 4)(v15) /* likely */;
    return;
}
