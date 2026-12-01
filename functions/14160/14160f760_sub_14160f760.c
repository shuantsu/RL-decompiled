/* sub_14160f760 @ 0x14160f760
 * 386 bytes, 15 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160f77e sub_141623930
 *   0x14160f848 sub_14161a6c0
 *   0x14160f8bf sub_14161a6c0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14160f760(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14160f760_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f760_2) == 17, "");

struct s_14160f760_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f760_32) == 16, "");

// 0x14160f760 sub_14160f760 (386 bytes)
// likely: that there is no result (heuristic)
void sub_14160f760(void *a1, uint64_t a2, struct s_14160f760_2 *a3, uint64_t a4)
{
    struct s_14160f760_32 *v1, *v3;
    uint64_t v2, v4, v6, v7, v8, v9, v13, v17, v20, v22;
    void *v5, *v10, *v11, *v12, *v14, *v15, *v16, *v18, *v19, *v21;

    sub_141623930(a1, a2) /* likely */;
    v1 = *(ptr_u *)a1;
    v2 = a4 & v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = *(ptr_u *)a1;
    v4 = (v2 << 5) + (uint64_t)v3;
    v5 = (void *)(v4 + 16);
    v6 = *(uint64_u *)v5;
    if (v6 != -2) {
        v7 = v3->f0x8_64;
        v8 = v2;
        do {
            v8 = (v8 + 1) & v7;
            v9 = v8 << 5;
        } while (*(uint64_u *)((void *)v3 + v9 + 16) != -2);
        v10 = (void *)v3 + 16;
        v11 = v10 + v9;
        v12 = (void *)(v4 + 24);
        v13 = *(int32_u *)v12 & v7;
        if (v13 != v2) {
            v14 = v10 + (v13 << 5);
            while (*(uint64_u *)v14 != v2) {
                v14 = v10 + (*(uint64_u *)v14 << 5);
            }
            if (v11 != NULL) {
                *(uint64_u *)v11 = v6;
                *(uint32_u *)(v11 + 8) = *(uint32_u *)v12;
                v15 = v11 + 16;
                *(uint64_u *)v15 = 0;
                v16 = (void *)(v4 + 40);
                *(uint8_t *)(v11 + 24) = *(uint8_t *)v16;
                v17 = *(uint64_u *)(v4 + 32);
                *(uint8_t *)v16 = 0;
                *(uint64_u *)v15 = v17;
            }
            *(uint64_u *)v14 = v8;
            *(uint32_u *)v12 = a3->f0x0_32;
            sub_14161a6c0(v4 + 32, (void *)a3 + 8);
            *(uint64_u *)v5 = 0xffffffffffffffff;
        } else {
            if (v11 != NULL) {
                *(uint64_u *)v11 = v6;
                *(uint32_u *)(v11 + 8) = *(uint32_u *)v12;
                v18 = v11 + 16;
                *(uint64_u *)v18 = 0;
                v19 = (void *)(v4 + 40);
                *(uint8_t *)(v11 + 24) = *(uint8_t *)v19;
                v20 = *(uint64_u *)(v4 + 32);
                *(uint8_t *)v19 = 0;
                *(uint64_u *)v18 = v20;
            }
            *(uint32_u *)v12 = a3->f0x0_32;
            sub_14161a6c0(v4 + 32, (void *)a3 + 8);
            *(uint64_u *)v5 = v8;
        }
    } else {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        *(uint32_u *)(v4 + 24) = a3->f0x0_32;
        v21 = (void *)(v4 + 32);
        *(uint64_u *)v21 = 0;
        *(uint8_t *)(v4 + 40) = a3->f0x10_8;
        v22 = a3->f0x8_64;
        a3->f0x10_8 = 0;
        *(uint64_u *)v21 = v22;
    }
    return;
}
