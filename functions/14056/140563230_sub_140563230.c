/* sub_140563230 @ 0x140563230
 * 368 bytes, 23 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140563248 (indirect)
 *   0x1405632b3 sub_1402d7bd0
 *   0x1405632d3 sub_140324c10
 *   0x1405632fe (indirect)
 *   0x14056333b sub_1402d7bd0
 *   0x140563363 sub_140324c10
 *   0x140563380 (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140563230(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140563230_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140563230_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[608];
    uint64_t f0x268_64; /* pointer */
    uint32_t f0x270_32;
    uint32_t f0x274_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140563230_0) == 632, "");

struct s_140563230_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[648];
    uint64_t f0x290_64; /* pointer */
    uint32_t f0x298_32;
    uint32_t f0x29c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140563230_1) == 672, "");

// 0x140563230 sub_140563230 (368 bytes)
// likely: that there is no result (heuristic)
void sub_140563230(struct s_140563230_0 *a1, struct s_140563230_1 *a2)
{
    int32_t v1, v4, v5, v6, v7, v10, v12, v13, v14, v15;
    void *v2, *v11;
    int64_t v3;
    uint64_t v8, v9, v16, v17;

    VCALL(a1, 6)(a1, 1) /* likely */;
    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x270_32;
    if (v1 >= 1) {
        v2 = (void *)(a1->f0x268_64 + 8);
        v3 = 0;
        do {
            if (*(uint64_u *)v2 == (uint64_t)a2) {
                return;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v1);
    }
    v4 = a1->f0x274_32;
    v5 = a1->f0x270_32;
    v6 = v5 + 1;
    a1->f0x270_32 = v6;
    if (v6 > v4) {
        v7 = (uint32_t)sub_1402d7bd0((uint32_t)v6, (uint32_t)v4, 16);
        a1->f0x274_32 = v7;
        v8 = a1->f0x268_64;
        if (v8 != 0 || v7 >= 1) {
            a1->f0x268_64 = sub_140324c10(v8, (uint32_t)(v7 << 4), 8) /* likely */;
        }
    }
    v9 = (int64_t)v5 << 4;
    *(uint128_u *)(a1->f0x268_64 + v9) = 0;
    *(ptr_u *)(a1->f0x268_64 + v9 + 8) = a2;
    VCALL(a2, 6)(a2, 1) /* likely */;
    v10 = a2->f0x298_32;
    if (v10 >= 1) {
        v11 = (void *)a2->f0x290_64;
        v12 = 0;
        do {
            if (*(uint64_u *)v11 == (uint64_t)a1) {
                VCALL(a1, 212)(a1) /* likely */;
                return;
            }
            v13 = v12 + 1;
            v11 = v11 + 8;
            v12 = v13;
        } while (v12 < v10);
    }
    v14 = a2->f0x29c_32;
    v15 = v10 + 1;
    a2->f0x298_32 = v15;
    if (v15 > v14) {
        v16 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v14, 8);
        a2->f0x29c_32 = v16;
        v17 = a2->f0x290_64;
        if (v17 != 0 || (int32_t)v16 >= 1) {
            a2->f0x290_64 = sub_140324c10(v17, (uint32_t)(v16 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a2->f0x290_64 + ((int64_t)v10 << 3)) = a1;
    VCALL(a1, 212)(a1) /* likely */;
    return;
}
