/* sub_1417602c0 @ 0x1417602c0
 * 134 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417602ee (indirect)
 *   0x141760338 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1417602c0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14175ada0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417602c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417602c0_0) == 16, "");

// 0x1417602c0 sub_1417602c0 (134 bytes)
// likely: that there is no result (heuristic)
void sub_1417602c0(struct s_1417602c0_0 *a1, int32_t a2)
{
    void *v1, *v2, *v3, *v9, *v10;
    uint64_t v4, v5, v7;
    int32_t v6, v8;

    v1 = (void *)a1->f0x0_64;
    a1->f0xc_32 = a2;
    v2 = *(ptr_u *)&g_1425578d0;
    a1->f0x0_64 = VCALL(v2, 2)(v2, (int64_t)a2 * 12, 261) /* likely */;
    if ((int32_t)a1->f0x8_32 < 1) {
        v3 = (void *)__clobbered_r8;
        v4 = 0;
    } else {
        v5 = 0;
        v6 = 0;
        do {
            v7 = v5 + 12;
            v3 = (void *)a1->f0x0_64;
            v8 = v6 + 1;
            v9 = v3 + v7;
            *(uint64_u *)(v9 - 12) = *(uint64_u *)(v1 + v5);
            *(uint32_u *)(v9 - 4) = *(uint32_u *)(v1 + v7 - 4);
            v5 = v7;
            v6 = v8;
        } while (v6 < (int32_t)a1->f0x8_32);
        v4 = (uint32_t)v8;
    }
    if (v1 != NULL) {
        v10 = *(ptr_u *)&g_1425578d0;
        VCALL(v10, 5)(v10, v1, v3, v4) /* likely */;
    }
    return;
}
