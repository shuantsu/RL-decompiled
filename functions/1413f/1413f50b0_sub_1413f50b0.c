/* sub_1413f50b0 @ 0x1413f50b0
 * 281 bytes, 22 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f5177 sub_14135f700
 *   0x1413f518a sub_1413f5570
 *   0x1413f51ac sub_14135f700
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413f50b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f50b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f50b0_32) == 16, "");

struct s_1413f50b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f50b0_33) == 32, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f50b0 sub_1413f50b0 (281 bytes)
// likely: that there is no result (heuristic)
void sub_1413f50b0(void *a1, void *a2)
{
    struct s_1413f50b0_32 *v1, *v13;
    uint64_t v2, v3, v5, v7, v8, v9, v14;
    void *v4;
    struct s_1413f50b0_33 *v6, *v11;
    struct s_14135f700_0 *v10, *v12;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = 8;
    v3 = 5381;
    do {
        v3 = v3 * 0x1003f + *(uint8_t *)(a2 + v2 - 1);
        v2 = v2 - 1;
    } while (v2 != 0);
    v4 = (void *)v1 + 16;
    v5 = v1->f0x8_64 & v3;
    v6 = v4 + (v5 << 5);
    if (v6->f0x0_64 == -2 || v6->f0x8_64 != v5) {
        return;
    }
    v7 = v5;
    v8 = 0xffffffffffffffff;
    for (;;) {
        if (v6->f0x8_64 == v5) {
            if (v6->f0x10_64 == *(uint64_u *)a2) {
                v9 = v6->f0x0_64;
                if (v5 != v7) {
                    *(uint64_u *)((void *)v1 + (v8 << 5) + 16) = v9;
                } else if (v9 != -1) {
                    v10 = (struct s_14135f700_0 *)v6->f0x18_64;
                    if (v10 != NULL) {
                        sub_14135f700(v10);
                    }
                    v11 = (void *)v1 + (v9 << 5) + 16;
                    v6->f0x0_64 = 0xfffffffffffffffe;
                    sub_1413f5570(v6, v11);
                    v6 = v11;
                }
                v12 = (struct s_14135f700_0 *)v6->f0x18_64;
                if (v12 != NULL) {
                    sub_14135f700(v12);
                }
                v6->f0x0_64 = 0xfffffffffffffffe;
                v13 = *(ptr_u *)a1;
                v13->f0x0_64 = v13->f0x0_64 - 1;
                break;
            }
        }
        v14 = v6->f0x0_64;
        if (v14 == -1) break;
        v6 = v4 + (v14 << 5);
        v8 = v7;
        v7 = v14;
    }
    return;
}
