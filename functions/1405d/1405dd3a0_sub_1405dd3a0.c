/* sub_1405dd3a0 @ 0x1405dd3a0
 * 272 bytes, 19 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405dd43c sub_1402d7bd0
 *   0x1405dd45b sub_140324c10
 *   0x1405dd472 memmove (import)
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405dd3a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405dd3a0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1405dd3a0_0) == 16, "");

struct s_1405dd3a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dd3a0_1) == 208, "");

// 0x1405dd3a0 sub_1405dd3a0 (272 bytes)
// likely: that there is no result (heuristic)
void sub_1405dd3a0(struct s_1405dd3a0_0 *a1, struct s_1405dd3a0_1 *a2)
{
    int32_t v1, v4, v5, v10, v12, v13;
    uint64_t v2, v3, v6, v9;
    uint8_t v7, v8;
    uint32_t v11;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = (uint32_t)v1;
    v4 = 0;
    v5 = 1;
    do {
        v6 = a1->f0x0_64;
        v7 = *(uint8_t *)(v6 + v2);
        if (v7 != 0) {
            v8 = *(uint8_t *)(a2->f0xc8_64 + (uint64_t)v7 * 80 + 64);
            v9 = (int32_t)v3 + v6;
            if (v6 < v9) {
                do {
                    if (*(uint8_t *)v6 == v8) {
                        if ((uint32_t)v6 - a1->f0x0_32 != -1) goto L_b14;
                        break;
                    }
                    v6 = v6 + 1;
                } while (v6 < v9);
                v6 = a1->f0x0_64;
            }
            v10 = a1->f0xc_32;
            v11 = v3 + 1;
            a1->f0x8_32 = v11;
            if ((int32_t)v11 > v10) {
                v12 = (uint32_t)sub_1402d7bd0(v11, (uint32_t)v10, 1);
                a1->f0xc_32 = v12;
                v6 = a1->f0x0_64;
                if (v6 != 0 || v12 >= 1) {
                    v6 = sub_140324c10(v6, (uint32_t)v12, 8) /* likely */;
                    a1->f0x0_64 = v6;
                }
            }
            memmove(v5 + v6, v2 + v6, (int64_t)(int32_t)((uint32_t)v3 - v4)) /* likely */;
            *(uint8_t *)(v2 + a1->f0x0_64) = v8;
            goto continue_b15;
        }
    L_b14:
        v4 = v4 + 1;
        v2 = v2 + 1;
        v5 = v5 + 1;
    continue_b15:
        v13 = a1->f0x8_32;
        v3 = (uint32_t)v13;
    } while (v4 < v13);
    return;
}
