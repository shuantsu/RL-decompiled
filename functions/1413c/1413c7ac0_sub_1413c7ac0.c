/* sub_1413c7ac0 @ 0x1413c7ac0
 * 244 bytes, 10 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c7ae8 sub_1414598d0
 *   0x1413c7af8 sub_1413797e0
 *   0x1413c7b0e sub_1413c5e50
 *   0x1413c7b29 sub_14135f700
 *   0x1413c7b7b sub_1413797e0
 *   0x1413c7b8c sub_1413c5c90
 *   0x1413c7ba4 sub_1413791d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142530690 g_142530690 arg
 * interface:
 *   signature: i64@rax sub_1413c7ac0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413791d0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct class_142015520; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

struct s_1413c7ac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7ac0_0) == 48, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c7ac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7ac0_32) == 12, "");

struct s_1413c7ac0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7ac0_33) == 12, "");

struct s_1413c7ac0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7ac0_34) == 12, "");

// 0x1413c7ac0 sub_1413c7ac0 (244 bytes)
// likely: the result (heuristic)
uint64_t sub_1413c7ac0(struct s_1413c7ac0_0 *a1, struct class_142015520 *a2)
{
    uint64_t v1, v4;
    uint16_t v2;
    struct s_1413c7ac0_34 *v3;
    struct s_14135f700_0 *v5;
    struct s_1413c7ac0_32 *v6;

    if (a2 == NULL || a2->f0x18_32 == 0) {
        v1 = (uint64_t)a1 & 0xfffffffffffff000;
        v2 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v1 + 32) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)a1 - v1 - 56) / 56) << 3) + 40) + 10) >> 10;
        if (((uint8_t)v2 & 1) == 0) {
            return v2;
        }
        v3 = (struct s_1413c7ac0_34 *)sub_1413797e0(a1, 0x200002);
        sub_1413c5c90((void *)v3 + 64, 3);
        v3->f0xa_16 = v3->f0xa_16 & 0xfbff;
        v4 = 0xfbff;
    } else {
        v5 = (struct s_14135f700_0 *)sub_1414598d0(a2, 1, 0);
        v6 = (struct s_1413c7ac0_32 *)sub_1413797e0(a1, 0x200002);
        sub_1413c5e50((void *)v6 + 64, &g_142530690, v5);
        v6->f0xa_16 = v6->f0xa_16 | 0x400;
        if (v5 == NULL) {
            v4 = 1024;
        } else {
            v4 = sub_14135f700(v5);
        }
    }
    if (a1->f0x28_64 != 0) {
        return v4;
    }
    v4 = sub_1413791d0(a1);
    return v4;
}
