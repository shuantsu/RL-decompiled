/* sub_140e09820 @ 0x140e09820
 * 67 bytes, 7 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e0982e sub_140e60c00
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e09820(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e09820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e09820_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e09820_0) == 88, "");

struct s_140e09820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e09820_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e09820_32) == 136, "");

// 0x140e09820 sub_140e09820 (67 bytes)
// likely: the result (heuristic)
struct s_140e09820_0 *sub_140e09820(struct s_140e09820_0 *a1)
{
    uint64_t v1;
    struct s_140e09820_32 *v2;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = sub_140e60c00();
    if (v1 != 0) {
        v2 = (struct s_140e09820_32 *)a1->f0x50_64;
        if (v2 == NULL) {
            return NULL;
        }
        while ((uint64_t)v2 != v1) {
            v2 = (struct s_140e09820_32 *)v2->f0x80_64;
            if (v2 == NULL) {
                return NULL;
            }
        }
    }
    return a1;
}
