/* sub_1418a9e70 @ 0x1418a9e70
 * 332 bytes, 12 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a9e93 sub_141862520
 *   0x1418a9ed7 (indirect)
 *   0x1418a9f4e sub_14174ee30
 *   0x1418a9f85 sub_141862480
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418a9e70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418a7530_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1418a9e70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1418a9e70_32 * */
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[4];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[1240];
    uint64_t f0x568_64;
    uint64_t f0x570_64;
    uint64_t f0x578_64;
    uint8_t _pad_0x580[288];
    uint64_t f0x6a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a9e70_0) == 1704, "");

struct s_1418a9e70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_1418a9e70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a9e70_32) == 1224, "");

struct s_1418a9e70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6312];
    uint32_t f0x18a8_32;
    uint32_t f0x18ac_32;
    uint8_t _pad_0x18b0[16];
    uint32_t f0x18c0_32;
    uint32_t f0x18c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a9e70_33) == 6344, "");

// 0x1418a9e70 sub_1418a9e70 (332 bytes)
// likely: that there is no result (heuristic)
void sub_1418a9e70(struct s_1418a9e70_0 *a1)
{
    uint64_t v1, v3, v8, v9, v11, v14, v15, v17;
    struct s_1418a9e70_32 *v2;
    int32_t v4, v6, v7, v10, v12;
    struct s_1418a9e70_33 *v5;
    void *v13, *v18;
    uint16_t v16;
    uint8_t local_68[32];
    uint64_t local_48;
    uint32_t local_18;

    v1 = sub_141862520(a1->f0x8c_32, local_68) /* likely */;
    v2 = (struct s_1418a9e70_32 *)a1->f0x78_64;
    v3 = v2->f0x4c0_64 + 6336;
    *(uint32_u *)v3 = *(uint32_u *)v3 - (uint32_t)v1;
    v4 = *(uint32_u *)v3;
    v5 = (struct s_1418a9e70_33 *)v2->f0x4c0_64;
    v6 = v5->f0x18c4_32;
    v7 = v4 < v6 ? v6 : v4;
    v5->f0x18c4_32 = v7;
    if (((uint8_t)VCALL(&a1->f0x80_64, 67)((void *)a1 + 128, v5, (uint32_t)v7, v2) /* likely */ & 8) != 0) {
        v8 = a1->f0x78_64 + 1216;
        v9 = *(uint64_u *)v8 + 6312;
        *(uint32_u *)v9 = *(uint32_u *)v9 - (uint32_t)v1;
        v10 = *(uint32_u *)v9;
        v11 = *(uint64_u *)v8 + 6316;
        v12 = *(uint32_u *)v11;
        *(uint32_u *)v11 = v10 < v12 ? v12 : v10;
    }
    v13 = (void *)local_48;
    if ((uint32_t)v1 != 0) {
        v14 = (uint32_t)v1;
        do {
            v15 = a1->f0x570_64;
            v16 = *(uint16_u *)v13;
            if (a1->f0x578_64 <= v15) {
                sub_14174ee30((void *)a1 + 1384, (uint32_t)(((int64_t)(v15 - a1->f0x568_64) >> 2 << 1) + 2));
            }
            *(uint32_u *)a1->f0x570_64 = v16;
            v17 = local_18;
            a1->f0x570_64 = a1->f0x570_64 + 4;
            v13 = v13 + v17;
            v14 = v14 - 1;
        } while (v14 != 0);
    }
    sub_141862480(a1->f0x8c_32);
    v18 = (void *)a1->f0x6a0_64;
    if (v18 != NULL) {
        *(uint32_u *)v18 = 0;
    }
    return;
}
