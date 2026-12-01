/* sub_140d137d0 @ 0x140d137d0
 * 295 bytes, 18 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d13800 sub_1403f5890
 *   0x140d13853 sub_140324c10
 *   0x140d1386f memcpy (import)
 *   0x140d1389f sub_140324c10
 *   0x140d138bc memcpy (import)
 *   0x140d138db sub_1403f5890
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d137d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3400_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140d137d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d137d0_0) == 12, "");

struct s_140d137d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d137d0_1) == 12, "");

// 0x140d137d0 sub_140d137d0 (295 bytes)
// likely: that there is no result (heuristic)
void sub_140d137d0(struct s_140d137d0_0 *a1, struct s_140d137d0_1 *a2)
{
    int32_t v1, v2, v5, v8, v11, v13, v16, v17, v18;
    uint32_t v3;
    uint64_t v4, v6, v7, v10, v15;
    void *v9, *v12, *v14;

    if ((void *)a1 == a2) {
        return;
    }
    v1 = a2->f0x8_32;
    if (v1 < 1) {
        sub_1403f5890(a1, 0);
    } else {
        sub_1403f5890(a1, (uint32_t)v1);
        v2 = a2->f0x8_32;
        if (v2 < 1) {
            v3 = v2;
            a1->f0x8_32 = v3;
            return;
        }
        v4 = 0;
        v5 = 0;
        do {
            v6 = a1->f0x0_64 + v4;
            v7 = a2->f0x0_64 + v4;
            v8 = *(uint32_u *)(v7 + 8);
            *(uint64_u *)v6 = 0;
            v9 = (void *)(v6 + 8);
            *(uint32_u *)v9 = v8;
            *(uint32_u *)(v6 + 12) = v8;
            if (v8 < 1) {
                v10 = 0;
            } else {
                v10 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
                *(uint64_u *)v6 = v10;
            }
            v11 = *(uint32_u *)v9;
            if (v11 != 0) {
                memcpy(v10, *(uint64_u *)v7, (int64_t)v11 << 1) /* likely */;
            }
            v12 = (void *)(v6 + 16);
            v13 = *(uint32_u *)(v7 + 24);
            *(uint64_u *)v12 = 0;
            v14 = (void *)(v6 + 24);
            *(uint32_u *)v14 = v13;
            *(uint32_u *)(v6 + 28) = v13;
            v15 = *(uint64_u *)v12;
            if (v15 != 0 || v13 >= 1) {
                v15 = sub_140324c10(v15, (uint32_t)(v13 << 1), 8) /* likely */;
                *(uint64_u *)v12 = v15;
            }
            v16 = *(uint32_u *)v14;
            if (v16 != 0) {
                memcpy(v15, *(uint64_u *)(v7 + 16), (int64_t)v16 << 1) /* likely */;
            }
            v17 = v5 + 1;
            v18 = a2->f0x8_32;
            v4 = v4 + 32;
            v5 = v17;
        } while (v5 < v18);
        v3 = v18;
        a1->f0x8_32 = v3;
    }
    return;
}
