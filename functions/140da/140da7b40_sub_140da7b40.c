/* sub_140da7b40 @ 0x140da7b40
 * 333 bytes, 17 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da7b60 TryEnterCriticalSection (import)
 *   0x140da7b6d EnterCriticalSection (import)
 *   0x140da7c33 memmove (import)
 *   0x140da7c74 LeaveCriticalSection (import)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140da7b40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140da7b40_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140da7b40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da7b40_0) == 236, "");

// 0x140da7b40 sub_140da7b40 (333 bytes)
// likely: the result (heuristic)
int8_t sub_140da7b40(struct s_140da7b40_0 *a1, void *a2)
{
    void *v1, *v9;
    int32_t v2, v3, v6, v10, v12;
    int64_t v4;
    uint32_t v5, v8;
    uint64_t v7, v11;

    v1 = (void *)a1 + 248;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    v2 = a1->f0xe8_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = 0;
        v5 = *(uint64_u *)a1->f0xe0_64 != (uint64_t)a2;
        v6 = 0;
        do {
            v7 = v3;
            v4 = v4 + 1;
            v8 = v3 + 1;
            if (v4 < v2) {
                v9 = (void *)(a1->f0xe0_64 + (v4 << 3));
                while (v5 == (*(uint64_u *)v9 != (uint64_t)a2)) {
                    v8 = v8 + 1;
                    v4 = v4 + 1;
                    if (v4 >= v2) break;
                    v9 = v9 + 8;
                }
            }
            v10 = v8 - v3;
            if (v5 == 0) goto continue_b13;
            if (v6 != v3) {
                v11 = a1->f0xe0_64;
                memmove(v11 + ((int64_t)v6 << 3), v11 + (v7 << 3), (int64_t)v10 << 3) /* likely */;
                v7 = __clobbered_rdx;
            }
            v6 = v6 + v10;
        continue_b13:
            v3 = v8;
            v5 = v5 ^ 1;
        } while (v4 < v2);
        a1->f0xe8_32 = v6;
        v12 = v2 - v6;
    } else {
        v7 = __clobbered_rdx;
        v12 = 0;
    }
    LeaveCriticalSection(v1, v7, a1) /* likely */;
    return v12 > 0;
}
