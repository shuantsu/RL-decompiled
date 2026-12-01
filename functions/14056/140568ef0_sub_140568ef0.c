/* sub_140568ef0 @ 0x140568ef0
 * 380 bytes, 21 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140568f06 (indirect)
 *   0x140568f6c (indirect)
 *   0x140569022 memmove (import)
 *   0x14056905d (indirect)
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140568ef0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140568de0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140568ef0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[608];
    uint64_t f0x268_64; /* pointer */
    uint32_t f0x270_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140568ef0_0) == 628, "");

struct s_140568ef0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[648];
    uint64_t f0x290_64; /* pointer */
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140568ef0_1) == 668, "");

// 0x140568ef0 sub_140568ef0 (380 bytes)
// likely: that there is no result (heuristic)
void sub_140568ef0(struct s_140568ef0_0 *a1, struct s_140568ef0_1 *a2)
{
    int32_t v1, v6, v7, v10, v13;
    void *v2, *v3, *v12;
    uint64_t v4, v14;
    int64_t v5, v8;
    uint32_t v9, v11;

    VCALL(a1, 6)(a1, 1) /* likely */;
    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x270_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x268_64;
    v3 = v2 + 8;
    v4 = 0;
    v5 = 0;
    while (*(uint64_u *)v3 != (uint64_t)a2) {
        v5 = v5 + 1;
        if (v5 >= v1) {
            return;
        }
        v3 = v3 + 16;
        v4 = (uint32_t)v4 + 1;
    }
    *(uint64_u *)(v2 + ((int64_t)(int32_t)v4 << 4) + 8) = 0;
    VCALL(a2, 6)(a2, 1, v4, v2) /* likely */;
    v6 = a2->f0x298_32;
    if (v6 == 0) {
        VCALL(a1, 212)(a1) /* likely */;
        return;
    }
    v7 = 0;
    v8 = 0;
    v9 = *(uint64_u *)a2->f0x290_64 != (uint64_t)a1;
    v10 = 0;
    do {
        v8 = v8 + 1;
        v11 = v7 + 1;
        if (v8 < v6) {
            v12 = (void *)(a2->f0x290_64 + (v8 << 3));
            while (v9 == (*(uint64_u *)v12 != (uint64_t)a1)) {
                v11 = v11 + 1;
                v8 = v8 + 1;
                if (v8 >= v6) break;
                v12 = v12 + 8;
            }
        }
        v13 = v11 - v7;
        if (v9 == 0) goto continue_b16;
        if (v10 != v7) {
            v14 = a2->f0x290_64;
            memmove(v14 + ((int64_t)v10 << 3), v14 + ((int64_t)v7 << 3), (int64_t)v13 << 3) /* likely */;
        }
        v10 = v10 + v13;
    continue_b16:
        v7 = v11;
        v9 = v9 ^ 1;
    } while (v8 < v6);
    a2->f0x298_32 = v10;
    VCALL(a1, 212)(a1) /* likely */;
    return;
}
