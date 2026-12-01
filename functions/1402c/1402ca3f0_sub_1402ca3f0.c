/* sub_1402ca3f0 @ 0x1402ca3f0
 * 347 bytes, 27 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ca464 sub_1402c4250
 *   0x1402ca4b5 memcpy (import)
 *   0x1402ca503 sub_1402c4290
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1402ca3f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ca3f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ca3f0_0) == 124, "");

struct s_1402ca3f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ca3f0_1) == 25, "");

// 0x1402ca3f0 sub_1402ca3f0 (347 bytes)
// likely: the result (heuristic)
int32_t sub_1402ca3f0(struct s_1402ca3f0_0 *a1, struct s_1402ca3f0_1 *a2)
{
    int32_t v1, v3, v5, v8, v12, v13;
    uint32_t v2, v4, v7;
    void *v6, *v11;
    uint64_t v9, v10, v15, v16;
    int64_t v14;

    v1 = a1->f0x78_32;
    if (v1 > -1) {
        return v1;
    }
    v2 = a2->f0x4_32;
    a1->f0x78_32 = v2;
    v3 = a2->f0x8_32;
    v4 = a2->f0x4_32;
    if (v4 == (uint32_t)v3) {
        if (v4 != 0) {
            v5 = v4 << 1;
        } else {
            v5 = 1;
        }
        if (v3 < v5) {
            if (v5 == 0) {
                v6 = NULL;
            } else {
                v6 = (void *)sub_1402c4250((int64_t)v5 << 3, 16) /* likely */;
            }
            v7 = a2->f0x4_32;
            if ((int32_t)v7 < 1 || v7 < 2) {
                v8 = 0;
            } else {
                v9 = a2->f0x10_64;
                v10 = (int64_t)(int32_t)(v7 - 1) << 3;
                v11 = v6 + v10;
                if (((uint64_t)v6 > v9 + v10 || (uint64_t)v11 < v9) && ((uint64_t)v6 > (uint64_t)&a2->f0x10_64 || (uint64_t)v11 < (uint64_t)&a2->f0x10_64)) {
                    memcpy(v6, v9, (int64_t)(int32_t)v7 << 3, v11) /* likely */;
                    v12 = 0;
                    do {
                        v13 = v12 + 1;
                        v12 = v13;
                    } while (v12 < (int32_t)v7);
                    v8 = v13;
                } else {
                    v8 = 0;
                }
            }
            if (v8 < (int32_t)v7) {
                v14 = v8;
                do {
                    v15 = v14 << 3;
                    *(uint64_u *)(v6 + v15) = *(uint64_u *)(a2->f0x10_64 + v15);
                    v14 = v14 + 1;
                } while (v14 < (int32_t)v7);
            }
            v16 = a2->f0x10_64;
            if (v16 != 0) {
                if (a2->f0x18_8 != 0) {
                    sub_1402c4290(v16);
                }
                a2->f0x10_64 = 0;
            }
            a2->f0x10_64 = (uint64_t)v6;
            a2->f0x18_8 = 1;
            a2->f0x8_32 = v5;
        }
    }
    *(ptr_u *)(a2->f0x10_64 + ((int64_t)(int32_t)a2->f0x4_32 << 3)) = a1;
    a2->f0x4_32 = a2->f0x4_32 + 1;
    return v2;
}
