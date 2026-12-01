/* sub_140fdd8d0 @ 0x140fdd8d0
 * 457 bytes, 31 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdd8e5 sub_140fdbe40
 *   0x140fdd8ea sub_140fa0810
 *   0x140fdd905 sub_140fff680
 *   0x140fdd917 sub_140ffe2b0
 *   0x140fdd929 sub_140ffeeb0
 *   0x140fdd930 sub_140fd9050
 *   0x140fdda00 void AK::MemoryMgr::Free(int, void*)
 *   0x140fdda3a sub_140fdd490
 * structure: 17 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517fe8 g_142517fe8 read 8
 * interface:
 *   signature: void sub_140fdd8d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fdbe40_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140fdbe40_1; /* likely: accessed elsewhere (types.h) */

struct s_140fdbe40_0; /* likely: accessed elsewhere (types.h) */

struct s_140fdd8d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* pointer */
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd8d0_32) == 220, "");

struct s_140fdd8d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fdd8d0_34 * */
    uint64_t f0x10_64; /* struct s_140fdd8d0_33 * */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* struct s_140fdd8d0_36 * */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[72];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd8d0_33) == 128, "");

struct s_140fdd8d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140fdd8d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd8d0_34) == 24, "");

struct s_140fdd8d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd8d0_35) == 225, "");

struct s_140fdd8d0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd8d0_36) == 24, "");

// 0x140fdd8d0 sub_140fdd8d0 (457 bytes)
// likely: that there is no result (heuristic)
void sub_140fdd8d0(struct s_140fdbe40_0 *a1, struct s_140fdbe40_1 *a2, uint32_t a3)
{
    struct s_140fdd8d0_32 *v1;
    struct s_140fdd8d0_33 *v2;
    struct s_140fdd8d0_35 *v3;
    struct s_140fdd8d0_36 *v4, *v17, *v18;
    uint32_t v5, v9, v15;
    uint64_t v6, v8, v12, v13, v16;
    void *v7, *v11;
    int32_t v10;
    bool v14;

    if (a3 != 2) {
        sub_140fdbe40(a1, a2);
    }
    v1 = (struct s_140fdd8d0_32 *)sub_140fa0810();
    if (v1 == NULL) {
        return;
    }
    if (a3 != 0) {
        if (a3 != 1) {
            if (a3 == 2) {
                sub_140ffeeb0(v1, a2);
            }
        } else {
            sub_140ffe2b0(v1, a2);
        }
    } else {
        sub_140fff680(v1, a2);
    }
    sub_140fd9050(0);
    v2 = *(ptr_u *)&g_142517fe8;
    if (v2 == NULL) {
        return;
    }
    do {
        v3 = *(ptr_u *)(v2->f0x8_64 + 16);
        if (v3 != NULL && v3->f0xe0_8 != 0) goto continue_b26;
        v2->f0x7c_32 = v2->f0x7c_32 | 1;
        v4 = (struct s_140fdd8d0_36 *)v2->f0x28_64;
        if ((uint64_t)v4 == (uint64_t)v4 + (uint64_t)v2->f0x30_32 * 24) goto continue_b26;
        do {
            v5 = v1->f0xd8_32;
            v6 = v4->f0x0_64;
            if (v5 != 0) {
                v7 = (void *)v1->f0xd0_64;
                v8 = v5;
                v9 = 0;
                do {
                    v10 = ((uint32_t)v8 >> 1) + v9;
                    v11 = v7 + ((int64_t)v10 << 3);
                    v12 = *(uint64_u *)v11;
                    if (v12 != v6) goto continue_140fdd9da;
                    v13 = v2->f0x30_32;
                    if (v11 == NULL) break;
                    v4 = (void *)v4 + 24;
                    goto continue_b25;
                continue_140fdd9da:
                    v14 = v12 >= v6;
                    v15 = (v14 ? (uint32_t)v8 : (uint32_t)(v8 - 1)) >> 1;
                    v8 = v15;
                    v9 = v14 ? v9 : (uint32_t)(v10 + 1);
                } while (v15 != 0);
            }
            if (v4->f0x8_64 != 0) {
                v4->f0x10_32 = 0;
                AK__MemoryMgr__Free(0) /* likely */;
                v4->f0x8_64 = 0;
                v4->f0x14_32 = 0;
            }
            v16 = v2->f0x28_64 + (((uint64_t)v2->f0x30_32 * 3 - 3) << 3);
            v17 = v4;
            while ((uint64_t)v17 < v16) {
                v18 = (void *)v17 + 24;
                sub_140fdd490(v17, v18);
                v17 = v18;
            }
            v2->f0x30_32 = v2->f0x30_32 - 1;
            v13 = v2->f0x30_32;
        continue_b25:;
        } while ((uint64_t)v4 != v2->f0x28_64 + v13 * 24);
    continue_b26:
        v2 = (struct s_140fdd8d0_33 *)v2->f0x10_64;
    } while (v2 != NULL);
    return;
}
