/* sub_1409d2d00 @ 0x1409d2d00
 * 277 bytes, 17 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d2d35 sub_1409d2fd0
 *   0x1409d2d70 (indirect)
 *   0x1409d2dc3 (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1409d2d00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409d2d00_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1409d2d00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[36];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d2d00_0) == 184, "");

// 0x1409d2d00 sub_1409d2d00 (277 bytes)
// likely: the result (heuristic)
uint64_t sub_1409d2d00(struct s_1409d2d00_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v5, v10;
    int32_t v2, v6, v9, v11, v13;
    void *v4, *v7, *v8, *v12;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2 == 0) {
        return 0;
    }
    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = (uint32_t)sub_1409d2fd0(a1, a3);
        if (v2 == -1) {
            v1 = 0;
        } else {
            v3 = a1->f0xb0_64 + (int64_t)v2 * 24;
            v4 = (void *)(v3 + 16);
            if (*(int32_u *)v4 < 1) {
                v1 = 0;
            } else {
                v5 = 0;
                v6 = 0;
                for (;;) {
                    v7 = (void *)(v3 + 8);
                    v8 = *(ptr_u *)(v5 + *(uint64_u *)v7);
                    if (*(uint64_u *)VCALL(v8, 82)(v8, shadow_1) /* likely */ == a2) break;
                    v9 = v6 + 1;
                    if (v9 >= *(int32_u *)v4) {
                        v1 = 0;
                        goto L_b9;
                    }
                    v5 = v5 + 8;
                    v6 = v9;
                }
                v1 = *(uint64_u *)(*(uint64_u *)v7 + ((int64_t)v6 << 3));
                if (v1 != 0) {
                    return v1;
                }
            }
        }
    }
L_b9:
    if ((int32_t)a1->f0x88_32 < 1) {
        return v1;
    }
    v10 = 0;
    v11 = 0;
    for (;;) {
        v12 = *(ptr_u *)(v10 + a1->f0x80_64);
        if (*(uint64_u *)VCALL(v12, 82)(v12, shadow_1) /* likely */ == a2) break;
        v13 = v11 + 1;
        if (v13 >= (int32_t)a1->f0x88_32) {
            return v1;
        }
        v10 = v10 + 8;
        v11 = v13;
    }
    return *(uint64_u *)(a1->f0x80_64 + ((int64_t)v11 << 3));
}
