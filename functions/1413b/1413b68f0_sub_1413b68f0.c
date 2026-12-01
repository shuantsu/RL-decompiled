/* sub_1413b68f0 @ 0x1413b68f0
 * 422 bytes, 19 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b6945 sub_1413bfa50
 *   0x1413b6983 sub_141375370
 *   0x1413b69eb sub_141375370
 *   0x1413b6a00 sub_1413743d0
 *   0x1413b6a52 sub_141375370
 *   0x1413b6a6a sub_1413743d0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413b68f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b68f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1413743d0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b68f0_2) == 16, "");

struct s_1413b68f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b68f0_32) == 16, "");

struct s_1413743d0_1; /* likely: accessed elsewhere (types.h) */

// 0x1413b68f0 sub_1413b68f0 (422 bytes)
// likely: that there is no result (heuristic)
void sub_1413b68f0(void *a1, uint64_t a2, struct s_1413b68f0_2 *a3, uint64_t a4)
{
    struct s_1413b68f0_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v8, v10, v11, v12, v13, v17;
    void *v9, *v14, *v15, *v16, *v18;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_1413bfa50(a1, a2, v3, a2) /* likely */;
        }
    } else {
        v4 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_1413bfa50(a1, a2, v4, a2) /* likely */;
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = (v6 << 5) + (uint64_t)v7;
    v9 = (void *)(v8 + 16);
    v10 = *(uint64_u *)v9;
    if (v10 != -2) {
        v11 = v7->f0x8_64;
        v12 = v6;
        do {
            v12 = (v12 + 1) & v11;
            v13 = v12 << 5;
        } while (*(uint64_u *)((void *)v7 + v13 + 16) != -2);
        v14 = (void *)v7 + 16;
        v15 = v14 + v13;
        v16 = (void *)(v8 + 24);
        v17 = *(uint64_u *)v16;
        if (v17 != v6) {
            v18 = v14 + (v17 << 5);
            while (*(uint64_u *)v18 != v6) {
                v18 = v14 + (*(uint64_u *)v18 << 5);
            }
            if (v15 != NULL) {
                *(uint64_u *)v15 = v10;
                *(uint64_u *)(v15 + 8) = *(uint64_u *)v16;
                *(uint32_u *)(v15 + 16) = *(uint32_u *)(v8 + 32);
                sub_141375370(v15 + 24, v8 + 40);
            }
            *(uint64_u *)v18 = v12;
            *(uint32_u *)(v8 + 32) = *(uint32_u *)a3->f0x0_64;
            sub_1413743d0(v8 + 40, a3->f0x8_64);
            *(uint64_u *)v9 = 0xffffffffffffffff;
        } else {
            if (v15 != NULL) {
                *(uint64_u *)v15 = v10;
                *(uint64_u *)(v15 + 8) = *(uint64_u *)v16;
                *(uint32_u *)(v15 + 16) = *(uint32_u *)(v8 + 32);
                sub_141375370(v15 + 24, v8 + 40);
            }
            *(uint32_u *)(v8 + 32) = *(uint32_u *)a3->f0x0_64;
            sub_1413743d0(v8 + 40, a3->f0x8_64);
            *(uint64_u *)v9 = v12;
        }
    } else {
        *(uint64_u *)v9 = 0xffffffffffffffff;
        *(uint32_u *)(v8 + 32) = *(uint32_u *)a3->f0x0_64;
        sub_141375370(v8 + 40, a3->f0x8_64);
    }
    *(uint64_u *)(v8 + 24) = v6;
    return;
}
