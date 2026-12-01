/* sub_140aab6f0 @ 0x140aab6f0
 * 377 bytes, 13 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aab71d (indirect)
 *   0x140aab725 (indirect)
 *   0x140aab741 (indirect)
 *   0x140aab753 (indirect)
 *   0x140aab75f (indirect)
 *   0x140aab78b class_141b90da8::class_141b90da8 (78)
 *   0x140aab7bc sub_140a16c30
 *   0x140aab7cd sub_140a20210
 *   0x140aab7ea (indirect)
 *   0x140aab826 sub_140a3d800
 *   0x140aab836 class_141b90da8::vf0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i32@rax sub_140aab6f0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14042f2e0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140aab6f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[20];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[23];
    uint64_t f0x100_64;
    uint16_t f0x108_16;
    uint8_t _pad_0x10a[14];
    uint64_t f0x118_64; /* pointer */
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aab6f0_2) == 296, "");

struct s_140a20210_1; /* likely: accessed elsewhere (types.h) */

struct s_140aab6f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aab6f0_32) == 8, "");

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

// 0x140aab6f0 sub_140aab6f0 (377 bytes)
// likely: the result (heuristic)
int32_t sub_140aab6f0(struct s_140a20210_1 *a1, uint64_t a2, struct s_140aab6f0_2 *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v2, *v3, *v7;
    struct s_140aab6f0_32 *v4;
    uint64_t v5, v6;
    struct s_1404a1fc0_2 *v8;
    uint32_t v9;
    int32_t v10;
    uint8_t local_78[96];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a3->f0x120_64;
    v2 = (void *)VCALL(v1, 0)(v1) /* likely */;
    if ((uint32_t)VCALL(v2, 61)(v2) /* likely */ == 2) {
        return 0;
    }
    v3 = (void *)a3->f0x120_64;
    v4 = (struct s_140aab6f0_32 *)VCALL(v3, 0)(v3) /* likely */;
    VCALL(v4, 61)(v4) /* likely */;
    if ((uint32_t)VCALL(v4, 9)(v4) /* likely */ == 0) {
        return 0;
    }
    class_141b90da8__ctor_78((struct class_141b90da8 *)local_78, a3->f0x118_64, v3, v4, 1, 0, 0);
    if ((a3->f0xe8_8 & 1) == 0 || a3->f0x100_64 == 0) {
        v5 = 0;
    } else {
        v5 = a3->f0x108_16;
    }
    sub_140a20210(local_78, a1, *(uint64_u *)sub_140a16c30(local_78, &shadow_2, v5)) /* likely */;
    v6 = shadow_2;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 230)(v7, v6) /* likely */;
    }
    if ((int32_t)a3->f0xd0_32 >= 1) {
        v8 = (struct s_1404a1fc0_2 *)a5;
        v9 = 0;
        do {
            sub_140a3d800(local_78, a1, v8, a3, v9, 0, &shadow_2) /* likely */;
            class_141b90da8__vf0((struct class_141b90da8 *)local_78, a3, v9);
            v10 = v9 + 1;
            v9 = v10;
        } while ((int32_t)v9 < (int32_t)a3->f0xd0_32);
    }
    return 1;
}
