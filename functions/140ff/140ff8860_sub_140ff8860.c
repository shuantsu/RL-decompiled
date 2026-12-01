/* sub_140ff8860 @ 0x140ff8860
 * 273 bytes, 19 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff88e7 sub_140fa60f0
 *   0x140ff891b memmove (import)
 *   0x140ff892f sub_140fa60f0
 * structure: 12 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ff8860(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa60f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140ff8860_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff8860_0) == 16, "");

// 0x140ff8860 sub_140ff8860 (273 bytes)
// likely: that there is no result (heuristic)
void sub_140ff8860(struct s_140ff8860_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v8, v9, v11, v12;
    void *v3;
    uint64_t v4, v10, v13, v14;
    int32_t v5;
    bool v7;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x0_64;
        v4 = v1;
        v2 = 0;
        do {
            v5 = ((uint32_t)v4 >> 1) + v2;
            v6 = *(uint32_u *)(v3 + ((int64_t)v5 << 2));
            if (v6 == a2) {
                return;
            }
            v7 = v6 >= a2;
            v2 = v7 ? v2 : (uint32_t)(v5 + 1);
            v8 = (v7 ? (uint32_t)v4 : (uint32_t)(v4 - 1)) >> 1;
            v4 = v8;
        } while (v8 != 0);
    }
    v9 = a1->f0xc_32;
    if (a1->f0x0_64 + ((int64_t)(int32_t)v2 << 2) == 0) {
        if (v1 >= v9) {
            if ((uint8_t)sub_140fa60f0(a1) == 0) {
                v10 = 0;
                goto L_b15;
            }
        }
        if (v1 >= a1->f0xc_32) {
            v10 = 0;
        } else {
            v11 = a1->f0x8_32;
            a1->f0x8_32 = v11 + 1;
            v10 = a1->f0x0_64 + ((uint64_t)v11 << 2);
        }
    } else {
        if (v1 >= v9) {
            if ((uint8_t)sub_140fa60f0(a1) == 0) {
                v10 = 0;
                goto L_b15;
            }
        }
        if (v1 >= a1->f0xc_32) {
            v10 = 0;
        } else {
            v12 = a1->f0x8_32;
            v13 = (uint64_t)v2 << 2;
            v14 = a1->f0x0_64 + v13;
            if (v2 < v12) {
                memmove(v14 + 4, v14, (v12 - v2) << 2) /* likely */;
            }
            a1->f0x8_32 = a1->f0x8_32 + 1;
            v10 = v13 + a1->f0x0_64;
        }
    }
L_b15:
    if (v10 == 0) {
        return;
    }
    *(uint32_u *)v10 = a2;
    return;
}
