/* sub_140287000 @ 0x140287000
 * 445 bytes, 36 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140287056 sub_1402c4250
 *   0x1402870a8 memcpy (import)
 *   0x1402870f3 sub_1402c4290
 *   0x140287179 memset (import)
 * structure: 18 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140287000(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140282690_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140287000_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140287000_0) == 25, "");

// 0x140287000 sub_140287000 (445 bytes)
void sub_140287000(struct s_140287000_0 *a1, int32_t a2)
{
    int32_t v1, v5, v9, v10, v15, v18, v20, v21, v22, v23;
    int64_t v2, v11, v24;
    void *v3, *v8;
    uint32_t v4, v14, v19;
    uint64_t v6, v7, v12, v13, v16, v17;

    v1 = a1->f0x4_32;
    v2 = a2;
    if (a2 < v1) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a2 > v1) {
        if ((int32_t)a1->f0x8_32 < a2) {
            if (a2 == 0) {
                v3 = NULL;
            } else {
                v3 = (void *)sub_1402c4250(v2 << 3, 16) /* likely */;
            }
            v4 = a1->f0x4_32;
            if ((int32_t)v4 < 1 || v4 < 2) {
                v5 = 0;
            } else {
                v6 = a1->f0x10_64;
                v7 = (int64_t)(int32_t)(v4 - 1) << 3;
                v8 = v3 + v7;
                if (((uint64_t)v3 > v6 + v7 || (uint64_t)v8 < v6) && ((uint64_t)v3 > (uint64_t)&a1->f0x10_64 || (uint64_t)v8 < (uint64_t)&a1->f0x10_64)) {
                    memcpy(v3, v6, (int64_t)(int32_t)v4 << 3, v8) /* likely */;
                    v9 = 0;
                    do {
                        v10 = v9 + 1;
                        v9 = v10;
                    } while (v9 < (int32_t)v4);
                    v5 = v10;
                } else {
                    v5 = 0;
                }
            }
            if (v5 < (int32_t)v4) {
                v11 = v5;
                do {
                    v12 = v11 << 3;
                    *(uint64_u *)(v3 + v12) = *(uint64_u *)(a1->f0x10_64 + v12);
                    v11 = v11 + 1;
                } while (v11 < (int32_t)v4);
            }
            v13 = a1->f0x10_64;
            if (v13 != 0) {
                if (a1->f0x18_8 != 0) {
                    sub_1402c4290(v13);
                }
                a1->f0x10_64 = 0;
            }
            a1->f0x10_64 = (uint64_t)v3;
            a1->f0x18_8 = 1;
            a1->f0x8_32 = a2;
        }
    }
    v14 = a2 - v1;
    if (v1 >= a2) {
        v15 = v1;
    } else if (v14 < 2) {
        v15 = v1;
    } else {
        v16 = a1->f0x10_64;
        v17 = v16 + ((int64_t)v1 << 3);
        if (v17 > (uint64_t)&a1->f0x10_64 || v16 + ((int64_t)(a2 - 1) << 3) < (uint64_t)&a1->f0x10_64) {
            v18 = v14 & 0x80000001;
            if (v18 > -1) {
                v19 = v18;
            } else {
                v19 = ((uint32_t)(v18 - 1) | 0xfffffffe) + 1;
            }
            v20 = a2 - v19;
            v21 = v1;
            do {
                v22 = v21 + 2;
                v21 = v22;
            } while (v21 < v20);
            v23 = v20 - v1 + 1;
            memset(v17, 0, (int64_t)((v23 - (v23 >> 31)) >> 1) << 4, (void *)a1 + 16) /* likely */;
            v15 = v22;
        } else {
            v15 = v1;
        }
    }
    if (v15 < a2) {
        v24 = v15;
        do {
            *(uint64_u *)(a1->f0x10_64 + (v24 << 3)) = 0;
            v24 = v24 + 1;
        } while (v24 < v2);
    }
    a1->f0x4_32 = a2;
    return;
}
