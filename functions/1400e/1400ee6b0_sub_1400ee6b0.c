/* sub_1400ee6b0 @ 0x1400ee6b0
 * 535 bytes, 19 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400ee8d0, unwind sub_1400ee8f0
 * calls:
 *   0x1400ee6f0 class_142002818::~class_142002818
 *   0x1400ee7c1 free (import)
 *   0x1400ee891 free (import)
 * tail calls:
 *   (through a pointer)
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: void sub_1400ee6b0(i64 a0@rcx)  [parameters likely, at least these (a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400ee6b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1400ee6b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ee6b0_0) == 112, "");

// 0x1400ee6b0 sub_1400ee6b0 (535 bytes)
// likely: that there is no result (heuristic)
void sub_1400ee6b0(struct s_1400ee6b0_0 *a1)
{
    void *rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t v1, v2, v3, v6, v7, v8, v9, v11, v12, v13, v16, v17, v18, v19;
    void *v4, *v5, *v10, *v14, *v15, *v20, *v21;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    *(uint64_u *)a1 = 0x1420048f0;
    *(uint64_u *)((void *)a1 + 8) = 0x142004960;
    class_142002818__dtor((struct class_142002818 *)((uint64_t)a1 + 120), rdx, r8, r9) /* likely */;
    a1->f0x48_64 = (uint64_t)&g_141fff7e0;
    v1 = a1->f0x58_64;
    v2 = a1->f0x60_64;
    v3 = v1 < v2 ? v1 : v2;
    v4 = (void *)a1->f0x68_64;
    if (v3 != 0) {
        v5 = v4 + (v3 << 3);
        v6 = v3 & 7;
        if (v6 == 0) {
            v7 = v3;
        } else {
            v8 = 0;
            do {
                v5 = v5 - 8;
                *(uint64_u *)v5 = 0;
                v8 = v8 + 1;
            } while (v6 != v8);
            v7 = v3 - v8;
        }
        if (v3 - 1 >= 7) {
            v9 = 0;
            do {
                v10 = v5 + (v9 << 3);
                *(uint64_u *)(v10 - 8) = 0;
                *(uint64_u *)(v10 - 16) = 0;
                *(uint64_u *)(v10 - 24) = 0;
                *(uint64_u *)(v10 - 32) = 0;
                *(uint64_u *)(v10 - 40) = 0;
                *(uint64_u *)(v10 - 48) = 0;
                *(uint64_u *)(v10 - 56) = 0;
                *(uint64_u *)(v10 - 64) = 0;
                v9 = v9 - 8;
            } while (-v7 != v9);
        }
    }
    free(v4) /* likely */;
    a1->f0x18_64 = (uint64_t)&g_141fff7e0;
    v11 = a1->f0x28_64;
    v12 = a1->f0x30_64;
    v13 = v11 < v12 ? v11 : v12;
    v14 = (void *)a1->f0x38_64;
    if (v13 != 0) {
        v15 = v14 + (v13 << 3);
        v16 = v13 & 7;
        if (v16 == 0) {
            v17 = v13;
        } else {
            v18 = 0;
            do {
                v15 = v15 - 8;
                *(uint64_u *)v15 = 0;
                v18 = v18 + 1;
            } while (v16 != v18);
            v17 = v13 - v18;
        }
        if (v13 - 1 >= 7) {
            v19 = 0;
            do {
                v20 = v15 + (v19 << 3);
                *(uint64_u *)(v20 - 8) = 0;
                *(uint64_u *)(v20 - 16) = 0;
                *(uint64_u *)(v20 - 24) = 0;
                *(uint64_u *)(v20 - 32) = 0;
                *(uint64_u *)(v20 - 40) = 0;
                *(uint64_u *)(v20 - 48) = 0;
                *(uint64_u *)(v20 - 56) = 0;
                *(uint64_u *)(v20 - 64) = 0;
                v19 = v19 - 8;
            } while (-v17 != v19);
        }
    }
    free(v14) /* likely */;
    v21 = (void *)a1->f0x10_64;
    if (v21 == NULL) {
        return;
    }
    VCALL(v21, 0)(v21, 1) /* likely */; return;
}
