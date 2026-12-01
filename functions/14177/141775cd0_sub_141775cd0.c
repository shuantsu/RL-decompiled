/* sub_141775cd0 @ 0x141775cd0
 * 112 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141775d0e sub_141776470
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 * interface:
 *   signature: i64@rax sub_141775cd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141775cd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141775cd0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[15];
            uint64_t f0x10_64; /* struct s_141775cd0_0 * */
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141775cd0_0) == 32, "");

// 0x141775cd0 sub_141775cd0 (112 bytes)
// likely: the result (heuristic)
struct s_141775cd0_0 *sub_141775cd0(struct s_141775cd0_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    struct s_141775cd0_0 *v3, *v4;
    uint8_t v5;

    a1->f0x18_64 = 15;
    a1->f0x10_64 = 0;
    a1->f0x0_8 = 0;
    v1 = a2 != NULL ? a2 : (void *)&g_141f45ceb;
    v2 = 0xffffffffffffffff;
    do {
        v2 = v2 + 1;
    } while (*(uint8_t *)(v1 + v2) != 0);
    a1->f0x1c_32 = v2;
    sub_141776470(a1, (uint32_t)v2);
    v3 = (struct s_141775cd0_0 *)a1->f0x10_64;
    v4 = v3 != NULL ? v3 : a1;
    do {
        v5 = *(uint8_t *)v1;
        v4->f0x0_8 = v5;
        v1 = v1 + 1;
        v4 = (void *)v4 + 1;
    } while (v5 != 0);
    return a1;
}
