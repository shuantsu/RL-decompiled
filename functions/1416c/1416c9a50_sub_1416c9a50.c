/* sub_1416c9a50 @ 0x1416c9a50
 * 214 bytes, 14 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c9aab (indirect)
 *   0x1416c9af2 memcpy (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416c9a50(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c30b0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1416c9a50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[656];
    uint64_t f0x2b8_64; /* struct s_1416c9a50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c9a50_0) == 704, "");

struct s_1416c9a50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416c9a50_32 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c9a50_32) == 80, "");

// 0x1416c9a50 sub_1416c9a50 (214 bytes)
// likely: the result (heuristic)
uint64_t sub_1416c9a50(struct s_1416c9a50_0 *a1)
{
    uint64_t rax; // = rax at entry
    struct s_1416c9a50_32 *v1;
    uint64_t v2, v4, v6, v7, v8;
    int32_t v3;
    int64_t v5;

    v1 = (struct s_1416c9a50_32 *)a1->f0x2b8_64;
    if (v1 == NULL) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    do {
        v2 = v1->f0x40_64;
        v3 = v1->f0x30_32 + 1;
        v4 = v2 + v3;
        if (v1->f0x8_64 == v4) break;
        v5 = (int32_t)(v3 + v1->f0x10_32);
        if (v5 <= (int64_t)(v1->f0x48_64 - v2)) goto continue_b10;
        v6 = ((fn_t)a1->f0x20_64)(v2, v5) /* likely */;
        if (v6 == 0) {
            return v6;
        }
        v7 = v1->f0x40_64;
        if (v1->f0x18_64 == v7) {
            v1->f0x18_64 = v6;
        }
        v8 = v1->f0x20_64;
        if (v8 != 0) {
            v1->f0x20_64 = v8 - v7 + v6;
        }
        v1->f0x40_64 = v6;
        v1->f0x48_64 = v5 + v6;
        v4 = v3 + v6;
    continue_b10:
        rax = memcpy(v4, v1->f0x8_64, (int64_t)(int32_t)v1->f0x10_32) /* likely */;
        v1->f0x8_64 = v4;
        v1 = (struct s_1416c9a50_32 *)v1->f0x0_64;
    } while (v1 != NULL);
    return (rax & 0xffffffffffffff00) | 1;
}
