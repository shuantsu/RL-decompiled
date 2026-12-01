/* sub_140371760 @ 0x140371760
 * 109 bytes, 6 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403717a9 sub_1403a6150
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: i64@rax sub_140371760(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140371760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140371760_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140371760_0) == 40, "");

struct s_140371760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140371760_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140371760_32) == 88, "");

struct s_140371760_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140371760_33) == 80, "");

struct s_140371760_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140371760_34) == 8, "");

// 0x140371760 sub_140371760 (109 bytes)
// likely: the result (heuristic)
void *sub_140371760(struct s_140371760_0 *a1, void *a2)
{
    struct s_140371760_32 *v1;
    struct s_140371760_33 *v2;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_140371760_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    v2 = (struct s_140371760_33 *)v1->f0x50_64;
    if (v2 != NULL) {
        if (v2->f0x38_32 == -1) {
            *(uint64_u *)a2 = *(uint64_u *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
            return a2;
        }
        *(uint64_u *)a2 = v2->f0x48_64;
        return a2;
    }
    *(uint64_u *)a2 = 0;
    return a2;
}
