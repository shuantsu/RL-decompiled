/* sub_1413a9360 @ 0x1413a9360
 * 327 bytes, 23 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a9393 sub_140cd92e0
 *   0x1413a9445 sub_1413a94e0
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413a9360(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a9360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* struct s_1413a9360_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a9360_32) == 64, "");

// 0x1413a9360 sub_1413a9360 (327 bytes)
// likely: the result (heuristic)
void *sub_1413a9360(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v4, v8, v10, v11, v13, v14, v15;
    uint8_t v3, v7;
    struct s_1413a9360_32 *v5, *v6, *v9, *v12;

    v1 = a2 >> 6;
    v2 = -a2;
    if (v1 != 0) {
        v3 = (uint8_t)sub_140cd92e0(v1);
        v4 = ((uint32_t)(a2 >> ((v3 + 5) & 0x3f)) & 1) + ((uint64_t)v3 << 1);
    } else {
        v4 = 0;
    }
    v5 = *(ptr_u *)(a1 + (v4 << 3) + 8);
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        if (v4 < 63) {
            v7 = 59 - (v4 >> 1);
        } else {
            v7 = 0;
        }
        v8 = a2 << (v7 & 0x3f);
        v9 = NULL;
        v6 = NULL;
        for (;;) {
            v10 = v5->f0x20_64;
            v11 = v10 - a2;
            if (v11 < v2) {
                if (v10 == a2) {
                    v6 = v5;
                    break;
                }
                v2 = v11;
                v6 = v5;
            }
            v12 = (struct s_1413a9360_32 *)v5->f0x38_64;
            v5 = *(ptr_u *)((void *)v5 + (v8 >> 63 << 3) + 48);
            if (v12 != NULL) {
                v9 = v12 != v5 ? v12 : v9;
            }
            if (v5 == NULL) {
                v5 = v9;
                v11 = v2;
                break;
            }
            v8 = v8 << 1;
        }
        if (v5 != NULL) goto L_b20;
        if (v6 != NULL) {
            return (void *)v6;
        }
        v2 = v11;
    }
    v13 = (uint64_t)1 << ((uint8_t)(v4 + 1) & 0x3f);
    v14 = (-v13 | v13) & *(uint64_u *)a1;
    if (v14 != 0) {
        v5 = *(ptr_u *)(a1 + ((uint64_t)(uint8_t)sub_1413a94e0(v14) << 3) + 8);
    }
    if (v5 == NULL) {
        return (void *)v6;
    }
    v11 = v2;
L_b20:
    for (;;) {
        v15 = v5->f0x20_64 - a2;
        v6 = v15 < v11 ? v5 : v6;
        v5 = *(ptr_u *)((void *)v5 + (v5->f0x30_64 == 0 ? (uint64_t)56 : 48));
        if (v5 == NULL) {
            return (void *)v6;
        }
        v11 = v15 >= v11 ? v11 : v15;
    }
}
