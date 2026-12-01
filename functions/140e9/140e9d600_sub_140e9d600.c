/* sub_140e9d600 @ 0x140e9d600
 * 162 bytes, 16 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9d609 sub_140f4ff70
 *   0x140e9d666 sub_140f4ff70
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e9d600(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e9d600_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140e9d600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9d600_0) == 284, "");

struct s_140e9d600_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e9d600_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9d600_16) == 88, "");

struct s_140e9d600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e9d600_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9d600_32) == 136, "");

// 0x140e9d600 sub_140e9d600 (162 bytes)
// likely: the result (heuristic)
struct s_140e9d600_16 *sub_140e9d600(struct s_140e9d600_0 *a1)
{
    uint64_t v1, v6, v8;
    int32_t v2, v4, v10;
    void *v3;
    struct s_140e9d600_16 *v5;
    struct s_140e9d600_32 *v7, *v9;

    v1 = sub_140f4ff70();
    if (v1 == 0) {
        return NULL;
    }
    v2 = a1->f0x118_32;
    if (v2 < 1) {
        return NULL;
    }
    v3 = (void *)a1->f0x110_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) goto continue_140e9d652;
        v6 = (uint64_t)&v5->f0x50_64;
        for (;;) {
            v7 = *(ptr_u *)v6;
            if (v7 == NULL) break;
            if ((uint64_t)v7 != v1) goto continue_140e9d646;
            v8 = sub_140f4ff70();
            if (v8 == 0) {
                return v5;
            }
            v9 = (struct s_140e9d600_32 *)v5->f0x50_64;
            if (v9 == NULL) {
                return NULL;
            }
            do {
                if ((uint64_t)v9 == v8) {
                    return v5;
                }
                v9 = (struct s_140e9d600_32 *)v9->f0x80_64;
            } while (v9 != NULL);
            return NULL;
        continue_140e9d646:
            v6 = (uint64_t)&v7->f0x80_64;
        }
    continue_140e9d652:
        v10 = v4 + 1;
        v3 = v3 + 8;
        v4 = v10;
    } while (v4 < v2);
    return NULL;
}
