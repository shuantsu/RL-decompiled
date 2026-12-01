/* sub_140aa3800 @ 0x140aa3800
 * 339 bytes, 14 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aa3840 (indirect)
 *   0x140aa384b (indirect)
 *   0x140aa386e (indirect)
 *   0x140aa3882 (indirect)
 *   0x140aa3892 (indirect)
 *   0x140aa389c sub_140506fb0
 *   0x140aa38bb (indirect)
 *   0x140aa38cd (indirect)
 *   0x140aa38e1 class_141b90da8::class_141b90da8 (85)
 *   0x140aa3930 sub_140aa2b30
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140aa3800(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a70850_1 (likely: the first parameter of 5 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140aa3800_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[44];
    uint64_t f0x118_64; /* pointer */
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[32];
    uint64_t f0x148_64; /* struct s_140aa3800_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3800_1) == 336, "");

struct s_140aa3800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140aa3800_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3800_32) == 16, "");

struct s_140aa3800_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3800_33) == 145, "");

struct s_140aa3800_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3800_34) == 8, "");

struct s_140aa3800_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3800_35) == 448, "");

struct s_140aa1310_3; /* likely: accessed elsewhere (types.h) */

struct s_140aa3800_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[754];
    uint16_t f0x2f2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3800_36) == 756, "");

// 0x140aa3800 sub_140aa3800 (339 bytes)
// likely: that there is no result (heuristic)
void sub_140aa3800(void *a1, struct s_140aa3800_1 *a2)
{
    struct s_140aa3800_33 *v1;
    void *v2, *v5;
    struct s_140aa3800_34 *v3;
    uint32_t v4;
    struct s_140aa1310_3 *v6;
    struct s_140aa3800_36 *v7;
    uint8_t local_58[48];
    uint64_t local_28;
    uint64_t local_20;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)(a2->f0x148_64 + 8);
    if ((v1->f0x90_8 & 0x20) == 0) {
        return;
    }
    v2 = (void *)a2->f0x120_64;
    v3 = (struct s_140aa3800_34 *)VCALL(v2, 0)(v2, a2, v1) /* likely */;
    v4 = (uint32_t)VCALL(v3, 60)(v3) /* likely */;
    if (v4 > 8 || !(((uint32_t)323 >> (v4 & 0x1f)) & 1)) {
        return;
    }
    if ((uint32_t)VCALL(v3, 25)(v3) /* likely */ != 0) {
        return;
    }
    if ((uint32_t)VCALL(v3, 52)(v3) /* likely */ == 0) {
        if ((uint32_t)VCALL(v3, 7)(v3) /* likely */ == 0) {
            if ((uint32_t)sub_140506fb0(v3) == 0) {
                v5 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
                v2 = (void *)VCALL(v5, 97)(v5, 0, 0) /* likely */;
            }
        }
    }
    v6 = (struct s_140aa1310_3 *)VCALL(v2, 0)(v2) /* likely */;
    class_141b90da8__ctor_85((struct class_141b90da8 *)local_58, a2->f0x118_64, v2, v6);
    v7 = (struct s_140aa3800_36 *)local_28;
    if (v7 != NULL && local_20 != 0 && v7->f0x2f2_16 != 0) {
        sub_140aa2b30(a1 + ((uint64_t)((uint32_t)((uint64_t)a2->f0xe8_32 >> 14) & 7) * 5928 + 5632), a2, shadow_1, local_58);
    }
    return;
}
