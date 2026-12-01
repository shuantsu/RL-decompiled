/* sub_1415f7440 @ 0x1415f7440
 * 124 bytes, 11 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f7461 sub_141678fe0
 *   0x1415f747a sub_1415f74c0
 *   0x1415f74ac sub_1413c5580
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415f7440(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f7440_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7440_1) == 28, "");

struct s_1415f7440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7440_0) == 120, "");

// 0x1415f7440 sub_1415f7440 (124 bytes)
// likely: that there is no result (heuristic)
void sub_1415f7440(struct s_1415f7440_0 *a1, struct s_1415f7440_1 *a2)
{
    bool v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a2 == NULL;
    if (!v1) {
        a2->f0x18_32 = a2->f0x18_32 + 1;
    }
    if (*(uint8_t *)sub_141678fe0((void *)a1 + 64, shadow_0) != 0) {
        sub_1415f74c0((void *)a1 + 88, a1->f0x70_64, a1->f0x60_64 + 1);
        v2 = a1->f0x58_64 + ((a1->f0x60_64 - 1) << 3);
        if (v2 != 0) {
            if (!v1) {
                a2->f0x18_32 = a2->f0x18_32 + 1;
            }
            *(ptr_u *)v2 = a2;
        }
    }
    if (!v1) {
        v3 = a2->f0x18_32;
        a2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(a2);
        }
    }
    return;
}
