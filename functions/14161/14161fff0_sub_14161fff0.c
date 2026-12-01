/* sub_14161fff0 @ 0x14161fff0
 * 370 bytes, 21 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141620025 (indirect)
 *   0x141620041 class_142053390::class_142053390 (2)
 *   0x14162005d sub_14137ef70
 *   0x141620081 (indirect)
 *   0x1416200a0 (indirect)
 *   0x1416200af class_142010358::class_142010358
 *   0x1416200c3 (indirect)
 *   0x1416200d4 (indirect)
 *   0x1416200de sub_14135f700
 *   0x1416200e9 sub_141375930
 *   0x141620108 (indirect)
 *   0x14162012f sub_14135f700
 *   0x14162013f sub_14161fb10
 *   0x14162014a sub_141384a50
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14161fff0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161fb10_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14161fff0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14161fff0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161fff0_0) == 24, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_14161fff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* struct s_14161fff0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161fff0_32) == 80, "");

struct class_142053390; /* likely: a class, its layout is in types.h */

struct class_142010358; /* likely: a class, its layout is in types.h */

struct s_14161fff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1413c0710_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161fff0_33) == 48, "");

struct s_1413c0710_1; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14161fff0 sub_14161fff0 (370 bytes)
// likely: that there is no result (heuristic)
void sub_14161fff0(struct s_14161fff0_0 *a1, struct s_14157ac90_1 *a2, struct s_14157ac90_1 *a3, uint32_t a4)
{
    void *v1, *v4, *v9, *v10;
    struct class_142053390 *v2;
    struct class_142053390 *v3;
    uint8_t v5, v6, v8;
    struct s_14135f700_0 *v7;
    struct class_142010358 *v11;
    struct class_142010358 *v12;
    struct s_14161fff0_32 *v13;
    struct s_14161fff0_33 *v14;
    struct s_1413c0710_1 *v15;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    v1 = *(ptr_u *)(a1->f0x10_64 + 64);
    v2 = (struct class_142053390 *)VCALL(v1, 10)(v1, 96, 0) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct class_142053390 *)class_142053390__ctor_2(v2, a2, a3, a4, 0);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v3 + 24;
    v5 = (uint8_t)sub_14137ef70(v4, 0, shadow_0);
    if (v5 == 0 || *(uint8_t *)shadow_0 == 0) {
        if (sub_141375930(v4) == 0 || v5 != 0) {
            v6 = 0;
            v7 = *(ptr_u *)shadow_0;
            v8 = 0;
        } else {
            v9 = (void *)(a1->f0x10_64 + 16);
            v7 = (struct s_14135f700_0 *)VCALL(v9, 3)(v9, 21) /* likely */;
            if (v7 == NULL) {
                v6 = 1;
                v8 = 0;
            } else {
                v6 = 1;
                v8 = 1;
            }
        }
        if ((v6 & 1) != 0 && v7 != NULL) {
            sub_14135f700(v7);
        }
        if (v8 == 0) {
            sub_141384a50(a1->f0x10_64, v3);
        } else {
            sub_14161fb10(a1, v3);
        }
    } else {
        v10 = *(ptr_u *)&g_14251f348;
        v11 = (struct class_142010358 *)VCALL(v10, 10)(v10, 152, 0) /* likely */;
        if (v11 == NULL) {
            v12 = NULL;
        } else {
            v13 = (struct s_14161fff0_32 *)a1->f0x10_64;
            v14 = (struct s_14161fff0_33 *)v13->f0x48_64;
            v15 = (struct s_1413c0710_1 *)v14->f0x28_64;
            v12 = (struct class_142010358 *)class_142010358__ctor(v11, v15, VCALL(&v13->f0x10_64, 0)((void *)v13 + 16, v14) /* likely */, 0);
        }
        VCALL(a1, 31)(a1, v3, v12) /* likely */;
        v3->vt->vf0(v3, 1) /* likely */;
        if (v12 != NULL) {
            sub_14135f700(v12);
        }
    }
    return;
}
