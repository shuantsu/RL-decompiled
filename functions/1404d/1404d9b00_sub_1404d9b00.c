/* sub_1404d9b00 @ 0x1404d9b00
 * 240 bytes, 18 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d9b10 sub_1404efca0
 *   0x1404d9b45 sub_1404f08a0
 *   0x1404d9b71 sub_1404ef6a0
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1404d9b00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404d2370_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1404d9b00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404d9b00_32 * */
    uint8_t _pad_0x58[104];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[96];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d9b00_0) == 320, "");

struct s_1404d9b00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404d9b00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d9b00_32) == 136, "");

// 0x1404d9b00 sub_1404d9b00 (240 bytes)
// likely: the result (heuristic)
int32_t sub_1404d9b00(struct s_1404d9b00_0 *a1, void *a2)
{
    uint64_t v1, v3, v5, v6;
    struct s_1404d9b00_32 *v2, *v4, *v7;

    v1 = sub_1404efca0();
    if (v1 == 0) {
        *(uint64_u *)a2 = a1->f0xc0_64;
        return 1;
    }
    v2 = (struct s_1404d9b00_32 *)a1->f0x50_64;
    while (v2 != NULL) {
        if ((uint64_t)v2 == v1) {
            *(uint64_u *)a2 = a1->f0xc0_64;
            return 1;
        }
        v2 = (struct s_1404d9b00_32 *)v2->f0x80_64;
    }
    v3 = sub_1404f08a0();
    if (v3 == 0) {
        *(uint64_u *)a2 = a1->f0x138_64;
        return 1;
    }
    v4 = (struct s_1404d9b00_32 *)a1->f0x50_64;
    while (v4 != NULL) {
        if ((uint64_t)v4 == v3) {
            *(uint64_u *)a2 = a1->f0x138_64;
            return 1;
        }
        v4 = (struct s_1404d9b00_32 *)v4->f0x80_64;
    }
    v5 = sub_1404ef6a0();
    if (v5 == 0) {
        *(uint64_u *)a2 = a1->f0xd0_64;
        return 1;
    }
    v6 = (uint64_t)&a1->f0x50_64;
    for (;;) {
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) break;
        if ((uint64_t)v7 == v5) {
            *(uint64_u *)a2 = a1->f0xd0_64;
            return 1;
        }
        v6 = (uint64_t)&v7->f0x80_64;
    }
    return 0;
}
