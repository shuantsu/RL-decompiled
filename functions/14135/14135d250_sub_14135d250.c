/* sub_14135d250 @ 0x14135d250
 * 179 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135d266 sub_14135e0c0
 *   0x14135d277 sub_14135e3e0
 *   0x14135d2a1 sub_14135e760
 *   0x14135d2ae sub_14135cd40
 *   0x14135d2c8 DeleteCriticalSection (import)
 *   0x14135d2e0 (indirect)
 *   0x14135d2f0 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14135d250(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135d250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14135d250_32 * */
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135d250_0) == 34, "");

struct s_14135d250_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135d250_32) == 16, "");

// 0x14135d250 sub_14135d250 (179 bytes)
// likely: that there is no result (heuristic)
void sub_14135d250(struct s_14135d250_0 *a1)
{
    void *v1, *v6, *v7;
    struct s_14135d250_32 *v2, *v3;
    uint32_t v4;
    uint64_t v5;

    v1 = (void *)a1 + 40;
    sub_14135e0c0(v1);
    a1->f0x20_8 = 1;
    a1->f0x21_8 = 0;
    sub_14135e3e0((void *)a1 + 80);
    v2 = (struct s_14135d250_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v2->f0x0_32 = v2->f0x0_32 + 1;
        v3 = v2;
    }
    sub_14135e760(v1);
    if (v2 == NULL) {
        return;
    }
    sub_14135cd40(v2);
    v4 = v2->f0x0_32;
    v2->f0x0_32 = v4 - 1;
    if (v4 == 1) {
        DeleteCriticalSection((void *)v3 + 32) /* likely */;
        v5 = v3->f0x8_64;
        if (v5 != 0) {
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, v5) /* likely */;
        }
        v7 = *(ptr_u *)&g_14251f348;
        VCALL(v7, 12)(v7, v3) /* likely */;
    }
    return;
}
