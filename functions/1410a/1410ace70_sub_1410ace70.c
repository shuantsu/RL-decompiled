/* sub_1410ace70 @ 0x1410ace70
 * 224 bytes, 19 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410acf26 memmove (import)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410ace70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410ace70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ace70_0) == 52, "");

struct s_1410ace70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ace70_1) == 36, "");

struct s_1410ace70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ace70_32) == 36, "");

// 0x1410ace70 sub_1410ace70 (224 bytes)
// likely: that there is no result (heuristic)
void sub_1410ace70(struct s_1410ace70_0 *a1, struct s_1410ace70_1 *a2)
{
    uint32_t v1, v3, v4, v8, v11;
    void *v2, *v9;
    uint64_t v5, v12, v13, v15, v16;
    int32_t v6, v7, v14, v18, v19;
    struct s_1410ace70_32 *v10;
    bool v17;

    v1 = a1->f0x30_32;
    v2 = (void *)a1->f0x28_64;
    v3 = a2->f0x20_32;
    v4 = v1 - 1;
    v5 = 0;
    for (;;) {
        v6 = v4 - (uint32_t)v5;
        if (v6 > -1) {
            v7 = v6;
        } else {
            v7 = v6 + 1;
        }
        v8 = (uint32_t)(v7 >> 1) + v5;
        v9 = v2 + ((uint64_t)v8 << 3);
        v10 = *(ptr_u *)v9;
        v11 = v10->f0x20_32;
        if (v3 >= v11) {
            if (v3 <= v11) {
                v12 = v10->f0x0_64;
                v13 = a2->f0x0_64;
                if (v13 > v12) {
                    v14 = 0xffffffff;
                    goto continue_b13;
                }
                if (v13 >= v12) {
                    v15 = v10->f0x8_64;
                    v16 = a2->f0x8_64;
                    if (v16 < v15) {
                        v14 = 0xffffffff;
                        goto continue_b13;
                    }
                    if (v16 <= v15) {
                        if (v8 + 1 < v1) {
                            memmove(v9, v9 + 8, (uint32_t)(((uint64_t)(v1 - v8) << 3) - 8)) /* likely */;
                        }
                        a1->f0x30_32 = a1->f0x30_32 - 1;
                        break;
                    }
                }
            }
            v14 = 1;
        } else {
            v14 = 0xffffffff;
        }
    continue_b13:
        v17 = v14 > -1;
        v18 = v17 ? v4 : v8 - 1;
        v19 = v17 ? v8 + 1 : (uint32_t)v5;
        if (v19 > v18) break;
        v4 = v18;
        v5 = (uint32_t)v19;
    }
    a2->f0x20_32 = 0xffffffff;
    return;
}
