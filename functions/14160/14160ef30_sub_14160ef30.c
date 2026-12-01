/* sub_14160ef30 @ 0x14160ef30
 * 257 bytes, 21 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160efdf sub_14137b5a0
 *   0x14160eff2 sub_141612160
 *   0x14160f00f sub_14137b5a0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14160ef30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14160ef30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160ef30_32) == 16, "");

struct s_14160ef30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14137b5a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160ef30_33) == 24, "");

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14160ef30 sub_14160ef30 (257 bytes)
// likely: that there is no result (heuristic)
void sub_14160ef30(void *a1, void *a2)
{
    struct s_14160ef30_32 *v1, *v15;
    uint64_t v2, v3, v4, v7, v8, v9, v10, v11, v16;
    void *v5;
    struct s_14160ef30_33 *v6, *v13;
    struct s_14137b5a0_0 *v12, *v14;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)a2;
    v3 = v1->f0x8_64;
    v4 = v3 & v2;
    v5 = (void *)v1 + 16;
    v6 = v5 + (v4 << 5);
    if (v6->f0x0_64 == -2) {
        return;
    }
    if ((v6->f0x8_64 & v3) != v4) {
        return;
    }
    v7 = v1->f0x8_64;
    v8 = v4;
    v9 = 0xffffffffffffffff;
    for (;;) {
        v10 = v6->f0x8_64;
        if ((v10 & v7) == v4 && v10 == v2) {
            v11 = v6->f0x0_64;
            if (v4 != v8) {
                *(uint64_u *)((void *)v1 + (v9 << 5) + 16) = v11;
            } else if (v11 != -1) {
                v12 = (struct s_14137b5a0_0 *)v6->f0x10_64;
                if (v12 != NULL) {
                    sub_14137b5a0(v12);
                }
                v13 = (void *)v1 + (v11 << 5) + 16;
                v6->f0x0_64 = 0xfffffffffffffffe;
                sub_141612160(v6, v13);
                v6 = v13;
            }
            v14 = (struct s_14137b5a0_0 *)v6->f0x10_64;
            if (v14 != NULL) {
                sub_14137b5a0(v14);
            }
            v6->f0x0_64 = 0xfffffffffffffffe;
            v15 = *(ptr_u *)a1;
            v15->f0x0_64 = v15->f0x0_64 - 1;
            break;
        }
        v16 = v6->f0x0_64;
        if (v16 == -1) break;
        v6 = v5 + (v16 << 5);
        v9 = v8;
        v8 = v16;
    }
    return;
}
