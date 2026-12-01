/* sub_1414ad000 @ 0x1414ad000
 * registered (likely) as "clone" in the table at 0x142017ad0 (3 entries)
 * 510 bytes, 16 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ad01c (indirect)
 *   0x1414ad06b (indirect)
 *   0x1414ad07a class_14201a758::class_14201a758 (8)
 *   0x1414ad0cf (indirect)
 *   0x1414ad0f5 (indirect)
 *   0x1414ad130 (indirect)
 *   0x1414ad16b (indirect)
 *   0x1414ad176 sub_141522040
 *   0x1414ad19f sub_1414e77a0
 *   0x1414ad1c8 sub_14151f780
 *   0x1414ad1f0 sub_14150d4a0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value
 * strings:
 *   0x142019908 "Point"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void sub_1414ad000(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r14, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ad000_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414ad000_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ad000_0) == 56, "");

struct s_1414ad000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414ad000_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ad000_32) == 240, "");

struct s_1414ad000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414ad000_34 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ad000_33) == 56, "");

struct class_14201a758; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64 */

struct s_1414ad000_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ad000_34) == 32, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x1414ad000 sub_1414ad000 (510 bytes)
// likely: that there is no result (heuristic)
void sub_1414ad000(struct s_1414ad000_0 *a1)
{
    uint64_t r14; // = r14 at entry
    void *v1, *v2, *v3, *v6, *v9, *v11, *v13;
    struct class_14201a758 *v4;
    struct class_14201a758 *v5;
    uint64_t v7, v8, v14, v15;
    struct s_1414ad000_33 *v10, *v12;
    uint32_t v16;
    uint8_t local_58[32];
    uint8_t local_38[32];
    uint64_t local_18;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Point") /* likely */;
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 16) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Point") /* likely */;
        return;
    }
    v2 = (void *)a1->f0x10_64;
    local_18 = r14;
    v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v4 = (struct class_14201a758 *)VCALL(v3, 10)(v3, 104, 0) /* likely */;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct class_14201a758 *)class_14201a758__ctor_8(v4, a1->f0x30_64);
    }
    v6 = (void *)(a1->f0x30_64 + 232);
    v7 = (uint64_t)local_58;
    v8 = 2;
    do {
        *(uint8_t *)v7 = 0;
        v7 = v7 + 32;
        v8 = v8 - 1;
    } while (v8 != 0);
    v9 = (void *)((v2 == NULL ? 0 : (uint64_t)v2 - 32) + 32);
    VCALL(v9, 11)(v9, v6, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v6 + 40) + 24) + 1344, local_58) /* likely */;
    VCALL(v9, 11)(v9, v6, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v6 + 40) + 24) + 1352, local_38) /* likely */;
    v10 = *(ptr_u *)v6;
    v11 = (void *)v5->f0x20_64;
    shadow_0 = 0;
    VTCALL(v11, 10)((void *)v5 + 32, v6, *(uint64_u *)(v10->f0x28_64 + 24) + 1344, local_58, &shadow_0) /* likely */;
    v12 = *(ptr_u *)v6;
    v13 = (void *)v5->f0x20_64;
    shadow_0 = 0;
    VTCALL(v13, 10)((void *)v5 + 32, v6, *(uint64_u *)(v12->f0x28_64 + 24) + 1352, local_38, &shadow_0) /* likely */;
    sub_141522040(a1->f0x8_64, v5);
    v14 = (uint64_t)&local_18;
    v15 = 2;
    do {
        v14 = v14 - 32;
        if (*(uint8_t *)v14 >= 5) {
            sub_1414e77a0(v14);
        }
        v15 = v15 - 1;
    } while (v15 != 0);
    v16 = v5->f0x18_32;
    if ((v16 & 0x3ffffff) != 0) {
        v5->f0x18_32 = v16 - 1;
        sub_14151f780(v5);
    }
    return;
}
