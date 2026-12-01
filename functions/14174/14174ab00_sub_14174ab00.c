/* sub_14174ab00 @ 0x14174ab00
 * 362 bytes, 15 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174ab2d (indirect)
 *   0x14174ab67 (indirect)
 *   0x14174ab9f (indirect)
 *   0x14174abd7 (indirect)
 *   0x14174ac0f (indirect)
 *   0x14174ac3f void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x14174ac59 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_14174ab00(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14174aa10_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14174ab00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64; /* pointer */
    uint64_t f0x1f0_64;
    uint64_t f0x1f8_64;
    uint64_t f0x200_64; /* pointer */
    uint64_t f0x208_64;
    uint64_t f0x210_64;
    uint64_t f0x218_64; /* pointer */
    uint64_t f0x220_64;
    uint64_t f0x228_64;
    uint64_t f0x230_64; /* pointer */
    uint64_t f0x238_64;
    uint64_t f0x240_64;
    uint8_t _pad_0x248[96];
    uint64_t f0x2a8_64;
    uint64_t f0x2b0_64;
    uint64_t f0x2b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174ab00_0) == 704, "");

// 0x14174ab00 sub_14174ab00 (362 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_14174ab00(struct s_14174ab00_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint64_t v1, v4, v7, v10, v13;
    void *v2, *v3, *v5, *v6, *v8, *v9, *v11, *v12, *v14;

    v1 = a1->f0x2a8_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1425578d0;
        VCALL(v2, 5)(v2, v1, a3, a4, 0xfffffffffffffffe) /* likely */;
    }
    a1->f0x2a8_64 = 0;
    a1->f0x2b0_64 = 0;
    a1->f0x2b8_64 = 0;
    v3 = (void *)a1->f0x230_64;
    if (v3 != NULL) {
        v4 = *(uint64_u *)(v3 - 8);
        if (v4 != 0) {
            v5 = *(ptr_u *)&g_1425578d0;
            VCALL(v5, 5)(v5, v4) /* likely */;
        }
    }
    a1->f0x230_64 = 0;
    a1->f0x238_64 = 0;
    a1->f0x240_64 = 0;
    v6 = (void *)a1->f0x218_64;
    if (v6 != NULL) {
        v7 = *(uint64_u *)(v6 - 8);
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_1425578d0;
            VCALL(v8, 5)(v8, v7) /* likely */;
        }
    }
    a1->f0x218_64 = 0;
    a1->f0x220_64 = 0;
    a1->f0x228_64 = 0;
    v9 = (void *)a1->f0x200_64;
    if (v9 != NULL) {
        v10 = *(uint64_u *)(v9 - 8);
        if (v10 != 0) {
            v11 = *(ptr_u *)&g_1425578d0;
            VCALL(v11, 5)(v11, v10) /* likely */;
        }
    }
    a1->f0x200_64 = 0;
    a1->f0x208_64 = 0;
    a1->f0x210_64 = 0;
    v12 = (void *)a1->f0x1e8_64;
    if (v12 != NULL) {
        v13 = *(uint64_u *)(v12 - 8);
        if (v13 != 0) {
            v14 = *(ptr_u *)&g_1425578d0;
            VCALL(v14, 5)(v14, v13) /* likely */;
        }
    }
    a1->f0x1e8_64 = 0;
    a1->f0x1f0_64 = 0;
    a1->f0x1f8_64 = 0;
    eh_vector_destructor_iterator((void *)a1 + 248, 24, 10, sub_141746da0);
    eh_vector_destructor_iterator((void *)a1 + 8, 24, 10, sub_14174e720);
    return;
}
