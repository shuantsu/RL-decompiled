/* sub_140ffd700 @ 0x140ffd700
 * 395 bytes, 23 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffd727 sub_14105d840
 *   0x140ffd774 (indirect)
 *   0x140ffd7ae void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140ffd7c6 memcpy (import)
 *   0x140ffd80d (indirect)
 *   0x140ffd829 (indirect)
 *   0x140ffd833 void AK::MemoryMgr::Free(int, void*)
 *   0x140ffd860 sub_1410497a0
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ffd700(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbp, rsi, r8, r9, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ffb7d0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140ffd700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[104];
    uint64_t f0x78_64; /* struct s_140ffd700_33 * */
    uint8_t _pad_0x80[48];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[20];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64; /* struct s_140ffd700_32 * */
    uint64_t f0xe0_64; /* struct s_140ffd700_32 * */
    uint64_t f0xe8_64; /* struct s_14105d840_0 * */
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64; /* pointer */
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffd700_0) == 260, "");

struct s_14105d840_0; /* likely: accessed elsewhere (types.h) */

struct s_140ffd700_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_140ffd700_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffd700_32) == 32, "");

struct s_140ffd700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffd700_33) == 88, "");

struct s_140ffd700_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[766];
    uint8_t f0x2fe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffd700_34) == 767, "");

// 0x140ffd700 sub_140ffd700 (395 bytes)
// likely: that there is no result (heuristic)
void sub_140ffd700(struct s_140ffd700_0 *a1)
{
    struct s_14105d840_0 *v1;
    uint32_t v2, v4, v7;
    void *v3, *v5, *v11, *v12;
    struct s_140ffd700_33 *v6;
    uint64_t v8, v10, v13, v18, v19, v20;
    int32_t v9, v14;
    struct s_140ffd700_32 *v15, *v16, *v17;

    v1 = (struct s_14105d840_0 *)a1->f0xe8_64;
    if (v1 == NULL) {
        v2 = a1->f0xb8_32;
        if (v2 != 0) {
            v3 = (void *)a1->f0xb0_64;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(v3 + ((uint64_t)v4 << 4) + 8);
                if (v5 != NULL) {
                    v6 = *(ptr_u *)v5;
                    goto L_b7;
                }
                v7 = v4 + 1;
                v4 = v7;
            } while (v4 < v2);
        }
        v6 = (struct s_140ffd700_33 *)a1->f0x78_64;
        v5 = (void *)a1 + 120;
    L_b7:
        ((fn_t)v6->f0x50_64)(v5, a1->f0xe0_64) /* likely */;
    } else {
        sub_14105d840(v1, a1->f0xe0_64);
    }
    if ((int32_t)a1->f0x100_32 >= 1) {
        v8 = 0;
        v9 = 0;
        do {
            v10 = a1->f0xf8_64 + v8;
            v11 = (void *)(v10 + 8);
            if (*(uint64_u *)v11 == 0) goto continue_b17;
            if (*(uint8_t *)(v10 + 32) != 0) goto continue_b17;
            v12 = (void *)(v10 + 16);
            v13 = AK__MemoryMgr__Malloc(5, *(uint32_u *)v12) /* likely */;
            if (v13 == 0) {
                *(uint32_u *)v12 = 0;
            } else {
                memcpy(v13, *(uint64_u *)v11, *(uint32_u *)v12) /* likely */;
                *(uint8_t *)(a1->f0xf8_64 + v8 + 32) = 1;
            }
            *(uint64_u *)v11 = v13;
        continue_b17:
            v14 = v9 + 1;
            v8 = v8 + 40;
            v9 = v14;
        } while (v9 < (int32_t)a1->f0x100_32);
    }
    v15 = (struct s_140ffd700_32 *)a1->f0xd8_64;
    VCALL(v15, 11)(v15, 0) /* likely */;
    v16 = (struct s_140ffd700_32 *)a1->f0xd8_64;
    if (v16 != NULL) {
        VCALL(v16, 0)(v16, 0) /* likely */;
        AK__MemoryMgr__Free(5) /* likely */;
    }
    v17 = (struct s_140ffd700_32 *)a1->f0xe0_64;
    a1->f0xd8_64 = (uint64_t)v17;
    v18 = v17->f0x18_64;
    a1->f0xe0_64 = 0;
    a1->f0x8_64 = v18 == 0 ? 0 : v18 + 24;
    sub_1410497a0(v17);
    v19 = a1->f0xd8_64 + 24;
    a1->f0xd0_64 = *(uint64_u *)v19;
    v20 = *(uint64_u *)v19 + 766;
    *(uint8_t *)v20 = *(uint8_t *)v20 & 0xfd;
    return;
}
