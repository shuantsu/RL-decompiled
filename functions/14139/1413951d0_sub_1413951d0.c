/* sub_1413951d0 @ 0x1413951d0
 * 254 bytes, 13 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413951ea sub_1413956f0
 *   0x14139521a (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413951d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413951d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413951d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* struct s_1413951d0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413951d0_0) == 64, "");

struct s_1413951d0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413951d0_32 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413951d0_16) == 32, "");

struct s_1413951d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413951d0_32) == 16, "");

// 0x1413951d0 sub_1413951d0 (254 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1413951d0(struct s_1413951d0_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v6;
    struct s_1413951d0_16 *v2;
    uint64_t v4, v5, v7;

    if (a1->f0x38_64 == (uint64_t)a1 + 48) {
        if ((uint8_t)sub_1413956f0(a1) == 0) {
            return NULL;
        }
    }
    v1 = (void *)a1->f0x0_64;
    v2 = (struct s_1413951d0_16 *)a1->f0x38_64;
    v3 = (void *)VCALL(v1, 3)(v1, 4096, 8) /* likely */;
    v2->f0x18_64 = (uint64_t)v3;
    if (v3 == NULL) {
        v2->f0x10_64 = (uint64_t)v3;
        return v3;
    }
    *(uint64_u *)(v2->f0x0_64 + 8) = v2->f0x8_64;
    *(uint64_u *)v2->f0x8_64 = v2->f0x0_64;
    v4 = v2->f0x18_64;
    v2->f0x10_64 = a2;
    v5 = (v4 + 4095) & 0xfffffffffffff000;
    if (v5 - ((v4 + 15) & 0xfffffffffffffff0) > 16) {
        v6 = (void *)(v5 - 16);
    } else {
        v6 = NULL;
    }
    v7 = ((v4 + 4096) & 0xfffffffffffffff0) - v5 > 16 ? v5 : 0;
    if (v6 != NULL) {
        *(uint16_u *)v6 = 0x5fc0;
    }
    if (v7 != 0) {
        *(uint16_u *)v7 = 0x5fc0;
    }
    return (void *)v2;
}
