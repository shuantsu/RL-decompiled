/* sub_140b12b00 @ 0x140b12b00
 * 493 bytes, 24 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b12b35 TryEnterCriticalSection (import)
 *   0x140b12b42 EnterCriticalSection (import)
 *   0x140b12ba8 memcpy (import)
 *   0x140b12bbc sub_1402d7bd0
 *   0x140b12be3 sub_140324c10
 *   0x140b12c3e (indirect)
 *   0x140b12c4a (indirect)
 *   0x140b12c67 memmove (import)
 *   0x140b12c79 sub_1402d7bd0
 *   0x140b12ca0 sub_140324c10
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b12b00(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b12b00_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140b12b00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b12b00_0) == 128, "");

struct s_140b12b00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[684];
    uint8_t f0x2ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b12b00_32) == 685, "");

struct s_140b12b00_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b12b00_33) == 8, "");

// 0x140b12b00 sub_140b12b00 (493 bytes)
// likely: that there is no result (heuristic)
void sub_140b12b00(struct s_140b12b00_0 *a1)
{
    void *v1, *v5, *v6, *v20, *v21;
    int32_t v2, v4, v8, v9, v12, v15, v16, v18, v22, v26;
    uint64_t v3, v10, v11, v14, v17, v19, v23, v24, v25;
    uint32_t v7;
    struct s_140b12b00_33 *v13;

    v1 = (void *)a1 + 136;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    v2 = a1->f0x78_32 - 1;
    if (v2 >= 0) {
        v3 = (int64_t)v2 << 3;
        v4 = v2;
        do {
            v5 = (void *)a1->f0x70_64;
            v6 = v5 + v3;
            if ((*(uint8_t *)(*(uint64_u *)v6 + 684) & 1) != 0) goto continue_b11;
            v7 = a1->f0x78_32;
            v8 = v7 - v4 - 1;
            v9 = v8 > 0 ? 1 : v8;
            if (v9 != 0) {
                memcpy(v6, v5 + ((int64_t)(int32_t)(v7 - v9) << 3), (int64_t)v9 << 3, v5) /* likely */;
            }
            a1->f0x78_32 = a1->f0x78_32 - 1;
            v10 = sub_1402d7bd0(a1->f0x78_32, a1->f0x7c_32, 8);
            if ((uint32_t)v10 == a1->f0x7c_32) goto continue_b11;
            a1->f0x7c_32 = v10;
            v11 = a1->f0x70_64;
            if (v11 != 0 || (int32_t)v10 >= 1) {
                a1->f0x70_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
            }
        continue_b11:
            v12 = v4 - 1;
            v3 = v3 - 8;
            v4 = v12;
        } while (v4 > -1);
    }
    v13 = (void *)a1 + 8;
    v14 = 7;
    do {
        v15 = v13->f0x0_32;
        v16 = v15 - 1;
        if (v16 < 0) goto continue_b22;
        v17 = (int64_t)v16 << 3;
        v18 = v16;
        v19 = (int64_t)v15 << 3;
        do {
            v20 = (void *)v13 - 8;
            v21 = *(ptr_u *)(v17 + *(uint64_u *)v20);
            VCALL(v21, 7)(v21) /* likely */;
            VCALL(v21, 0)(v21, 1) /* likely */;
            v22 = ~v18 + v13->f0x0_32;
            if (v22 != 0) {
                v23 = *(uint64_u *)v20;
                memmove(v23 + v17, v23 + v19, (int64_t)v22 << 3) /* likely */;
            }
            v13->f0x0_32 = v13->f0x0_32 - 1;
            v24 = sub_1402d7bd0(v13->f0x0_32, v13->f0x4_32, 8);
            if ((uint32_t)v24 == v13->f0x4_32) goto continue_b21;
            v13->f0x4_32 = v24;
            v25 = *(uint64_u *)v20;
            if (v25 != 0 || (int32_t)v24 >= 1) {
                *(uint64_u *)v20 = sub_140324c10(v25, (uint32_t)(v24 << 3), 8) /* likely */;
            }
        continue_b21:
            v26 = v18 - 1;
            v17 = v17 - 8;
            v18 = v26;
            v19 = v19 - 8;
        } while (v18 > -1);
    continue_b22:
        v13 = (void *)v13 + 16;
        v14 = v14 - 1;
    } while (v14 != 0);
    LeaveCriticalSection(v1) /* likely */; return;
}
