/* sub_141450160 @ 0x141450160
 * 132 bytes, 13 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145018e sub_14144edb0
 * tail calls:
 *   sub_14144f660
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141450160(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141450160_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* struct s_1413f0880_0 * */
            uint64_t f0x18_64; /* pointer */
            uint32_t f0x20_32;
            uint8_t _pad_0x24[20];
            uint64_t f0x38_64; /* struct s_1413f0880_1 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141450160_0) == 64, "");

struct s_141450160_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141450160_32) == 16, "");

struct s_1413f0880_1; /* likely: accessed elsewhere (types.h) */

struct s_1413f0880_0; /* likely: accessed elsewhere (types.h) */

// 0x141450160 sub_141450160 (132 bytes)
// likely: that there is no result (heuristic)
void sub_141450160(struct s_141450160_0 *a1)
{
    int64_t v1;
    struct s_141450160_32 *v2;
    uint64_t v3, v5;
    void *v4, *v6;
    uint16_t v7;

    v1 = a1->f0x20_64 - 1;
    if (v1 >= 0 && v1 < (int32_t)a1->f0x20_32) {
        v2 = *(ptr_u *)(a1->f0x18_64 + (v1 << 3));
        if (v2 != NULL) goto L_b4;
    }
    v2 = (struct s_141450160_32 *)sub_14144edb0(a1, 0);
    if (v2 == NULL) {
        return;
    }
L_b4:
    v3 = v2->f0x8_64;
    if (v3 == 0) {
        sub_14144f660(v2, a1->f0x10_64, a1->f0x38_64); return;
    }
    v4 = (void *)v2->f0x0_64;
    v5 = v3 - 1;
    if (v4 == NULL || v5 >= v3) {
        v6 = NULL;
    } else {
        v6 = v4 + (v5 << 1);
    }
    v7 = *(uint16_u *)v6;
    if (v7 == 10 || v7 == 13) {
        return;
    }
    sub_14144f660(v2, a1->f0x10_64, a1->f0x38_64); return;
}
