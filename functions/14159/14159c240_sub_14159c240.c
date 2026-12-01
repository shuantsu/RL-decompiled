/* sub_14159c240 @ 0x14159c240
 * 253 bytes, 23 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159c265 (indirect)
 *   0x14159c27d sub_141639740
 *   0x14159c2bb sub_141543270
 *   0x14159c307 sub_141543270
 *   0x14159c32d sub_141543270
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14159c240(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14159c240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14159c240_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c240_0) == 104, "");

struct s_14159c240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c240_32) == 110, "");

struct s_141639740_0; /* likely: accessed elsewhere (types.h) */

struct s_14159c240_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c240_33) == 36, "");

// 0x14159c240 sub_14159c240 (253 bytes)
// likely: that there is no result (heuristic)
void sub_14159c240(struct s_14159c240_0 *a1, void *a2, void *a3)
{
    struct s_14159c240_32 *v1;
    struct s_141639740_0 *v2;
    void *v3;
    uint64_t v4;
    struct s_14159c240_33 *v5, *v6, *v8;
    uint32_t v7, v9, v10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14159c240_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
        v4 = VCALL(v3, 5)(v3, v1) /* likely */;
        if (v4 == 0) {
            v2 = NULL;
        } else {
            v2 = (struct s_141639740_0 *)(v4 - 72);
        }
    }
    sub_141639740(v2, &shadow_0, a3);
    v5 = (struct s_14159c240_33 *)shadow_0;
    if (v5 != NULL) {
        if ((void *)&shadow_0 != a2) {
            v5->f0x20_32 = v5->f0x20_32 + 1;
            v5->f0x20_32 = v5->f0x20_32 & 0x8fbfffff;
            v6 = *(ptr_u *)a2;
            if (v6 != NULL) {
                if (((uint8_t)(uint64_t)v6 & 1) == 0) {
                    v7 = v6->f0x20_32;
                    if ((v7 & 0x3fffff) != 0) {
                        v6->f0x20_32 = v7 - 1;
                        sub_141543270(v6);
                    }
                } else {
                    *(ptr_u *)a2 = (void *)v6 - 1;
                }
            }
            v5 = (struct s_14159c240_33 *)shadow_0;
            *(ptr_u *)a2 = v5;
        }
    } else {
        v8 = *(ptr_u *)a2;
        if (v8 == NULL) {
            return;
        }
        if (((uint8_t)(uint64_t)v8 & 1) == 0) {
            v9 = v8->f0x20_32;
            if ((v9 & 0x3fffff) != 0) {
                v8->f0x20_32 = v9 - 1;
                sub_141543270(v8);
                v5 = (struct s_14159c240_33 *)shadow_0;
            }
            *(uint64_u *)a2 = 0;
        } else {
            *(ptr_u *)a2 = (void *)v8 - 1;
            *(ptr_u *)a2 = v5;
        }
    }
    if (v5 == NULL || ((uint8_t)(uint64_t)v5 & 1) != 0) {
        return;
    }
    v10 = v5->f0x20_32;
    if ((v10 & 0x3fffff) == 0) {
        return;
    }
    v5->f0x20_32 = v10 - 1;
    sub_141543270(v5);
    return;
}
