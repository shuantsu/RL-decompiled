/* sub_14169edb0 @ 0x14169edb0
 * 244 bytes, 14 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169edd3 sub_1416a5930
 *   0x14169ee78 sub_1416a5930
 * structure: 7 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14169edb0(i64 a0@rcx, i16 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416a04a0_33 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14169edb0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169edb0_3) == 80, "");

// 0x14169edb0 sub_14169edb0 (244 bytes)
// likely: that there is no result (heuristic)
void sub_14169edb0(void *a1, uint64_t a2, uint32_t a3, struct s_14169edb0_3 *a4, uint64_t a5)
{
    void *v1, *v4, *v5, *v6, *v9, *v10;
    uint64_t v2, v3;
    uint32_t v7, v11;
    uint16_t v8, v12;

    v1 = (void *)a5;
    v2 = sub_1416a5930(a1, a3);
    if (v2 == 0) {
        return;
    }
    do {
        v3 = a4->f0x48_64;
        if ((uint64_t)v1 >= v3) {
            v4 = v1;
        } else {
            v5 = (void *)a4->f0x28_64;
            v4 = v1;
            for (;;) {
                v6 = v4 + 1;
                v7 = ((uint32_t)*(uint8_t *)v4 << 8) | *(uint8_t *)v6;
                if (v7 + (uint64_t)v5 == v2 + 1) break;
                v4 = v4 + 2;
                if ((uint64_t)v4 >= v3) goto L_b8;
            }
            v8 = v7 + (uint32_t)a2;
            *(uint8_t *)v4 = (uint8_t)(v8 >> 8);
            *(uint8_t *)v6 = v8;
        }
    L_b8:
        if ((uint64_t)v4 < a4->f0x48_64) goto continue_14169ee72;
        v9 = (void *)(v2 + 2);
        v10 = (void *)(v2 + 1);
        v11 = ((uint32_t)*(uint8_t *)v10 << 8) | *(uint8_t *)v9;
        if (v11 + a4->f0x28_64 >= (uint64_t)a1) {
            v12 = v11 + (uint32_t)a2;
            *(uint8_t *)v10 = (uint8_t)(v12 >> 8);
            *(uint8_t *)v9 = v12;
        }
    continue_14169ee72:
        v2 = sub_1416a5930(v2 + 3, a3);
    } while (v2 != 0);
    return;
}
