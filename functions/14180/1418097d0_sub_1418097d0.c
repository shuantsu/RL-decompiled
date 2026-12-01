/* sub_1418097d0 @ 0x1418097d0
 * 310 bytes, 3 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418097dd class_142080c78::vf0_off16
 *   0x1418098a7 sub_141873810
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418097d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418097d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64; /* struct s_1418097d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418097d0_0) == 80, "");

struct s_1418097d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_1418097d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418097d0_32) == 1224, "");

struct s_1418097d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418097d0_33) == 32, "");

struct s_1418097d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[26];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418097d0_34) == 28, "");

struct s_1418097d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_1418097d0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418097d0_35) == 1224, "");

struct s_1418097d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2544];
    uint32_t f0x9f0_32;
    uint32_t f0x9f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418097d0_36) == 2552, "");

struct s_1418097d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418097d0_37) == 1224, "");

// 0x1418097d0 sub_1418097d0 (310 bytes)
// likely: that there is no result (heuristic)
void sub_1418097d0(struct s_1418097d0_0 *a1)
{
    void *v1, *v7, *v13, *v14, *v16;
    uint64_t v2, v3, v5, v6, v8, v9, v11, v17, v18, v19, v21;
    int32_t v4, v10, v12, v20;
    bool v15;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    class_142080c78__vf0_off16((struct class_142080c40 *)a1);
    v1 = (void *)a1->f0x28_64;
    v2 = *(uint64_u *)(v1 == NULL ? 384 : (uint64_t)v1 + 376) + 1216;
    v3 = *(uint64_u *)v2 + 24;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    v4 = *(uint32_u *)v3;
    v5 = *(uint64_u *)v2 + 28;
    *(uint32_u *)v5 = v4 < *(int32_u *)v5 ? *(uint32_u *)v5 : (uint32_t)v4;
    v6 = a1->f0x48_64 + 26;
    *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
    v7 = (void *)a1->f0x28_64;
    v8 = *(uint64_u *)(v7 == NULL ? 384 : (uint64_t)v7 + 376) + 1216;
    v9 = *(uint64_u *)v8 + 2544;
    *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
    v10 = *(uint32_u *)v9;
    v11 = *(uint64_u *)v8 + 2548;
    v12 = *(uint32_u *)v11;
    *(uint32_u *)v11 = v10 < v12 ? v12 : v10;
    v13 = (void *)a1->f0x28_64;
    v14 = (void *)a1->f0x30_64;
    v15 = v13 == NULL;
    if ((uint8_t)sub_141873810(*(uint64_u *)(v15 ? 384 : (uint64_t)v13 + 376), v15 ? 0 : (uint64_t)v13 - 8, v14 == NULL ? 0 : (uint64_t)v14 - 8, 0, a1->f0x20_32, &shadow_0) != 0) {
        v16 = (void *)a1->f0x28_64;
        v17 = (uint64_t)shadow_0 * 24;
        v18 = *(uint64_u *)(v16 == NULL ? 384 : (uint64_t)v16 + 376) + 1216;
        v19 = v17 + *(uint64_u *)v18;
        *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
        v20 = *(uint32_u *)v19;
        v21 = v17 + *(uint64_u *)v18 + 4;
        *(uint32_u *)v21 = v20 < *(int32_u *)v21 ? *(uint32_u *)v21 : (uint32_t)v20;
    }
    return;
}
