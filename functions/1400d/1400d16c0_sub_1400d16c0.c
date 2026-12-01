/* sub_1400d16c0 @ 0x1400d16c0
 * 307 bytes, 11 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400d1800
 * calls:
 *   0x1400d1701 class_141c3c318::~class_141c3c318
 *   0x1400d170d sub_1400ce790
 *   0x1400d17c1 free (import)
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400d16c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400d16c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1400d16c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d16c0_0) == 112, "");

// 0x1400d16c0 sub_1400d16c0 (307 bytes)
// likely: that there is no result (heuristic)
void sub_1400d16c0(struct s_1400d16c0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9;
    void *v5, *v10, *v11;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    *(uint64_u *)a1 = 0x142001070;
    *(uint64_u *)((void *)a1 + 8) = 0x142001260;
    class_141c3c318__dtor((struct class_141c3c318 *)((uint64_t)a1 + 352));
    sub_1400ce790((void *)a1 + 152);
    *(uint64_u *)a1 = 0x141c3c118;
    *(uint64_u *)((void *)a1 + 8) = 0x141c3c300;
    v1 = a1->f0x58_64;
    v2 = a1->f0x60_64;
    v3 = v1 < v2 ? v1 : v2;
    v4 = a1->f0x68_64;
    if (v3 != 0) {
        v5 = (void *)(v4 + v3);
        v6 = v3 & 7;
        if (v6 == 0) {
            v7 = v3;
        } else {
            v8 = 0;
            do {
                v5 = v5 - 1;
                *(uint8_t *)v5 = 0;
                v8 = v8 + 1;
            } while (v6 != v8);
            v7 = v3 - v8;
        }
        if (v3 - 1 >= 7) {
            v9 = 0;
            do {
                v10 = v5 + v9;
                *(uint8_t *)(v10 - 1) = 0;
                *(uint8_t *)(v10 - 2) = 0;
                *(uint8_t *)(v10 - 3) = 0;
                *(uint8_t *)(v10 - 4) = 0;
                *(uint8_t *)(v10 - 5) = 0;
                *(uint8_t *)(v10 - 6) = 0;
                *(uint8_t *)(v10 - 7) = 0;
                *(uint8_t *)(v10 - 8) = 0;
                v9 = v9 - 8;
            } while (-v7 != v9);
        }
    }
    free(v4, u128(0x141c3c300, 0x141c3c118)) /* likely */;
    v11 = (void *)a1->f0x18_64;
    if (v11 == NULL) {
        return;
    }
    VCALL(v11, 0)(v11, 1) /* likely */; return;
}
