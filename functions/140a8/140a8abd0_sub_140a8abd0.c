/* sub_140a8abd0 @ 0x140a8abd0
 * 386 bytes, 12 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8ac08 (indirect)
 *   0x140a8ac13 (indirect)
 *   0x140a8ac1d sub_140506bf0
 *   0x140a8ac31 (indirect)
 *   0x140a8ac45 (indirect)
 *   0x140a8ac55 (indirect)
 *   0x140a8ac62 (indirect)
 *   0x140a8ac6f sub_140506fb0
 *   0x140a8ac8e (indirect)
 *   0x140a8acb6 (indirect)
 *   0x140a8ad00 class_141b90da8::class_141b90da8 (83)
 *   0x140a8ad2b sub_140a8a7b0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140a8abd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a70850_1 (likely: the first parameter of 5 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140a8abd0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[232];
            uint8_t f0xe8_8;
            uint8_t _pad_0xe9[47];
            uint64_t f0x118_64; /* pointer */
            uint64_t f0x120_64; /* pointer */
            uint8_t _pad_0x128[32];
            uint64_t f0x148_64; /* struct s_140a8abd0_34 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[232];
            uint32_t f0xe8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8abd0_1) == 336, "");

struct s_140a8abd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8abd0_32) == 8, "");

struct s_140a8abd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8abd0_33) == 448, "");

struct s_140a8abd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8abd0_34) == 88, "");

struct s_140a88bf0_3; /* likely: accessed elsewhere (types.h) */

struct class_141b90da8; /* likely: a class, its layout is in types.h */

// 0x140a8abd0 sub_140a8abd0 (386 bytes)
// likely: that there is no result (heuristic)
void sub_140a8abd0(void *a1, struct s_140a8abd0_1 *a2)
{
    void *v1, *v4;
    struct s_140a8abd0_32 *v2;
    uint64_t v3;
    uint32_t v5, v6;
    struct s_140a88bf0_3 *v7;
    uint8_t local_78[96];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if ((a2->f0xe8_8 & 8) == 0) {
        return;
    }
    v1 = (void *)a2->f0x120_64;
    v2 = (struct s_140a8abd0_32 *)VCALL(v1, 0)(v1) /* likely */;
    v3 = VCALL(v2, 60)(v2) /* likely */;
    if ((uint32_t)sub_140506bf0((uint32_t)v3) != 0 || (uint32_t)v3 == 8) {
        if ((uint32_t)VCALL(v2, 58)(v2) /* likely */ == 0) {
            return;
        }
    }
    if ((uint32_t)VCALL(v2, 52)(v2) /* likely */ == 0) {
        if ((uint32_t)VCALL(v2, 7)(v2) /* likely */ == 0) {
            if ((uint32_t)VCALL(v2, 58)(v2) /* likely */ == 0) {
                if ((uint32_t)sub_140506fb0(v2) == 0) {
                    v4 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
                    v1 = (void *)VCALL(v4, 97)(v4, 0, 0) /* likely */;
                }
            }
        }
    }
    v5 = a2->f0xe8_32;
    v6 = (*(uint32_u *)(a2->f0x148_64 + 84) >> 7) & 1;
    v7 = (struct s_140a88bf0_3 *)VCALL(v1, 0)(v1) /* likely */;
    sub_140a8a7b0(a1 + ((uint64_t)((uint32_t)((uint64_t)v5 >> 14) & 7) * 5928 + 5840), a2, shadow_1, class_141b90da8__ctor_83((struct class_141b90da8 *)local_78, a2->f0x118_64, v1, v7, 0, 0, 0, 1, 1, 0, v6, (v5 >> 1) & 1, 0));
    return;
}
