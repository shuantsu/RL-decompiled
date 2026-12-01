/* sub_141399510 @ 0x141399510
 * 442 bytes, 26 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141399551 sub_1413b3f00
 *   0x14139958e sub_14137f310
 *   0x1413995d8 (indirect)
 *   0x1413995e3 class_142012e50::class_142012e50
 *   0x1413995f4 sub_1414019a0
 *   0x141399626 (indirect)
 *   0x141399631 class_142012d88::class_142012d88
 *   0x141399642 sub_141401b70
 *   0x141399658 (indirect)
 *   0x141399663 class_142012cc8::class_142012cc8 (2)
 *   0x141399674 sub_141400890
 *   0x14139968d sub_1413c1320
 *   0x1413996a3 sub_14137b5a0
 *   0x1413996b0 sub_14135f700
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141399510(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141398b00_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_141399510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141399510_34 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* struct s_141399510_33 * */
    uint8_t _pad_0x40[984];
    uint64_t f0x418_64; /* struct s_141399510_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399510_0) == 1056, "");

struct s_141399510_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399510_1) == 4, "");

struct s_141399510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399510_32) == 104, "");

struct s_141399510_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[64];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399510_33) == 132, "");

struct class_142012e50; /* likely: a class, its layout is in types.h */

struct class_142012cc8; /* likely: a class, its layout is in types.h */

struct s_141399510_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141399510_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399510_34) == 24, "");

struct s_141399510_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399510_35) == 72, "");

struct class_142012d88; /* likely: a class, its layout is in types.h */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141399510 sub_141399510 (442 bytes)
// likely: that there is no result (heuristic)
void sub_141399510(struct s_141399510_0 *a1, struct s_141399510_1 *a2)
{
    struct s_141399510_32 *v1;
    int32_t v2;
    uint32_t v3, v9;
    void *v4, *v10, *v13, *v15;
    uint16_t v5;
    struct s_141399510_33 *v6;
    uint64_t v7;
    uint8_t v8;
    struct class_142012d88 *v11;
    struct class_142012cc8 *v12;
    struct class_142012cc8 *v14;
    struct class_142012e50 *v16;
    struct s_14137b5a0_0 *v17;
    uint32_t local_18;
    uint64_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141399510_32 *)a1->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a1 + 80;
    }
    v2 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v2 <= 1) {
        sub_1413b3f00(v1, 2);
    }
    v3 = v1->f0x4c_32;
    v4 = (void *)v1->f0x60_64;
    v5 = ((uint16_t)*(uint8_t *)(v4 + (v3 + 1)) << 8) | *(uint8_t *)(v4 + v3);
    v1->f0x4c_32 = v3 + 2;
    sub_14137f310();
    v6 = (struct s_141399510_33 *)a1->f0x38_64;
    v7 = v6->f0x80_32 != 0 ? (uint64_t)&v6->f0x80_32 : 0;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = (*(uint8_t *)(v7 + 28) & 0x10) != 0;
    }
    v9 = a2->f0x0_32;
    if (v9 != 1005) {
        if ((v9 == 48 || v9 == 75) && v8 == 0 && *(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 64) != 0) {
            v10 = (void *)v6->f0x38_64;
            v11 = (struct class_142012d88 *)VCALL(v10, 10)(v10, 192, 0, v3) /* likely */;
            if (v11 == NULL) {
                v12 = NULL;
            } else {
                v12 = (struct class_142012cc8 *)class_142012d88__ctor(v11);
            }
            sub_141401b70(v12, a1, a2);
        } else {
            v13 = (void *)v6->f0x38_64;
            v14 = (struct class_142012cc8 *)VCALL(v13, 10)(v13, 136, 0, v3) /* likely */;
            if (v14 == NULL) {
                v12 = NULL;
            } else {
                v12 = (struct class_142012cc8 *)class_142012cc8__ctor_2(v14);
            }
            sub_141400890(v12, a1, a2);
        }
    } else {
        v15 = (void *)v6->f0x38_64;
        v16 = (struct class_142012e50 *)VCALL(v15, 10)(v15, 168, 0, v3) /* likely */;
        if (v16 == NULL) {
            v12 = NULL;
        } else {
            v12 = (struct class_142012cc8 *)class_142012e50__ctor(v16);
        }
        sub_1414019a0(v12, a1, a2);
    }
    shadow_0 = v5;
    sub_1413c1320(a1, &local_18, &shadow_0, v12);
    if (local_18 == 0) {
        v17 = (struct s_14137b5a0_0 *)local_10;
        if (v17 != NULL) {
            sub_14137b5a0(v17);
        }
    }
    if (v12 != NULL) {
        sub_14135f700(v12);
    }
    return;
}
