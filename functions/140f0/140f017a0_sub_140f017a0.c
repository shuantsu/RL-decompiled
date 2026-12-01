/* sub_140f017a0 @ 0x140f017a0
 * 68 bytes, 7 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f017af sub_140f4b960
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f017a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e9ce38; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_140f017a0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f017a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f017a0_16) == 88, "");

struct s_140f017a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f017a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f017a0_32) == 136, "");

// 0x140f017a0 sub_140f017a0 (68 bytes)
// likely: the result (heuristic)
struct s_140f017a0_16 *sub_140f017a0(struct class_141e9ce38 *a1)
{
    struct s_140f017a0_16 *v1;
    uint64_t v2;
    struct s_140f017a0_32 *v3;

    v1 = (struct s_140f017a0_16 *)a1->f0x40_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = sub_140f4b960();
    if (v2 != 0) {
        v3 = (struct s_140f017a0_32 *)v1->f0x50_64;
        if (v3 == NULL) {
            return NULL;
        }
        while ((uint64_t)v3 != v2) {
            v3 = (struct s_140f017a0_32 *)v3->f0x80_64;
            if (v3 == NULL) {
                return NULL;
            }
        }
    }
    return v1;
}
