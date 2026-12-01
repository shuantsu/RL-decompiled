/* sub_140625f70 @ 0x140625f70
 * 375 bytes, 20 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140625fbf sub_140608900
 *   0x140625ffe sub_1402d7bd0
 *   0x140626022 sub_140324c10
 *   0x1406260bb sub_140625770
 *   0x1406260c9 sub_140324820
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140625f70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140608900_1; /* likely: accessed elsewhere (types.h) */

struct s_140625f70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140625f70_32) == 64, "");

// 0x140625f70 sub_140625f70 (375 bytes)
// likely: that there is no result (heuristic)
void sub_140625f70(void *a1, void *a2)
{
    struct s_140608900_1 *v1;
    uint32_t v2, v3, v8, v10, v16;
    void *v4, *v6, *v13, *v14, *v15, *v17;
    uint64_t v5, v12, v18;
    int32_t v7, v9, v11;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a1;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    v1 = a2 + 320;
    shadow_2 = (uint64_t)v1;
    sub_140608900(&local_58, v1, a1);
    v2 = local_48;
    if (v2 == -1) {
        v3 = 0;
        v4 = NULL;
    } else {
        v5 = local_50;
        v6 = (void *)local_58;
        v7 = 0;
        v8 = 0;
        v4 = NULL;
        v9 = v2;
        v10 = local_44;
        do {
            v11 = v7 + 1;
            *(uint32_u *)local_60 = v11;
            if (v11 > (int32_t)v8) {
                v12 = sub_1402d7bd0((uint32_t)v11, v8, 8);
                v8 = v12;
                *(uint32_u *)&local_60[4] = v12;
                if (v4 != NULL || (int32_t)v12 >= 1) {
                    v4 = (void *)sub_140324c10(v4, (uint32_t)(v12 << 3), 8) /* likely */;
                    local_68 = (uint64_t)v4;
                }
            }
            v13 = v4 + ((int64_t)v7 << 3);
            if (v13 != NULL) {
                *(uint64_u *)v13 = *(uint64_u *)(*(uint64_u *)v6 + (int64_t)v9 * 24 + 8);
            }
            v9 = v10;
            if (v10 == -1) goto continue_b12;
            v14 = *(ptr_u *)v6;
            for (;;) {
                v15 = v14 + (int64_t)v9 * 24;
                v16 = *(uint32_u *)(v15 + 16);
                if (*(uint64_u *)v15 == v5) {
                    v10 = v16;
                    break;
                }
                if (v16 == -1) {
                    v9 = v16;
                    v10 = v16;
                    break;
                }
                v9 = v16;
            }
        continue_b12:
            v7 = v11;
        } while (v9 != -1);
        v3 = v11;
        a1 = (void *)shadow_1;
        v1 = (struct s_140608900_1 *)shadow_2;
    }
    if ((int32_t)v3 >= 1) {
        v17 = v4;
        v18 = v3;
        do {
            *(uint64_u *)(*(uint64_u *)v17 + 56) = 0;
            v17 = v17 + 8;
            v18 = v18 - 1;
        } while (v18 != 0);
    }
    sub_140625770(v1, a1);
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
