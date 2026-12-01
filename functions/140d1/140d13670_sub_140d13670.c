/* sub_140d13670 @ 0x140d13670
 * 350 bytes, 14 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f1fd0
 * calls:
 *   0x140d136a0 sub_140d22c80
 *   0x140d1371a sub_1402d3fe0
 *   0x140d13743 sub_140d137d0
 *   0x140d13776 sub_140324c10
 *   0x140d13793 memcpy (import)
 *   0x140d137b2 sub_140d22c80
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d13670(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d13670_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d13670_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d13670_0) == 12, "");

struct s_140d13670_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d13670_1) == 12, "");

// 0x140d13670 sub_140d13670 (350 bytes)
// likely: that there is no result (heuristic)
void sub_140d13670(struct s_140d13670_0 *a1, struct s_140d13670_1 *a2)
{
    int32_t v1, v2, v5, v12, v15, v16, v17;
    uint32_t v3;
    uint64_t v4, v6, v7, v14;
    void *v8, *v9, *v10, *v11, *v13;

    if ((void *)a1 == a2) {
        return;
    }
    v1 = a2->f0x8_32;
    if (v1 < 1) {
        sub_140d22c80(a1, 0);
    } else {
        sub_140d22c80(a1, (uint32_t)v1);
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
            *(uint128_u *)v6 = 0;
            *(uint128_u *)(v6 + 16) = 0;
            *(uint128_u *)(v6 + 32) = 0;
            v8 = (void *)(v6 + 48);
            *(uint128_u *)v8 = 0;
            v9 = (void *)(v6 + 64);
            *(uint64_u *)v9 = 0;
            *(uint64_u *)v6 = *(uint64_u *)v7;
            *(uint128_u *)(v6 + 8) = *(uint128_u *)(v7 + 8);
            *(uint128_u *)(v6 + 24) = *(uint128_u *)(v7 + 24);
            *(uint64_u *)(v6 + 40) = *(uint64_u *)(v7 + 40);
            sub_1402d3fe0(v8, v7 + 48);
            *(uint8_t *)v9 = *(uint8_t *)(v7 + 64);
            *(uint8_t *)(v6 + 65) = *(uint8_t *)(v7 + 65);
            v10 = (void *)(v6 + 72);
            *(uint64_u *)v10 = 0;
            *(uint64_u *)(v6 + 80) = 0;
            sub_140d137d0(v10, v7 + 72);
            v11 = (void *)(v6 + 88);
            v12 = *(uint32_u *)(v7 + 96);
            *(uint64_u *)v11 = 0;
            v13 = (void *)(v6 + 96);
            *(uint32_u *)v13 = v12;
            *(uint32_u *)(v6 + 100) = v12;
            v14 = *(uint64_u *)v11;
            if (v14 != 0 || v12 >= 1) {
                v14 = sub_140324c10(v14, (uint32_t)(v12 << 1), 8) /* likely */;
                *(uint64_u *)v11 = v14;
            }
            v15 = *(uint32_u *)v13;
            if (v15 != 0) {
                memcpy(v14, *(uint64_u *)(v7 + 88), (int64_t)v15 << 1) /* likely */;
            }
            v16 = v5 + 1;
            v17 = a2->f0x8_32;
            v4 = v4 + 104;
            v5 = v16;
        } while (v5 < v17);
        v3 = v17;
        a1->f0x8_32 = v3;
    }
    return;
}
