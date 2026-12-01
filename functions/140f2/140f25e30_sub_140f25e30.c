/* sub_140f25e30 @ 0x140f25e30
 * 212 bytes, 17 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f25e4b sub_140e9d600
 *   0x140f25e7b (indirect)
 * structure: 11 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140f25e30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e9d600_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140f25e30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f25e30_2) == 12, "");

struct s_140f25e30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f25e30_1) == 12, "");

struct s_140e9d600_0; /* likely: accessed elsewhere (types.h) */

struct s_140f25e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f25e30_32) == 140, "");

struct s_140f25e30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f25e30_33) == 100, "");

// 0x140f25e30 sub_140f25e30 (212 bytes)
// likely: the result (heuristic)
int32_t sub_140f25e30(struct s_140e9d600_0 *a1, struct s_140f25e30_1 *a2, struct s_140f25e30_2 *a3)
{
    struct s_140f25e30_32 *v1;
    void *v2, *v3, *v4, *v6, *v7, *v11;
    uint64_t v5, v9, v10;
    struct s_140f25e30_33 *v8;

    v1 = (struct s_140f25e30_32 *)sub_140e9d600(a1);
    if (v1 == NULL) {
        return 1;
    }
    v2 = (void *)v1->f0x80_64;
    v3 = v2 + ((int64_t)(int32_t)v1->f0x88_32 << 3);
    if (v2 == v3) {
        return 0;
    }
    do {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) goto continue_b13;
        v5 = VCALL(v4, 78)(v4) /* likely */;
        v6 = (void *)a2->f0x0_64;
        v7 = v6 + ((int64_t)(int32_t)a2->f0x8_32 << 3);
        while (v6 != v7) {
            v8 = *(ptr_u *)v6;
            if (v8 != NULL && v8->f0x60_32 == (uint32_t)v5) {
                return 1;
            }
            v6 = v6 + 8;
        }
        v9 = a3->f0x0_64;
        v10 = v9 + ((int64_t)(int32_t)a3->f0x8_32 << 2);
        if (v9 >= v10) goto continue_b13;
        v11 = (void *)v9;
        while (*(uint32_u *)v11 != (uint32_t)v5) {
            v11 = v11 + 4;
            if ((uint64_t)v11 >= v10) goto continue_b13;
        }
        if ((uint32_t)(((uint64_t)v11 - v9) >> 2) != -1) {
            return 1;
        }
    continue_b13:
        v2 = v2 + 8;
    } while (v2 != v3);
    return 0;
}
