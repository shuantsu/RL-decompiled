/* sub_141640750 @ 0x141640750
 * 211 bytes, 16 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416407be strtod (import)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141640750(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141640750_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640750_1) == 36, "");

// 0x141640750 sub_141640750 (211 bytes)
// likely: the result (heuristic)
void *sub_141640750(void *a1, struct s_141640750_1 *a2, void *a3)
{
    uint32_t v1, v4, v6, v8, v9, v10;
    void *v2, *v3, *v7;
    uint8_t v5;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        *(uint8_t *)a1 = 0;
        return a1;
    }
    v1 = a2->f0x20_32;
    if (v1 == 0) {
        *(uint8_t *)a1 = 0;
        return a1;
    }
    v2 = (void *)a2->f0x0_64;
    if ((uint8_t)(*(uint8_t *)v2 - 48) > 9) {
        *(uint8_t *)a1 = 0;
        return a1;
    }
    if (v1 >= 2) {
        v3 = v2 + 1;
        v4 = 1;
        do {
            v5 = *(uint8_t *)v3;
            if ((uint8_t)(v5 - 48) <= 9) goto continue_1416407ac;
            if (v5 != 46) {
                *(uint8_t *)a1 = 0;
                return a1;
            }
            v6 = v4 + 1;
            if (v6 >= v1) break;
            v7 = v2 + v6;
            v8 = v6;
            do {
                if (*(uint8_t *)v7 != 48) {
                    *(uint8_t *)a1 = 0;
                    return a1;
                }
                v9 = v8 + 1;
                v7 = v7 + 1;
                v8 = v9;
            } while (v8 < v1);
            break;
        continue_1416407ac:
            v10 = v4 + 1;
            v3 = v3 + 1;
            v4 = v10;
        } while (v4 < v1);
    }
    *(uint64_u *)a3 = (uint64_t)strtod(v2, shadow_1, v1) /* likely */;
    *(uint8_t *)a1 = 1;
    return a1;
}
