/* sub_1406e19d0 @ 0x1406e19d0
 * 394 bytes, 22 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e1af5 sub_14041f080
 *   0x1406e1b37 sub_140324c10
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1406e19d0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404124f0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1406e19d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e19d0_0) == 256, "");

// 0x1406e19d0 sub_1406e19d0 (394 bytes)
// likely: the result (heuristic)
int32_t sub_1406e19d0(struct s_1406e19d0_0 *a1)
{
    int32_t v1, v9, v10, v20, v21;
    void *v2;
    uint64_t v3, v4, v5, v6, v7, v11, v12, v13, v14, v19, v23;
    uint32_t v8, v18, v22;
    float v15, v16, v17;

    v1 = a1->f0xf8_32;
    v2 = (void *)a1 + 48;
    if (v1 >= 1) {
        v3 = 0;
        v4 = (int64_t)(v1 - 1) * 12;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = v1;
        do {
            v11 = a1->f0xf0_64;
            v12 = (v11 == 0 ? (uint64_t)v2 : 0) | v11;
            v13 = v3 + v12;
            v14 = v4 + v12;
            v15 = *(float_u *)v13 - *(float_u *)v14;
            if (v15 > -0.002f) {
                if (0.002f > v15) {
                    v16 = *(float_u *)(v13 + 4) - *(float_u *)(v14 + 4);
                    if (v16 > -0.002f && 0.002f > v16) {
                        v17 = *(float_u *)(v13 + 8) - *(float_u *)(v14 + 8);
                        if (v17 > -0.002f && 0.002f > v17) goto continue_b11;
                    }
                }
            }
            if (v5 != v6) {
                v18 = *(uint32_u *)(v13 + 8);
                v19 = v7 + v12;
                *(uint64_u *)v19 = *(uint64_u *)v13;
                *(uint32_u *)(v19 + 8) = v18;
                v10 = a1->f0xf8_32;
            }
            v4 = v7;
            v5 = v5 + 1;
            v7 = v7 + 12;
            v8 = v8 + 1;
        continue_b11:
            v20 = v9 + 1;
            v3 = v3 + 12;
            v6 = v6 + 1;
            v9 = v20;
        } while (v9 < v10);
        if ((int32_t)v8 >= 3) {
            v21 = a1->f0xf8_32;
            if ((int32_t)v8 >= v21) {
                return a1->f0xf8_32;
            }
            sub_14041f080(v2, v8, v21 - v8, 1);
            return a1->f0xf8_32;
        }
    }
    v22 = a1->f0xfc_32;
    a1->f0xf8_32 = 0;
    if (v22 == 0) {
        return a1->f0xf8_32;
    }
    a1->f0xfc_32 = 0;
    v23 = a1->f0xf0_64;
    if (v23 == 0) {
        return a1->f0xf8_32;
    }
    a1->f0xf0_64 = sub_140324c10(v23, 0, 8) /* likely */;
    return a1->f0xf8_32;
}
