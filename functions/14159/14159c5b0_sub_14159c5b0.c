/* sub_14159c5b0 @ 0x14159c5b0
 * 442 bytes, 22 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159c5ec (indirect)
 *   0x14159c60e sub_141387ab0
 *   0x14159c640 (indirect)
 *   0x14159c698 (indirect)
 *   0x14159c6bb (indirect)
 *   0x14159c6df class_14200e958::class_14200e958
 *   0x14159c713 (indirect)
 *   0x14159c72b class_14200e958::class_14200e958 (2)
 *   0x14159c743 (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14159c5b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141595220_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_14159c5b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14159c5b0_36 * */
    uint64_t f0x48_64; /* struct class_3770 * */
    uint8_t _pad_0x50[8];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c5b0_1) == 104, "");

struct s_14159c5b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14159c5b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c5b0_0) == 48, "");

struct class_14200e958; /* likely: a class, its layout is in types.h */

struct s_14159c5b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14159c5b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c5b0_32) == 136, "");

struct s_14159c5b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_14159c5b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c5b0_33) == 736, "");

struct s_14159c5b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141387ab0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c5b0_34) == 24, "");

struct s_141387ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_14159c5b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c5b0_35) == 344, "");

struct s_14159c5b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c5b0_36) == 32, "");

// 0x14159c5b0 sub_14159c5b0 (442 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14159c5b0(struct s_14159c5b0_0 *a1, struct s_14159c5b0_1 *a2)
{
    struct class_14200e958 *v1, *v8, *v15;
    struct s_14159c5b0_35 *v2;
    void *v3, *v4, *v5, *v6, *v11, *v13;
    struct class_14200e958 *v7;
    uint32_t v9, v10;
    struct class_14200e958 *v12;
    uint64_t v14;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_38[16];
    uint128_t local_28;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return NULL;
    }
    v1 = (struct class_14200e958 *)a2->f0x48_64;
    if (v1 != NULL) {
        if ((uint32_t)v1->vt->vf3(v1) /* likely */ == 6) {
            return (void *)a2->f0x48_64;
        }
    }
    v2 = (struct s_14159c5b0_35 *)sub_141387ab0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16));
    v3 = (void *)v2->f0x150_64;
    if (v3 == NULL) {
        return (void *)a2->f0x48_64;
    }
    v4 = *(ptr_u *)v3;
    *(uint128_u *)local_38 = 0;
    local_28 = 0;
    VTCALL(v4, 2)(v3, local_38) /* likely */;
    v5 = *(ptr_u *)local_38;
    if (a2->f0x40_64 != 0) {
        v6 = *(ptr_u *)&g_14251f348;
        v7 = (struct class_14200e958 *)VCALL(v6, 10)(v6, 200, 0) /* likely */;
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct class_14200e958 *)class_14200e958__ctor_2(v7, 1, *(uint64_u *)(a2->f0x40_64 + 24), v2);
        }
    } else {
        v9 = a2->f0x5c_32;
        v10 = a2->f0x58_32;
        if (v9 * v10 > 0xffffff) {
            return NULL;
        }
        if (v10 > 8191 || v9 > 8191) {
            return NULL;
        }
        v11 = *(ptr_u *)&g_14251f348;
        v12 = (struct class_14200e958 *)VCALL(v11, 10)(v11, 200, 0) /* likely */;
        if (v12 == NULL) {
            v8 = NULL;
        } else {
            shadow_1 = a2->f0x64_32;
            v13 = *(ptr_u *)v5;
            local_48 = v10;
            local_44 = v9;
            v14 = VTCALL(v13, 13)(v5) /* likely */;
            v8 = (struct class_14200e958 *)class_14200e958__ctor(v12, (uint32_t)v14, &local_48, a2->f0x60_8, &shadow_1, v2);
        }
    }
    v15 = (struct class_14200e958 *)a2->f0x48_64;
    if (v15 != NULL) {
        v15->vt->vf2(v15) /* likely */;
    }
    a2->f0x48_64 = (uint64_t)v8;
    return (void *)a2->f0x48_64;
}
