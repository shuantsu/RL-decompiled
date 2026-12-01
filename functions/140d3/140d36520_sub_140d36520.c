/* sub_140d36520 @ 0x140d36520
 * 497 bytes, 22 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d36585 sub_14038e7a0
 *   0x140d36599 (indirect)
 *   0x140d365bf sub_14038f780
 *   0x140d365e8 sub_14038e7a0
 *   0x140d365fc (indirect)
 *   0x140d36636 sub_14038e7a0
 *   0x140d3664a (indirect)
 *   0x140d3668e sub_140396550
 *   0x140d366b9 sub_14038f780
 *   0x140d366e4 sub_14038f780
 *   0x140d366f4 __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e06ce0 u"Steam File: %s Size:%d Exists:%s Persistent:%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e06ccc g_141e06ccc addr
 *   0x141e06cd0 g_141e06cd0 addr
 *   0x141e06cd4 g_141e06cd4 addr
 *   0x141e06cd8 g_141e06cd8 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd40 g_14250dd40 read 8
 * interface:
 *   signature: void sub_140d36520(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140d36520_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36520_0) == 12, "");

struct s_140d36520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36520_32) == 128, "");

struct s_140d36520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36520_33) == 136, "");

struct s_140d36520_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36520_34) == 120, "");

struct s_140d36520_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36520_35) == 136, "");

struct s_140d36520_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36520_36) == 112, "");

struct s_140d36520_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36520_37) == 136, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d36520 sub_140d36520 (497 bytes)
// likely: that there is no result (heuristic)
void sub_140d36520(struct s_140d36520_0 *a1)
{
    uint32_t v1;
    bool v2;
    uint64_t v3, v6, v8, v11, v12, v15, v16;
    void *v4, *v7, *v9, *v13, *v17, *v18;
    struct s_140d36520_33 *v5;
    struct s_140d36520_35 *v10;
    struct s_140d36520_37 *v14;
    uint8_t local_1d8[128];
    uint64_t local_158;
    uint8_t local_148[128];
    uint64_t local_c8;
    uint8_t local_b8[128];
    uint64_t local_38;

    v1 = a1->f0x8_32;
    v2 = v1 == 0;
    if ((int32_t)(v2 ? 0 : v1 - 1) < 1) {
        return;
    }
    v3 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd40 + 120);
    if (v2) {
        v4 = (void *)&g_141a682c0;
    } else {
        v4 = (void *)a1->f0x0_64;
    }
    v5 = (struct s_140d36520_33 *)sub_14038e7a0(local_1d8, v4);
    v6 = ((fn_t)v3)(*(uint64_u *)&g_14250dd40, v5->f0x80_64) /* likely */;
    v7 = (void *)local_158;
    if (v7 != NULL) {
        *(uint8_t *)v7 = 0;
        if (local_158 != (uint64_t)local_1d8) {
            sub_14038f780();
        }
    }
    v8 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd40 + 112);
    if (a1->f0x8_32 == 0) {
        v9 = (void *)&g_141a682c0;
    } else {
        v9 = (void *)a1->f0x0_64;
    }
    v10 = (struct s_140d36520_35 *)sub_14038e7a0(local_b8, v9);
    v11 = (uint8_t)((fn_t)v8)(*(uint64_u *)&g_14250dd40, v10->f0x80_64) /* likely */ != 0 ? (uint64_t)&g_141e06ccc : (uint64_t)&g_141e06cd0;
    v12 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd40 + 104);
    if (a1->f0x8_32 == 0) {
        v13 = (void *)&g_141a682c0;
    } else {
        v13 = (void *)a1->f0x0_64;
    }
    v14 = (struct s_140d36520_37 *)sub_14038e7a0(local_148, v13);
    v15 = (uint8_t)((fn_t)v12)(*(uint64_u *)&g_14250dd40, v14->f0x80_64) /* likely */ != 0 ? (uint64_t)&g_141e06cd4 : (uint64_t)&g_141e06cd8;
    if (a1->f0x8_32 == 0) {
        v16 = (uint64_t)&g_141a682c0;
    } else {
        v16 = a1->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Steam File: %s Size:%d Exists:%s Persistent:%s", v16, (uint32_t)v6, v15, v11) /* likely */;
    v17 = (void *)local_c8;
    if (v17 != NULL) {
        *(uint8_t *)v17 = 0;
        if (local_c8 != (uint64_t)local_148) {
            sub_14038f780();
        }
    }
    v18 = (void *)local_38;
    if (v18 != NULL) {
        *(uint8_t *)v18 = 0;
        if (local_38 != (uint64_t)local_b8) {
            sub_14038f780();
        }
    }
    return;
}
