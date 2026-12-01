/* sub_140fa3dd0 @ 0x140fa3dd0
 * 319 bytes, 28 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa3e53 sub_140fa4a10
 *   0x140fa3e99 void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 16 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_140fa3dd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa3dd0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140fa3dd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa3dd0_0) == 20, "");

struct s_140fa3dd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa3dd0_1) == 84, "");

struct s_140fa3dd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fa3dd0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa3dd0_32) == 12, "");

struct s_140fa3dd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fa3dd0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa3dd0_33) == 16, "");

struct s_140fa3dd0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fa3dd0_34 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa3dd0_34) == 12, "");

// 0x140fa3dd0 sub_140fa3dd0 (319 bytes)
// likely: the result (heuristic)
int8_t sub_140fa3dd0(struct s_140fa3dd0_0 *a1, struct s_140fa3dd0_1 *a2)
{
    uint32_t v1, v2, v7;
    bool v3;
    uint64_t v4, v8, v11;
    struct s_140fa3dd0_32 *v5;
    struct s_140fa3dd0_33 *v6;
    struct s_140fa3dd0_34 *v9;
    void *v10;

    v1 = a1->f0x8_32;
    v2 = a2->f0x50_32;
    v3 = v1 == 0;
    if (v3) {
        sub_140fa4a10(a1, v1, /*out rax*/ &v4);
    } else {
        v5 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(v2 % v1) << 3));
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            while (v5->f0x8_32 != v2) {
                v5 = (struct s_140fa3dd0_32 *)v5->f0x0_64;
                if (v5 == NULL) {
                    v6 = NULL;
                    goto L_b6;
                }
            }
            v6 = (void *)v5 + 16;
        }
    L_b6:
        if (v6 != NULL) goto L_b22;
        if (v3) {
            sub_140fa4a10(a1, v1, /*out rax*/ &v4);
        } else {
            v4 = a1->f0x10_32;
            if ((float)(int64_t)v4 / (float)(int64_t)(uint64_t)v1 > 0.9f) {
                sub_140fa4a10(a1, v1, /*out rax*/ &v4);
            }
        }
    }
    v7 = a1->f0x8_32;
    if (v7 == 0) {
        return 0;
    }
    v8 = (uint64_t)(v2 % v7) << 3;
    v9 = *(ptr_u *)(a1->f0x0_64 + v8);
    while (v9 != NULL) {
        if (v9->f0x8_32 == v2) {
            if ((uint64_t)v9 == 0xfffffffffffffff0) break;
            v6 = (void *)v9 + 16;
            goto L_b22;
        }
        v9 = (struct s_140fa3dd0_34 *)v9->f0x0_64;
    }
    v4 = AK__MemoryMgr__Malloc(0, 32) /* likely */;
    if (v4 != 0) {
        *(uint64_u *)v4 = *(uint64_u *)(a1->f0x0_64 + v8);
        *(uint32_u *)(v4 + 8) = v2;
        if (v4 != -16) {
            *(uint64_u *)(v4 + 24) = 0;
        }
        v10 = (void *)a1->f0x0_64;
        *(uint64_u *)(v10 + v8) = v4;
        a1->f0x10_32 = a1->f0x10_32 + 1;
        v6 = (struct s_140fa3dd0_33 *)(v4 + 16);
        v4 = (uint64_t)v10;
    } else {
        v6 = NULL;
    }
    if (v6 == NULL) {
        return 0;
    }
L_b22:
    v11 = v6->f0x8_64;
    if (v11 != 0) {
        a2->f0x48_64 = v11;
        v6->f0x8_64 = (uint64_t)a2;
        return 1;
    }
    v6->f0x8_64 = (uint64_t)a2;
    a2->f0x48_64 = v11;
    return 1;
}
