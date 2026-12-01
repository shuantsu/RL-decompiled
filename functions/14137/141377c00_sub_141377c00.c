/* sub_141377c00 @ 0x141377c00
 * 106 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141377c34 sub_141379760
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141377c00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413774f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141377c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141377c00_32 * */
    uint64_t f0x38_64; /* struct s_141377c00_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141377c00_0) == 64, "");

struct s_141377c00_16 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141377c00_16) == 16, "");

struct s_141377c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141377c00_32) == 12, "");

// 0x141377c00 sub_141377c00 (106 bytes)
// likely: the result (heuristic)
struct s_141377c00_16 *sub_141377c00(struct s_141377c00_0 *a1, void *a2, uint32_t a3)
{
    struct s_141377c00_16 *v1;
    struct s_141377c00_32 *v2;
    uint32_t v3;

    v1 = (struct s_141377c00_16 *)a1->f0x38_64;
    if (v1 == NULL) {
        sub_141379760((void *)a1 + 40, 1);
        v2 = (struct s_141377c00_32 *)a1->f0x30_64;
        v3 = v2->f0x8_32;
        v2->f0x8_32 = v3 + 1;
        v1 = (void *)v2 + (((uint64_t)v3 + 1) << 4);
    } else {
        a1->f0x38_64 = v1->f0x8_64;
    }
    v1->f0x0_64 = (uint64_t)a2;
    v1->f0x8_32 = a3;
    return v1;
}
