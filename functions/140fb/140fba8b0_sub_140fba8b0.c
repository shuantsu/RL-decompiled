/* sub_140fba8b0 @ 0x140fba8b0
 * 229 bytes, 14 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fba8b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fba8b0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140fba8b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fba8b0_0) == 144, "");

// 0x140fba8b0 sub_140fba8b0 (229 bytes)
// likely: that there is no result (heuristic)
void sub_140fba8b0(struct s_140fba8b0_0 *a1, void *a2)
{
    void *v1;
    bool v2;
    uint8_t v3, v9;
    uint64_t v4, v6, v8, v10;
    uint32_t v5, v11;
    float v7, v12;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x88_64;
    shadow_0 = 0;
    v2 = v1 == NULL;
    if (!v2) {
        v3 = *(uint8_t *)v1;
        v4 = 0;
        do {
            v5 = v4 + 1;
            if (*(uint8_t *)(v1 + v5) == 62) {
                v6 = (((uint64_t)v3 + 4) & 0xfffffffc) + (uint64_t)v1 + (v4 << 2);
                v7 = *(float_u *)(v6 != 0 ? v6 : (uint64_t)&shadow_0);
                shadow_0 = 0x43480000;
                goto L_b5;
            }
            v4 = v5;
        } while (v5 < v3);
    }
    shadow_0 = 0x43480000;
    if (v2) {
        v8 = 0;
        v7 = 0.0f;
    } else {
        v7 = 0.0f;
    L_b5:
        v9 = *(uint8_t *)v1;
        v10 = 0;
        for (;;) {
            v11 = v10 + 1;
            if (*(uint8_t *)(v1 + v11) == 63) break;
            if (v11 >= v9) {
                v8 = 0;
                goto L_b11;
            }
            v10 = v11;
        }
        v8 = (((uint64_t)v9 + 4) & 0xfffffffc) + (uint64_t)v1 + (v10 << 2);
    }
L_b11:
    v12 = *(float_u *)a2;
    if (v12 >= v7) {
        *(float_u *)a2 = f32_min_x86(v12, *(float_u *)(v8 != 0 ? v8 : (uint64_t)&shadow_0));
        return;
    }
    *(float_u *)a2 = v7;
    return;
}
