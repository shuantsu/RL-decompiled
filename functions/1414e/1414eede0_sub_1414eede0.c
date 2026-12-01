/* sub_1414eede0 @ 0x1414eede0
 * 290 bytes, 22 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414eee8d sub_14140a470
 *   0x1414eeea0 sub_14135f720
 *   0x1414eeebe memmove (import)
 *   0x1414eeee8 sub_14135f720
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414eede0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414eede0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414eede0_0) == 40, "");

struct s_1414eede0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414eede0_33 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414eede0_1) == 16, "");

struct s_1414eede0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414eede0_32) == 12, "");

struct s_1414eede0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414eede0_33) == 12, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1414eede0 sub_1414eede0 (290 bytes)
// likely: the result (heuristic)
struct s_1414eede0_1 *sub_1414eede0(struct s_1414eede0_0 *a1, struct s_1414eede0_1 *a2, void *a3)
{
    void *v1, *v3, *v4, *v6;
    uint32_t v2, v16;
    uint64_t v5, v7, v8, v9, v12, v14;
    struct s_1414eede0_32 *v10;
    struct s_1414eede0_33 *v11;
    struct s_14135f720_0 *v13;
    bool v15;

    v1 = (void *)a1->f0x20_64;
    v2 = 0;
    do {
        if (v2 == 3) goto continue_1414eee31;
        v3 = v1 + 232 + ((int64_t)(int32_t)v2 << 5);
        v4 = v3 + 8;
        v5 = *(uint64_u *)v4;
        if (v5 == 0) goto continue_1414eee31;
        v6 = (void *)(*(uint64_u *)v3 + 8);
        v7 = 0;
        do {
            if (*(uint64_u *)v6 != (uint64_t)a3) goto continue_1414eee25;
            v8 = v7 << 4;
            v9 = *(uint64_u *)v3 + v8;
            v10 = *(ptr_u *)v9;
            if (v10 != NULL) {
                v10->f0x8_32 = v10->f0x8_32 + 1;
            }
            v11 = *(ptr_u *)v9;
            v12 = *(uint64_u *)(v9 + 8);
            if (*(uint64_u *)v4 != 1) {
                v13 = *(ptr_u *)(v8 + *(uint64_u *)v3);
                if (v13 != NULL) {
                    sub_14135f720(v13);
                }
                v14 = *(uint64_u *)v3 + v8;
                memmove(v14, v14 + 16, ((*(uint64_u *)v4 - v7) << 4) - 16) /* likely */;
                *(uint64_u *)v4 = *(uint64_u *)v4 - 1;
            } else {
                sub_14140a470(v3, v3, 0);
            }
            v15 = v11 == NULL;
            if (!v15) {
                v11->f0x8_32 = v11->f0x8_32 + 1;
            }
            a2->f0x0_64 = (uint64_t)v11;
            a2->f0x8_64 = v12;
            if (!v15) {
                sub_14135f720(v11);
            }
            return a2;
        continue_1414eee25:
            v7 = v7 + 1;
            v6 = v6 + 16;
        } while (v7 < v5);
    continue_1414eee31:
        v16 = v2 + 1;
        v2 = v16;
    } while (v2 < 4);
    a2->f0x0_64 = 0;
    return a2;
}
