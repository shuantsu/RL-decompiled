/* sub_14104b650 @ 0x14104b650
 * 251 bytes, 21 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104b690 sub_14100c6c0
 *   0x14104b6e8 sub_14100c6c0
 *   0x14104b71a sub_14100bd70
 *   0x14104b727 void AK::MemoryMgr::Free(int, void*)
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518591 g_142518591 write 1
 * interface:
 *   signature: i64@rax sub_14104b650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14104b650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14104b650_32 * */
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[32];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104b650_0) == 97, "");

struct s_14104b650_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14104b650_33 * */
    uint64_t f0x8_64; /* struct s_14104b650_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104b650_2) == 16, "");

struct s_14104b650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104b650_32) == 344, "");

struct s_14104b650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104b650_33) == 32, "");

struct s_14104b650_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14104b650_35 * */
    uint64_t f0x20_64; /* struct s_14104b650_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104b650_34) == 40, "");

struct s_14104b650_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14104b650_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104b650_35) == 24, "");

struct s_14104b650_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104b650_36) == 44, "");

struct s_14104b650_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104b650_37) == 32, "");

// 0x14104b650 sub_14104b650 (251 bytes)
// likely: the result (heuristic)
void *sub_14104b650(struct s_14104b650_0 *a1, void *a2, struct s_14104b650_2 *a3)
{
    struct s_14104b650_32 *v1;
    struct s_14104b650_34 *v2;
    struct s_14104b650_33 *v3, *v10;
    struct s_14104b650_35 *v4, *v5, *v6, *v7;
    uint64_t v8, v9, v12;
    struct s_14104b650_37 *v11;

    v1 = (struct s_14104b650_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v1->f0x154_32 = 0x42ca0000;
    }
    if ((a1->f0x60_8 & 4) != 0) {
        *(uint8_t *)&g_142518591 = 1;
    }
    v2 = (struct s_14104b650_34 *)sub_14100c6c0(a3->f0x0_64);
    v3 = (struct s_14104b650_33 *)a3->f0x0_64;
    v4 = (struct s_14104b650_35 *)v2->f0x20_64;
    if (v4 == NULL) {
        v5 = v4;
        v6 = NULL;
    } else {
        v5 = v4;
        v6 = NULL;
        while ((void *)v5 != v3) {
            v7 = (struct s_14104b650_35 *)v5->f0x10_64;
            if (v7 == NULL) goto L_14104b6e5;
            v6 = v5;
            v5 = v7;
        }
    }
    if (v5 != NULL) {
        v8 = v5->f0x10_64;
        if (v5 != v4) {
            v6->f0x10_64 = v8;
        } else {
            v2->f0x20_64 = v8;
        }
        if ((uint64_t)v5 == v2->f0x18_64) {
            v2->f0x18_64 = (uint64_t)v6;
        }
    }
L_14104b6e5:
    v9 = sub_14100c6c0(a3->f0x0_64) + 40;
    *(uint32_u *)v9 = *(uint32_u *)v9 - 1;
    v10 = (struct s_14104b650_33 *)a3->f0x0_64;
    v11 = (struct s_14104b650_37 *)a3->f0x8_64;
    v12 = v10->f0x18_64;
    if ((uint64_t)v10 != a1->f0x38_64) {
        v11->f0x18_64 = v12;
    } else {
        a1->f0x38_64 = v12;
    }
    a3->f0x0_64 = v12;
    a3->f0x8_64 = (uint64_t)v11;
    if (v10 != NULL) {
        sub_14100bd70(v10);
        AK__MemoryMgr__Free(5) /* likely */;
    }
    *(uint128_u *)a2 = *(uint128_u *)a3;
    return a2;
}
