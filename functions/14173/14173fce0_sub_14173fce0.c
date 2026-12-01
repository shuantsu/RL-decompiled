/* sub_14173fce0 @ 0x14173fce0
 * 427 bytes, 15 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173fcf7 sub_141740320
 *   0x14173fd32 sub_141375370
 *   0x14173fda9 sub_141740160
 *   0x14173fdbc sub_1413743d0
 *   0x14173fe2f sub_141375370
 *   0x14173fe55 sub_1413743d0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14173fce0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14173fce0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173fce0_2) == 32, "");

struct s_14173fce0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173fce0_32) == 16, "");

// 0x14173fce0 sub_14173fce0 (427 bytes)
// likely: that there is no result (heuristic)
void sub_14173fce0(void *a1, uint64_t a2, struct s_14173fce0_2 *a3, uint64_t a4)
{
    struct s_14173fce0_32 *v1, *v3;
    uint64_t v2, v6, v7, v8, v11, v13;
    void *v4, *v5, *v9, *v10, *v12;

    sub_141740320(a1, a2) /* likely */;
    v1 = *(ptr_u *)a1;
    v2 = a4 & v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = *(ptr_u *)a1;
    v4 = (void *)v3 + v2 * 40;
    v5 = v4 + 16;
    v6 = *(uint64_u *)v5;
    if (v6 == -2) {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        *(uint32_u *)(v4 + 24) = a3->f0x0_32;
        sub_141375370(v4 + 32, (void *)a3 + 8);
        *(uint64_u *)(v4 + 40) = a3->f0x10_64;
        *(uint64_u *)(v4 + 48) = a3->f0x18_64;
        return;
    }
    v7 = v3->f0x8_64;
    v8 = v2;
    do {
        v8 = (v8 + 1) & v7;
    } while (*(uint64_u *)((void *)v3 + v8 * 40 + 16) != -2);
    v9 = (void *)v3 + (((v8 << 2) + 2 + v8) << 3);
    v10 = v4 + 40;
    v11 = *(uint64_u *)v10 & v7;
    if (v11 != v2) {
        v12 = (void *)v3 + (((v11 << 2) + 2 + v11) << 3);
        while (*(uint64_u *)v12 != v2) {
            v13 = *(uint64_u *)v12;
            v12 = (void *)v3 + (((v13 << 2) + 2 + v13) << 3);
        }
        if (v9 != NULL) {
            *(uint64_u *)v9 = v6;
            *(uint32_u *)(v9 + 8) = *(uint32_u *)(v4 + 24);
            sub_141375370(v9 + 16, v4 + 32);
            *(uint64_u *)(v9 + 24) = *(uint64_u *)v10;
            *(uint64_u *)(v9 + 32) = *(uint64_u *)(v4 + 48);
        }
        *(uint64_u *)v12 = v8;
        *(uint32_u *)(v4 + 24) = a3->f0x0_32;
        sub_1413743d0(v4 + 32, (void *)a3 + 8);
        *(uint64_u *)v10 = a3->f0x10_64;
        *(uint64_u *)(v4 + 48) = a3->f0x18_64;
        *(uint64_u *)v5 = 0xffffffffffffffff;
    } else {
        if (v9 != NULL) {
            sub_141740160(v9, v5);
        }
        *(uint32_u *)(v4 + 24) = a3->f0x0_32;
        sub_1413743d0(v4 + 32, (void *)a3 + 8);
        *(uint64_u *)v10 = a3->f0x10_64;
        *(uint64_u *)(v4 + 48) = a3->f0x18_64;
        *(uint64_u *)v5 = v8;
    }
    return;
}
