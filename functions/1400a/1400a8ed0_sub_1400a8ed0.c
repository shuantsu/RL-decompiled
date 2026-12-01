/* sub_1400a8ed0 @ 0x1400a8ed0
 * 399 bytes, 22 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400a8efb sub_1400c49b0
 *   0x1400a8f08 sub_140092130
 *   0x1400a8f2d memcpy (import)
 *   0x1400a8fd4 free (import)
 *   0x1400a8ff1 memset (import)
 *   0x1400a902e sub_1400afb50
 *   0x1400a9035 sub_1400aff30
 *   0x1400a9042 sub_1400afb50
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400a8ed0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400a8ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a8ed0_0) == 44, "");

// 0x1400a8ed0 sub_1400a8ed0 (399 bytes)
// likely: the result (heuristic)
struct s_1400a8ed0_0 *sub_1400a8ed0(struct s_1400a8ed0_0 *a1, struct s_1400a8ed0_0 *a2)
{
    uint64_t v1, v2, v4, v5, v7, v8, v9, v10, v12;
    void *v3, *v6, *v11;
    uint32_t v13;
    struct s_1400a8ed0_0 *v14;

    v1 = a2->f0x18_64;
    v2 = a1->f0x18_64;
    if (v2 < v1) {
        v3 = (void *)a1->f0x20_64;
        sub_1400c49b0(v1);
        v4 = sub_140092130(v1 << 3) /* likely */;
        v5 = v2 << 3;
        if (v5 != 0 && v3 != NULL && v4 != 0) {
            memcpy(v4, v3, v5) /* likely */;
        }
        if (v2 != 0) {
            v6 = v3 + v5;
            v7 = v2 & 7;
            if (v7 == 0) {
                v8 = v2;
            } else {
                v9 = 0;
                do {
                    v6 = v6 - 8;
                    *(uint64_u *)v6 = 0;
                    v9 = v9 + 1;
                } while (v7 != v9);
                v8 = v2 - v9;
            }
            if (v2 - 1 >= 7) {
                v10 = 0;
                do {
                    v11 = v6 + (v10 << 3);
                    *(uint64_u *)(v11 - 8) = 0;
                    *(uint64_u *)(v11 - 16) = 0;
                    *(uint64_u *)(v11 - 24) = 0;
                    *(uint64_u *)(v11 - 32) = 0;
                    *(uint64_u *)(v11 - 40) = 0;
                    *(uint64_u *)(v11 - 48) = 0;
                    *(uint64_u *)(v11 - 56) = 0;
                    *(uint64_u *)(v11 - 64) = 0;
                    v10 = v10 - 8;
                } while (-v8 != v10);
            }
        }
        free(v3) /* likely */;
        a1->f0x20_64 = v4;
        v12 = a1->f0x18_64;
        memset(v4 + (v12 << 3), 0, (v1 - v12) << 3) /* likely */;
        a1->f0x18_64 = v1;
    }
    a1->f0x10_64 = 0x1fffffffffffffff;
    v13 = a2->f0x28_32;
    if (a1->f0x28_32 != 1) {
        if (v13 != 1) {
            sub_1400afb50(a1, a1, a2);
            return a1;
        }
        v14 = a2;
        a2 = a1;
    } else {
        if (v13 == 1) {
            sub_1400afb50(a1, a1, a2);
            a1->f0x28_32 = 1;
            return a1;
        }
        v14 = a1;
    }
    sub_1400aff30(a1, a2, v14);
    return a1;
}
