/* sub_140821b10 @ 0x140821b10
 * 399 bytes, 18 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140821bba sub_14081d5d0
 *   0x140821bf9 memmove (import)
 *   0x140821c16 sub_1402d7bd0
 *   0x140821c45 sub_140324c10
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140821b10(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140821b10_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140821b10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1064];
    uint64_t f0x428_64; /* pointer */
    uint32_t f0x430_32;
    uint32_t f0x434_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140821b10_0) == 1080, "");

// 0x140821b10 sub_140821b10 (399 bytes)
// likely: that there is no result (heuristic)
void sub_140821b10(struct s_140821b10_0 *a1, float a2)
{
    uint64_t v1, v4, v5, v7, v9, v10;
    int32_t v2, v3, v6, v8, v13;
    void *v11;
    uint32_t v12;

    if ((int32_t)a1->f0x430_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 1;
    do {
        if (!(a2 > 0.0f)) {
            if (v2 < v3) {
                v4 = (int64_t)v2 * 408;
                v5 = (uint32_t)(v3 - v2);
                do {
                    sub_14081d5d0(a1->f0x428_64 + v4);
                    v4 = v4 + 408;
                    v5 = v5 - 1;
                } while (v5 != 0);
            }
            v6 = ~v2 + a1->f0x430_32;
            if (v6 != 0) {
                v7 = a1->f0x428_64;
                memmove(v7 + v1, (int64_t)v3 * 408 + v7, (int64_t)v6 * 408) /* likely */;
            }
            a1->f0x430_32 = a1->f0x430_32 - 1;
            v8 = (uint32_t)sub_1402d7bd0(a1->f0x430_32, a1->f0x434_32, 408);
            if ((uint32_t)v8 != a1->f0x434_32) {
                a1->f0x434_32 = v8;
                v9 = a1->f0x428_64;
                if (v9 != 0 || v8 >= 1) {
                    a1->f0x428_64 = sub_140324c10(v9, (uint32_t)(v8 * 408), 8) /* likely */;
                }
            }
            v2 = v2 - 1;
            v3 = v3 - 1;
            v1 = v1 - 408;
        } else {
            v10 = a1->f0x428_64 + v1;
            v11 = (void *)(v10 + 360);
            v12 = *(uint32_u *)v11;
            if (((uint8_t)v12 & 2) == 0) {
                *(float_u *)(v10 + 376) = a2;
                *(uint32_u *)v11 = v12 | 2;
                *(uint32_u *)(v10 + 368) = 0;
            }
        }
        v13 = v2 + 1;
        v1 = v1 + 408;
        v2 = v13;
        v3 = v3 + 1;
    } while (v2 < (int32_t)a1->f0x430_32);
    return;
}
