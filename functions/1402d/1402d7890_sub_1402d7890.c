/* sub_1402d7890 @ 0x1402d7890
 * 446 bytes, 29 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d78f0 sub_140324c10
 *   0x1402d7969 sub_140324c10
 *   0x1402d7a2b memmove (import)
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a67c50 g_141a67c50 read|addr|indexed 1
 * interface:
 *   signature: void sub_1402d7890(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d7890_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d7890_0) == 12, "");

struct s_1402d7890_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d7890_1) == 16, "");

// 0x1402d7890 sub_1402d7890 (446 bytes)
// likely: that there is no result (heuristic)
void sub_1402d7890(struct s_1402d7890_0 *a1, struct s_1402d7890_1 *a2)
{
    int32_t v1, v2, v4, v5, v7, v8, v12, v18, v19;
    uint64_t v3, v6, v9;
    void *v10, *v11, *v16, *v17;
    uint8_t v13, v14, v15;
    uint32_t v20, v21;

    v1 = a1->f0x8_32;
    if (((uint32_t)(v1 + 3) & 0xfffffffc) != (uint32_t)v1) {
        return;
    }
    a2->f0x8_32 = 0;
    v2 = v1 / 4 * 3;
    if (a2->f0xc_32 != (uint32_t)v2) {
        a2->f0xc_32 = v2;
        v3 = a2->f0x0_64;
        if (v3 != 0 || v2 >= 1) {
            a2->f0x0_64 = sub_140324c10(v3, (uint32_t)v2, 8) /* likely */;
        }
    }
    v4 = a2->f0xc_32;
    v5 = a2->f0x8_32 + v2;
    a2->f0x8_32 = v5;
    if (v5 > v4) {
        if (v5 < 1) {
            v6 = 0;
        } else if (v4 != 0 || v5 > 4) {
            v7 = v5 * 3 / 8;
            if (v7 > 2147483647 - v5) {
                v6 = 0x7fffffff;
            } else {
                v8 = v5 + v7;
                if (v8 < 1 || 2147483647 - v8 >= 16) {
                    v6 = (uint32_t)(v8 + 16);
                } else {
                    v6 = 0x7fffffff;
                }
            }
        } else {
            v6 = 4;
        }
        a2->f0xc_32 = v6;
        v9 = a2->f0x0_64;
        if (v9 != 0 || (int32_t)v6 >= 1) {
            a2->f0x0_64 = sub_140324c10(v9, v6, 8) /* likely */;
        }
    }
    v10 = (void *)a2->f0x0_64;
    v11 = (void *)a1->f0x0_64;
    if (v1 >= 1) {
        v12 = 0;
        do {
            v13 = *(uint8_t *)(g_141a67c50 + *(uint8_t *)(v11 + 1));
            v14 = *(uint8_t *)(g_141a67c50 + *(uint8_t *)(v11 + 2));
            v15 = *(uint8_t *)(g_141a67c50 + *(uint8_t *)(v11 + 3));
            *(uint8_t *)v10 = ((v13 >> 4) & 3) | (*(uint8_t *)(g_141a67c50 + *(uint8_t *)v11) << 2);
            v16 = v10 + 1;
            if (v14 == 99) {
                v10 = v16;
                break;
            }
            *(uint8_t *)v16 = ((v14 >> 2) & 0xf) | (v13 << 4);
            v17 = v10 + 2;
            if (v15 == 99) {
                v10 = v17;
                break;
            }
            v18 = v12 + 4;
            *(uint8_t *)v17 = (v15 & 0x3f) | (v14 << 6);
            v10 = v10 + 3;
            v11 = v11 + 4;
            v12 = v18;
        } while (v12 < v1);
    }
    v19 = (uint32_t)(uint64_t)v10 - a2->f0x0_32;
    if (v19 < v2) {
        v20 = v2 - v19;
        v21 = a2->f0x8_32 - v20;
        if (v21 != (uint32_t)v19) {
            memmove(v19 + a2->f0x0_64, v2 + a2->f0x0_64, (int64_t)(int32_t)(v21 - v19)) /* likely */;
        }
        a2->f0x8_32 = a2->f0x8_32 - v20;
    }
    return;
}
