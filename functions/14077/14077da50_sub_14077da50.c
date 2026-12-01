/* sub_14077da50 @ 0x14077da50
 * 317 bytes, 18 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077da7b sub_140516910
 *   0x14077db4b sub_14077bc40
 * structure: 11 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14077da50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e51a0_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_14077da50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077da50_0) == 76, "");

// 0x14077da50 sub_14077da50 (317 bytes)
// likely: the result (heuristic)
uint64_t sub_14077da50(struct s_14077da50_0 *a1, void *a2, void *a3)
{
    uint16_t v1;
    uint64_t v2, v4;
    int32_t v3, v6;
    uint32_t v5, v7, v10, v14;
    void *v8, *v9, *v11, *v12, *v13;
    uint16_t local_28;
    uint64_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint16_u *)a2;
    v2 = *(uint64_u *)a3;
    sub_140516910(a1, a1->f0x8_32 - a1->f0x34_32, 0);
    v3 = a1->f0x48_32;
    if (v3 != 0) {
        v4 = a1->f0x40_64;
        v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)a1 + 56 : 0) | v4) + ((((int64_t)v3 - 1) & (uint64_t)v1) << 2));
        if (v5 == -1) {
            v6 = v5;
            v7 = v5;
        } else {
            v8 = (void *)a1->f0x0_64;
            v6 = v5;
            for (;;) {
                v9 = v8 + (int64_t)v6 * 24;
                v10 = *(uint32_u *)(v9 + 16);
                if (*(uint16_u *)v9 == v1) {
                    v7 = v10;
                    break;
                }
                if (v10 == -1) {
                    v6 = v10;
                    v7 = v10;
                    break;
                }
                v6 = v10;
            }
        }
        v11 = (void *)a1->f0x0_64;
        while (v6 != -1) {
            v12 = v11 + (((int64_t)v6 * 3 + 1) << 3);
            if (*(uint64_u *)v12 == v2) {
                if (v12 == NULL) break;
                return (uint64_t)v12;
            }
            if (v7 == -1) break;
            v6 = v7;
            for (;;) {
                v13 = v11 + (int64_t)v6 * 24;
                v14 = *(uint32_u *)(v13 + 16);
                if (*(uint16_u *)v13 == v1) break;
                if (v14 == -1) goto break_14077db2a;
                v6 = v14;
            }
            v7 = v14;
        }
    }
break_14077db2a:
    local_28 = *(uint16_u *)a2;
    local_20 = *(uint64_u *)a3;
    sub_14077bc40(a1, &shadow_0, &local_28, 0);
    return a1->f0x0_64 + (int64_t)(int32_t)shadow_0 * 24 + 8;
}
