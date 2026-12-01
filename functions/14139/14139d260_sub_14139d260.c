/* sub_14139d260 @ 0x14139d260
 * 67 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139d288 sub_1413b3ef0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14139d260(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141398b00_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_14139d260_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint64_t f0x418_64; /* struct s_14139d260_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139d260_0) == 1056, "");

struct s_14139d260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139d260_32) == 104, "");

// 0x14139d260 sub_14139d260 (67 bytes)
// likely: the result (heuristic)
int8_t sub_14139d260(struct s_14139d260_0 *a1)
{
    struct s_14139d260_32 *v1;
    int32_t v2;
    uint32_t v3;
    uint8_t v4;

    v1 = (struct s_14139d260_32 *)a1->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a1 + 80;
    }
    v2 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v2 <= 0) {
        sub_1413b3ef0(v1);
    }
    v3 = v1->f0x4c_32;
    v4 = *(uint8_t *)(v3 + v1->f0x60_64);
    v1->f0x4c_32 = v3 + 1;
    return v4;
}
