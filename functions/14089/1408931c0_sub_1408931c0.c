/* sub_1408931c0 @ 0x1408931c0
 * 263 bytes, 14 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408931df (indirect)
 *   0x1408931f9 sub_140ab0ba0
 *   0x140893204 sub_140874230
 *   0x14089320c sub_1405dc920
 *   0x140893214 sub_1405d81c0
 *   0x14089324c sub_1405dc920
 *   0x140893278 sub_1402d7bd0
 *   0x1408932a0 sub_140324c10
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fc140 g_1422fc140 arg
 * interface:
 *   signature: void sub_1408931c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408931c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1408931c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[336];
    uint64_t f0x158_64; /* struct s_1408931c0_32 * */
    uint8_t _pad_0x160[272];
    uint64_t f0x270_64;
    uint8_t _pad_0x278[336];
    uint64_t f0x3c8_64;
    uint64_t f0x3d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408931c0_1) == 984, "");

struct s_1408931c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64; /* pointer */
    uint32_t f0x278_32;
    uint32_t f0x27c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408931c0_0) == 640, "");

struct s_1408931c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408931c0_32) == 372, "");

// 0x1408931c0 sub_1408931c0 (263 bytes)
// likely: that there is no result (heuristic)
void sub_1408931c0(struct s_1408931c0_0 *a1, struct s_1408931c0_1 *a2)
{
    struct s_1408931c0_32 *v1;
    uint32_t v2;
    int32_t v3, v4, v5;
    uint64_t v6, v7;

    if (a2 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(a2, 14)(a2) /* likely */ != 0) {
        return;
    }
    sub_140ab0ba0(&g_1422fc140, a2);
    sub_140874230(a1, a2);
    sub_1405dc920(a2);
    sub_1405d81c0(a2);
    v1 = (struct s_1408931c0_32 *)a2->f0x158_64;
    a2->f0x3c8_64 = 0;
    a2->f0x3d0_64 = 0;
    a2->f0x270_64 = 0;
    if (v1 != NULL) {
        v2 = v1->f0x170_32;
        v1->f0x170_32 = v2 - 1;
        if (v2 == 1) {
            sub_1405dc920(v1);
        }
        a2->f0x158_64 = 0;
    }
    v3 = a1->f0x278_32;
    v4 = a1->f0x27c_32;
    v5 = v3 + 1;
    a1->f0x278_32 = v5;
    if (v5 > v4) {
        v6 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v4, 8);
        a1->f0x27c_32 = v6;
        v7 = a1->f0x270_64;
        if (v7 != 0 || (int32_t)v6 >= 1) {
            a1->f0x270_64 = sub_140324c10(v7, (uint32_t)(v6 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x270_64 + ((int64_t)v3 << 3)) = a2;
    return;
}
