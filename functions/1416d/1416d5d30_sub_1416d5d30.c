/* sub_1416d5d30 @ 0x1416d5d30
 * 224 bytes, 12 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d5d88 (indirect)
 *   0x1416d5d95 sub_1416cf6b0
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416d5d30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416d5d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d5d30_0) == 488, "");

// 0x1416d5d30 sub_1416d5d30 (224 bytes)
// likely: that there is no result (heuristic)
void sub_1416d5d30(struct s_1416d5d30_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v7, v9;
    void *v2, *v3, *v4, *v6;
    int8_t v5;
    int64_t v8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (*(uint64_u *)a2 == (uint64_t)a3) {
        return;
    }
    v1 = a5;
    v2 = a3;
    do {
        v3 = *(ptr_u *)a2;
        v4 = (void *)a1 + ((uint64_t)*(uint8_t *)v3 << 2);
        v5 = *(uint8_t *)(v4 + 1000);
        if (v5 != 0) {
            if (v5 > (int64_t)(v1 - *(uint64_u *)a4)) break;
            v6 = v3 + 1;
            v7 = (uint64_t)v4 + 1001;
            v8 = v5;
        } else {
            v9 = ((fn_t)a1->f0x1d8_64)(a1->f0x1e0_64, v3, v2, (int64_t)v5) /* likely */;
            v8 = (int32_t)sub_1416cf6b0((uint32_t)v9, shadow_0);
            if (v8 > (int64_t)(v1 - *(uint64_u *)a4)) break;
            v2 = *(ptr_u *)a2;
            v6 = v2 + (int32_t)((uint32_t)*(uint8_t *)((void *)a1 + *(uint8_t *)v2 + 144) - 3);
            v7 = (uint64_t)shadow_0;
        }
        *(ptr_u *)a2 = v6;
        for (;;) {
            *(uint8_t *)*(uint64_u *)a4 = *(uint8_t *)v7;
            *(uint64_u *)a4 = *(uint64_u *)a4 + 1;
            if ((uint32_t)v8 != 1) {
                v7 = v7 + 1;
                v8 = (uint32_t)v8 - 1;
            } else {
                break;
            }
        }
    } while (*(uint64_u *)a2 != (uint64_t)a3);
    return;
}
