/* sub_140ffee30 @ 0x140ffee30
 * 128 bytes, 10 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffee78 sub_140fdbed0
 *   0x140ffeea2 memmove (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ffee30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ffee30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140ffee30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffee30_1) == 32, "");

struct s_140ffee30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffee30_0) == 76, "");

// 0x140ffee30 sub_140ffee30 (128 bytes)
// likely: the result (heuristic)
uint64_t sub_140ffee30(struct s_140ffee30_0 *a1, struct s_140ffee30_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = a2->f0x0_64;
    if (v1 == -1) {
        return (uint64_t)a2;
    }
    v2 = a1->f0x20_64;
    v3 = (uint64_t)a2 - 24;
    if (v3 >= v2 && *(uint64_u *)v3 == v1) {
        return (uint64_t)a2;
    }
    v4 = v2 + (((uint64_t)a1->f0x28_32 * 3 - 3) << 3);
    if ((uint64_t)&a2->f0x18_64 <= v4 && a2->f0x18_64 == v1) {
        a2 = (struct s_140ffee30_1 *)v4;
        return (uint64_t)a2;
    }
    a2 = (struct s_140ffee30_1 *)sub_140fdbed0((void *)a1 + 48, v1);
    if (a2 != NULL) {
        v5 = a1->f0x40_64 + ((uint64_t)(a1->f0x48_32 - 1) << 3);
        if ((uint64_t)a2 < v5) {
            a2 = (struct s_140ffee30_1 *)memmove(a2, (void *)a2 + 8, (uint32_t)(v5 - (uint64_t)a2) & 0xfffffff8, v2) /* likely */;
        }
        a1->f0x48_32 = a1->f0x48_32 - 1;
    }
    return (uint64_t)a2;
}
