/* sub_1405e0fd0 @ 0x1405e0fd0
 * 225 bytes, 18 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405e1038 (indirect)
 *   0x1405e108a sub_140324820
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1405e0fd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405e0fd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405e0fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e0fd0_0) == 420, "");

struct s_1405e0fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e0fd0_32) == 152, "");

// 0x1405e0fd0 sub_1405e0fd0 (225 bytes)
// likely: the result (heuristic)
uint64_t sub_1405e0fd0(struct s_1405e0fd0_0 *a1, uint64_t a2)
{
    int32_t v1, v4, v6, v8, v10;
    void *v2, *v5, *v7;
    uint64_t v3, v9;
    uint64_t local_18;
    uint8_t local_10[8];

    if (a2 != 0) {
        local_18 = 0;
        *(uint64_u *)local_10 = 0;
        if ((int32_t)a1->f0x1a0_32 < 1) {
            v1 = 0;
            v2 = NULL;
        } else {
            v3 = 0;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(v3 + a1->f0x198_64);
                if (v5 != NULL) {
                    VCALL(v5, 85)(v5, &local_18) /* likely */;
                }
                v6 = v4 + 1;
                v3 = v3 + 8;
                v4 = v6;
            } while (v4 < (int32_t)a1->f0x1a0_32);
            v1 = *(uint32_u *)local_10;
            v2 = (void *)local_18;
        }
        if (v1 >= 1) {
            v7 = v2;
            v8 = 0;
            do {
                if (*(uint64_u *)(*(uint64_u *)v7 + 144) == a2) {
                    v9 = *(uint64_u *)(v2 + ((int64_t)v8 << 3));
                    goto L_b13;
                }
                v10 = v8 + 1;
                v7 = v7 + 8;
                v8 = v10;
            } while (v8 < v1);
        }
        v9 = 0;
    L_b13:
        *(uint64_u *)local_10 = 0;
        if (v2 != NULL) {
            sub_140324820(v2) /* likely */;
        }
    } else {
        v9 = 0;
    }
    return v9;
}
