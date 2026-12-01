/* sub_141811220 @ 0x141811220
 * 334 bytes, 16 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141811254 (indirect)
 *   0x1418112a9 (indirect)
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141811220(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141811220_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    uint64_t f0x60_64; /* struct s_141811220_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811220_0) == 104, "");

struct s_141811220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1576];
    uint64_t f0x628_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811220_32) == 1584, "");

struct s_141811220_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811220_16) == 16, "");

struct s_141811220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141811220_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811220_33) == 64, "");

struct s_141811220_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811220_34) == 56, "");

struct s_141811220_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811220_35) == 16, "");

// 0x141811220 sub_141811220 (334 bytes)
// likely: the result (heuristic)
struct s_141811220_16 *sub_141811220(struct s_141811220_0 *a1)
{
    struct s_141811220_32 *v1;
    void *v2, *v8, *v19;
    struct s_141811220_16 *v3;
    uint64_t v4, v7, v10, v11, v13, v15, v16, v17;
    uint32_t v5, v6, v12, v14;
    struct s_141811220_35 *v9;
    int32_t v18;

    v1 = (struct s_141811220_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (void *)v1->f0x628_64;
    v3 = (struct s_141811220_16 *)VCALL(v2, 126)(v2) /* likely */;
    v4 = a1->f0x0_64;
    v5 = v3->f0x0_32;
    if ((uint32_t)((a1->f0x8_64 - v4) >> 3) != 0) {
        v6 = 0;
        v7 = 303;
        do {
            v8 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v4 + ((uint64_t)v6 << 3)) + 56) + 48);
            v9 = (struct s_141811220_35 *)VCALL(v8, 126)(v8, 0, 0, 0) /* likely */;
            v10 = 0;
            v11 = 0;
            do {
                v12 = (uint32_t)v10 + 1;
                v13 = (uint64_t)(uint32_t)(v7 + v10) * 24;
                v11 = v11 + 24;
                *(uint32_u *)(v13 + v3->f0x8_64) = *(uint32_u *)(v11 + v9->f0x8_64 - 24);
                *(uint32_u *)(v3->f0x8_64 + v13 + 4) = *(uint32_u *)(v9->f0x8_64 + v11 - 20);
                v10 = v12;
            } while (v12 < 303);
            v4 = a1->f0x0_64;
            v14 = v6 + 1;
            v6 = v14;
            v7 = (uint32_t)v7 + 303;
        } while (v6 < (uint32_t)((a1->f0x8_64 - v4) >> 3));
    }
    if (v5 == 0) {
        return v3;
    }
    v15 = 0;
    v16 = v5;
    do {
        v17 = v3->f0x8_64 + v15;
        v18 = *(uint32_u *)v17;
        v19 = (void *)(v17 + 4);
        if (v18 > *(int32_u *)v19) {
            *(uint32_u *)v19 = v18;
        }
        v15 = v15 + 24;
        v16 = v16 - 1;
    } while (v16 != 0);
    return v3;
}
