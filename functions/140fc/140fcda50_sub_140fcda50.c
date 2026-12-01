/* sub_140fcda50 @ 0x140fcda50
 * 362 bytes, 29 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fcdacd sub_140fac1e0
 *   0x140fcdb6f void AK::MemoryMgr::Free(int, void*)
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140fcda50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fac1e0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140fcda50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fcda50_0 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcda50_0) == 32, "");

struct s_140fcda50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcda50_1) == 28, "");

// 0x140fcda50 sub_140fcda50 (362 bytes)
// likely: the result (heuristic)
int8_t sub_140fcda50(struct s_140fcda50_0 *a1, struct s_140fcda50_1 *a2)
{
    struct s_140fcda50_0 *v1, *v12, *v14, *v18;
    uint32_t v2, v5, v9, v19;
    void *v3, *v4, *v6, *v13, *v15;
    uint64_t v7, v8, v10, v11, v16, v17;
    uint64_t local_28;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (struct s_140fcda50_0 *)a1->f0x10_64;
    v2 = a1->f0x18_32;
    v3 = (void *)a2->f0x10_64;
    v4 = (void *)v1 + ((uint64_t)v2 << 3);
    if (v1 == v4) {
        v5 = 0;
    } else {
        v6 = v3 + ((uint64_t)a2->f0x18_32 << 3);
        v5 = 0;
        while (v3 != v6) {
            v7 = *(uint64_u *)v3;
            v8 = v1->f0x0_64;
            if (v8 != v7) {
                if (v8 < v7) {
                    v1 = (void *)v1 + 8;
                    goto continue_b6;
                }
            } else {
                v1 = (void *)v1 + 8;
                v5 = v5 + 1;
            }
            v3 = v3 + 8;
        continue_b6:
            if (v1 == v4) break;
        }
    }
    *(uint64_u *)local_10 = 0;
    v9 = v2 - v5 + a2->f0x18_32;
    local_18 = 0;
    if (v9 == 0) {
        v10 = 0;
    } else {
        v11 = sub_140fac1e0(&local_28, v9);
        if ((uint8_t)v11 == 0) {
            return v11;
        }
        v10 = local_18;
    }
    v12 = (struct s_140fcda50_0 *)a1->f0x10_64;
    v13 = (void *)a2->f0x10_64;
    *(uint32_u *)local_10 = v9;
    for (;;) {
        v14 = (struct s_140fcda50_0 *)a1->f0x10_64;
        v15 = (void *)v14 + ((uint64_t)a1->f0x18_32 << 3);
        if ((uint64_t)v13 != a2->f0x10_64 + ((uint64_t)a2->f0x18_32 << 3)) {
            if (v12 != v15) {
                v16 = v12->f0x0_64;
                v17 = *(uint64_u *)v13;
                if (v16 <= v17) {
                    if (v16 < v17) {
                        *(uint64_u *)v10 = v12->f0x0_64;
                        v12 = (void *)v12 + 8;
                        v10 = v10 + 8;
                        continue;
                    }
                    *(uint64_u *)v10 = v16;
                    v13 = v13 + 8;
                    v12 = (void *)v12 + 8;
                    v10 = v10 + 8;
                    continue;
                }
            }
            *(uint64_u *)v10 = *(uint64_u *)v13;
            v13 = v13 + 8;
            v10 = v10 + 8;
        } else {
            if (v12 == v15) {
                if (v14 != NULL) {
                    a1->f0x18_32 = 0;
                    if (a1 != v14) {
                        AK__MemoryMgr__Free(4) /* likely */;
                    }
                    a1->f0x1c_32 = 0;
                }
                v18 = (struct s_140fcda50_0 *)local_18;
                if ((void *)&local_28 == v18) {
                    a1->f0x0_64 = local_28;
                    v18 = a1;
                }
                a1->f0x10_64 = (uint64_t)v18;
                a1->f0x18_32 = *(uint32_u *)local_10;
                v19 = *(uint32_u *)&local_10[4];
                a1->f0x1c_32 = v19;
                return ((uint64_t)v19 & 0xffffffffffffff00) | 1;
            }
            *(uint64_u *)v10 = v12->f0x0_64;
            v12 = (void *)v12 + 8;
            v10 = v10 + 8;
        }
    }
}
