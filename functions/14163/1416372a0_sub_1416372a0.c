/* sub_1416372a0 @ 0x1416372a0
 * 224 bytes, 19 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141637332 (indirect)
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416372a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416372a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416372a0_32) == 16, "");

// 0x1416372a0 sub_1416372a0 (224 bytes)
// likely: that there is no result (heuristic)
void sub_1416372a0(void *a1, uint64_t a2, fn_t a3)
{
    struct s_1416372a0_32 *v1;
    uint64_t v2, v4, v7, v11;
    void *v3, *v6, *v8, *v9, *v10, *v12;
    uint128_t v5;
    uint8_t local_18[16];

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = (void *)v1 + 16;
        v4 = 0;
        while (*(uint64_u *)v3 == -2) {
            v4 = v4 + 1;
            if (v4 > v2) break;
            v3 = v3 + 40;
        }
        *(ptr_u *)local_18 = a1;
        *(uint64_u *)&local_18[8] = v4;
        v5 = *(uint128_u *)local_18;
    } else {
        v5 = 0;
    }
    *(uint128_u *)local_18 = v5;
    v6 = *(ptr_u *)local_18;
    v7 = *(uint64_u *)&local_18[8];
    while (v6 != NULL) {
        v8 = *(ptr_u *)v6;
        if (v8 == NULL || (int64_t)v7 > *(int64_u *)(v8 + 8)) break;
        v9 = v8 + (((v7 << 2) + 6 + v7) << 3);
        if (*(uint64_u *)v9 != 0) {
            a3(a2, v9) /* likely */;
        }
        v10 = *(ptr_u *)v6;
        v11 = *(uint64_u *)(v10 + 8);
        if ((int64_t)v7 > (int64_t)v11) continue;
        v7 = v7 + 1;
        if (v7 > v11) continue;
        v12 = v10 + (((v7 << 2) + 2 + v7) << 3);
        while (*(uint64_u *)v12 == -2) {
            v7 = v7 + 1;
            if (v7 > v11) break;
            v12 = v12 + 40;
        }
    }
    return;
}
