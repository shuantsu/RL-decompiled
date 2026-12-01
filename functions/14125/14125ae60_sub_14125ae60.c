/* sub_14125ae60 @ 0x14125ae60
 * 298 bytes, 17 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125ae65 __chkstk
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8e990 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz01234567..."
 *   0x141f8e9e0 "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwx..."
 * interface:
 *   signature: i32@rax sub_14125ae60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14125aab0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14125ae60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125ae60_0) == 93, "");

// 0x14125ae60 sub_14125ae60 (298 bytes)
// likely: the result (heuristic)
int32_t sub_14125ae60(struct s_14125ae60_0 *a1, void *a2, void *a3, uint64_t a4)
{
    void *v1, *v2, *v11;
    uint32_t v3, v5, v10;
    uint8_t v4, v7, v8;
    uint64_t v6, v9;
    int32_t v12;

    __chkstk();
    if (a1 == NULL) {
        v1 = (void *)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
    } else if ((a1->f0x5c_8 & 2) != 0) {
        v1 = (void *)"0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz./";
    } else {
        v1 = (void *)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
    }
    if ((int32_t)a4 < 1) {
        *(uint8_t *)a2 = 0;
        return 0;
    }
    v2 = a3 + 1;
    v3 = 0;
    do {
        v4 = *(uint8_t *)(v2 - 1);
        if ((int32_t)a4 < 3) {
            v5 = (uint32_t)v4 << 16;
            if ((uint32_t)a4 != 2) {
                v6 = v5;
            } else {
                v6 = v5 | ((uint32_t)*(uint8_t *)v2 << 8);
            }
            *(uint8_t *)a2 = *(uint8_t *)(v1 + (v6 >> 18));
            *(uint8_t *)(a2 + 1) = *(uint8_t *)(v1 + ((uint32_t)(v6 >> 12) & 0x3f));
            if ((uint32_t)a4 != 1) {
                v6 = (uint32_t)(v6 >> 6) & 0x3f;
                v7 = *(uint8_t *)(v1 + v6);
            } else {
                v7 = 61;
            }
            *(uint8_t *)(a2 + 2) = v7;
            v8 = 61;
        } else {
            v9 = ((((uint64_t)v4 << 8) | *(uint8_t *)v2) << 8) | *(uint8_t *)(v2 + 1);
            *(uint8_t *)a2 = *(uint8_t *)(v1 + (v9 >> 18));
            *(uint8_t *)(a2 + 1) = *(uint8_t *)(v1 + ((uint32_t)(v9 >> 12) & 0x3f));
            *(uint8_t *)(a2 + 2) = *(uint8_t *)(v1 + ((uint32_t)(v9 >> 6) & 0x3f));
            v8 = *(uint8_t *)(v1 + ((uint32_t)v9 & 0x3f));
        }
        v10 = v3 + 4;
        v11 = a2 + 4;
        *(uint8_t *)(a2 + 3) = v8;
        v12 = (uint32_t)a4 - 3;
        v2 = v2 + 3;
        a4 = (uint32_t)v12;
        a2 = v11;
        v3 = v10;
    } while (v12 > 0);
    *(uint8_t *)v11 = 0;
    return v10;
}
