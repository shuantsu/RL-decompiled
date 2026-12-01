/* sub_141620170 @ 0x141620170
 * 241 bytes, 14 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416201a5 (indirect)
 *   0x1416201c2 class_142053390::class_142053390 (3)
 *   0x1416201d2 sub_1415db680
 *   0x1416201ed sub_141375930
 *   0x141620205 (indirect)
 *   0x14162022e sub_14135f700
 *   0x14162023e sub_14161fb10
 *   0x141620249 sub_141384a50
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141620170(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161fb10_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141620170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141620170_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620170_0) == 24, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_141620170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620170_32) == 72, "");

struct class_142053390; /* likely: a class, its layout is in types.h */

struct s_141620170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620170_33) == 20, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141620170 sub_141620170 (241 bytes)
// likely: that there is no result (heuristic)
void sub_141620170(struct s_141620170_0 *a1, struct s_14157ac90_1 *a2, struct s_14157ac90_1 *a3, uint32_t a4)
{
    struct s_141620170_32 *v1;
    void *v2, *v8;
    struct class_142053390 *v3;
    struct s_141620170_33 *v4;
    uint8_t v5, v7;
    struct s_14135f700_0 *v6;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_141620170_32 *)a1->f0x10_64;
    *(uint32_u *)shadow_0 = 0;
    v2 = (void *)v1->f0x40_64;
    v3 = (struct class_142053390 *)VCALL(v2, 10)(v2, 96, 0) /* likely */;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141620170_33 *)class_142053390__ctor_3(v3, a2, a3, a4, 0);
    if (v4 == NULL) {
        return;
    }
    v4->f0x10_32 = (uint8_t)sub_1415db680(a3) != 0 ? (uint32_t)32 : 4;
    if (sub_141375930((void *)v4 + 24) == 0) {
        v5 = 0;
        v6 = *(ptr_u *)shadow_0;
        v7 = 0;
    } else {
        v8 = (void *)(a1->f0x10_64 + 16);
        v6 = (struct s_14135f700_0 *)VCALL(v8, 3)(v8, 21) /* likely */;
        if (v6 == NULL) {
            v5 = 1;
            v7 = 0;
        } else {
            v5 = 1;
            v7 = 1;
        }
    }
    if ((v5 & 1) != 0 && v6 != NULL) {
        sub_14135f700(v6);
    }
    if (v7 == 0) {
        sub_141384a50(a1->f0x10_64, v4);
    } else {
        sub_14161fb10(a1, v4);
    }
    return;
}
