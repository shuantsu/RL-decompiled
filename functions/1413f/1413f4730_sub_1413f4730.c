/* sub_1413f4730 @ 0x1413f4730
 * 242 bytes, 19 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f4773 sub_1413f4670
 *   0x1413f47c1 sub_14135f690
 *   0x1413f47e0 (indirect)
 *   0x1413f480d (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413f4730(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f690_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f4730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f4730_0) == 40, "");

// 0x1413f4730 sub_1413f4730 (242 bytes)
// likely: that there is no result (heuristic)
void sub_1413f4730(struct s_1413f4730_0 *a1, uint64_t a2, struct s_14135f690_0 *a3)
{
    uint64_t v1, v2, v3, v5, v6, v10;
    void *v4, *v7, *v9, *v11, *v13;
    uint32_t v8, v12;

    v1 = (uint32_t)a2;
    if (v1 >= a1->f0x20_64) {
        v2 = a1->f0x20_64;
        v3 = (uint32_t)(a2 + 1);
        sub_1413f4670((void *)a1 + 24, (void *)a1 + 24, v3);
        if (v3 > v2) {
            v4 = (void *)(a1->f0x18_64 + (v2 << 3));
            if (v3 != v2) {
                v5 = v3 - v2;
                do {
                    if (v4 != NULL) {
                        *(uint64_u *)v4 = 0;
                    }
                    v4 = v4 + 8;
                    v5 = v5 - 1;
                } while (v5 != 0);
            }
        }
    }
    v6 = a1->f0x18_64 + (v1 << 3);
    if (a3 == NULL) {
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            v8 = *(uint32_u *)v7;
            *(uint32_u *)v7 = v8 - 1;
            if (v8 == 1) {
                v9 = *(ptr_u *)&g_14251f348;
                VCALL(v9, 12)(v9, v7) /* likely */;
            }
        }
        *(uint64_u *)v6 = 0;
        return;
    }
    v10 = sub_14135f690(a3);
    v11 = *(ptr_u *)v6;
    if (v11 != NULL) {
        v12 = *(uint32_u *)v11;
        *(uint32_u *)v11 = v12 - 1;
        if (v12 == 1) {
            v13 = *(ptr_u *)&g_14251f348;
            VCALL(v13, 12)(v13, v11) /* likely */;
        }
    }
    *(uint64_u *)v6 = v10;
    return;
}
