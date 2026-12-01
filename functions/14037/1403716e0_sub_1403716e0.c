/* sub_1403716e0 @ 0x1403716e0
 * 100 bytes, 8 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14037172b sub_1403a6150
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: i64@rax sub_1403716e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403716e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403716e0_1) == 8, "");

struct s_1403716e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[28];
    uint64_t f0x58_64; /* struct s_1403716e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403716e0_0) == 96, "");

struct s_1403716e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403716e0_32) == 4, "");

// 0x1403716e0 sub_1403716e0 (100 bytes)
// likely: the result (heuristic)
struct s_1403716e0_1 *sub_1403716e0(struct s_1403716e0_0 *a1, struct s_1403716e0_1 *a2)
{
    struct s_1403716e0_0 *v1;
    struct s_1403716e0_32 *v2;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a1 != NULL) {
        for (;;) {
            v1 = (struct s_1403716e0_0 *)a1->f0x58_64;
            if (v1 == NULL || (v1->f0x10_32 >> 9) & 1) break;
            a1 = v1;
        }
    }
    if (a1->f0x38_32 == -1) {
        v2 = (struct s_1403716e0_32 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
    } else {
        v2 = (void *)a1 + 72;
    }
    a2->f0x0_32 = v2->f0x0_32;
    a2->f0x4_32 = 0;
    return a2;
}
