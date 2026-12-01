/* sub_1415f9b40 @ 0x1415f9b40
 * 296 bytes, 15 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f9b60 sub_1415f9ab0
 *   0x1415f9bb0 sub_1415f9a20
 *   0x1415f9c00 sub_1415fad00
 *   0x1415f9c1c sub_1415fa030
 *   0x1415f9c3e sub_1415fad00
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415f9b40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f9b40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f9b40_0) == 16, "");

struct s_1415f9a20_1; /* likely: accessed elsewhere (types.h) */

struct s_1415f9b40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f9b40_32) == 16, "");

struct s_1415f9b40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f9b40_33) == 16, "");

// 0x1415f9b40 sub_1415f9b40 (296 bytes)
// likely: that there is no result (heuristic)
void sub_1415f9b40(struct s_1415f9b40_0 *a1, struct s_1415f9a20_1 *a2)
{
    void *v1, *v8;
    uint64_t v2, v4, v6, v7, v9, v10, v13;
    struct s_1415f9b40_32 *v3, *v12;
    struct s_1415f9b40_33 *v5, *v11;

    v1 = (void *)a1->f0x0_64;
    v2 = sub_1415f9ab0(a2);
    v3 = *(ptr_u *)v1;
    v4 = v3->f0x8_64 & v2;
    v5 = (void *)v3 + 16 + v4 * 80;
    if (v5->f0x0_64 == -2 || v5->f0x8_64 != v4) {
        return;
    }
    v6 = v4;
    v7 = 0xffffffffffffffff;
    for (;;) {
        if (v5->f0x8_64 == v4) {
            v8 = (void *)v5 + 16;
            if ((uint8_t)sub_1415f9a20(v8, a2) != 0) {
                if (v6 != a1->f0x8_64) break;
                v9 = v5->f0x0_64;
                if (v4 != v6) {
                    *(uint64_u *)(*(uint64_u *)v1 + v7 * 80 + 16) = v9;
                } else if (v9 != -1) {
                    v10 = v9 * 80 + *(uint64_u *)v1;
                    sub_1415fad00(v5);
                    v11 = (struct s_1415f9b40_33 *)(v10 + 16);
                    v5->f0x0_64 = v11->f0x0_64;
                    v5->f0x8_64 = *(uint64_u *)(v10 + 24);
                    sub_1415fa030(v8, v10 + 32);
                    a1->f0x8_64 = a1->f0x8_64 - 1;
                    v5 = v11;
                }
                sub_1415fad00(v5);
                v12 = *(ptr_u *)v1;
                v12->f0x0_64 = v12->f0x0_64 - 1;
                break;
            }
        }
        v13 = v5->f0x0_64;
        if (v13 == -1) break;
        v5 = (struct s_1415f9b40_33 *)(*(uint64_u *)v1 + 16 + v13 * 80);
        v7 = v6;
        v6 = v13;
    }
    return;
}
