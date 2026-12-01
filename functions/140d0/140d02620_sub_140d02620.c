/* sub_140d02620 @ 0x140d02620
 * 420 bytes, 18 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d026a9 (indirect)
 *   0x140d026c1 class_141e02090::class_141e02090
 *   0x140d026eb sub_141386b30
 *   0x140d0270a sub_14038e7a0
 *   0x140d02743 (indirect)
 *   0x140d0276c sub_14038f780
 *   0x140d0278b (indirect)
 *   0x140d027a0 sub_14135f700
 *   0x140d027b1 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_140d02620(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d02620_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d02620_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d02620_1) == 12, "");

struct s_140d02620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140d02620_32 * */
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d02620_0) == 136, "");

struct s_140d02620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d02620_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d02620_32) == 104, "");

struct s_140d02620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141386b30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d02620_33) == 72, "");

struct s_141386b30_0; /* likely: accessed elsewhere (types.h) */

struct class_141e02090; /* likely: a class, its layout is in types.h */

struct s_140d02620_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d02620_34) == 136, "");

// 0x140d02620 sub_140d02620 (420 bytes)
// likely: that there is no result (heuristic)
void sub_140d02620(struct s_140d02620_0 *a1, struct s_140d02620_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    struct s_140d02620_32 *v2;
    struct s_141386b30_0 *v3;
    void *v4, *v7, *v9, *v10, *v11;
    struct class_141e02090 *v5;
    struct class_141e02090 *v6;
    struct s_140d02620_34 *v8;
    uint64_t local_128;
    uint8_t local_120[16];
    uint64_t local_110;
    uint8_t local_108[4];
    uint64_t local_100;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint8_t local_c8[128];
    uint64_t local_48;

    v1 = a1->f0x78_32 & 0x8f;
    if (v1 != 8) {
        if (v1 - 9 > 1) {
            return;
        }
    }
    if (a4 == 0 || a3 == 0) {
        return;
    }
    v2 = (struct s_140d02620_32 *)a1->f0x40_64;
    v3 = *(ptr_u *)(v2->f0x60_64 + 64);
    local_e0 = 0;
    local_d8 = 0;
    local_f0 = a3;
    local_e8 = a4;
    v4 = *(ptr_u *)&g_14251f348;
    v5 = (struct class_141e02090 *)VCALL(v4, 10)(v4, 64, 0) /* likely */;
    local_128 = (uint64_t)v5;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct class_141e02090 *)class_141e02090__ctor(v5, &local_f0, v2);
    }
    local_128 = (uint64_t)v6;
    local_110 = 0;
    *(uint32_u *)local_108 = 0;
    sub_141386b30(v3, local_120, v6, 0) /* likely */;
    if (a2->f0x8_32 == 0) {
        v7 = (void *)&g_141a682c0;
    } else {
        v7 = (void *)a2->f0x0_64;
    }
    v8 = (struct s_140d02620_34 *)sub_14038e7a0(local_c8, v7);
    v9 = (void *)a1->f0x70_64;
    VCALL(v9, 5)(v9, a1->f0x80_64, v8->f0x80_64, local_120, (uint8_t)(a1->f0x78_32 & 0x8f) == 10) /* likely */;
    v10 = (void *)local_48;
    if (v10 != NULL) {
        *(uint8_t *)v10 = 0;
        if (local_48 != (uint64_t)local_c8) {
            sub_14038f780();
        }
    }
    if ((*(uint8_t *)local_108 & 0x40) != 0) {
        v11 = (void *)local_110;
        VCALL(v11, 2)(v11, local_120, local_100) /* likely */;
        local_110 = 0;
    }
    *(uint32_u *)local_108 = 0;
    if (v6 == NULL) {
        return;
    }
    sub_14135f700(v6);
    return;
}
