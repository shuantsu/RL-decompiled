/* sub_140706d20 @ 0x140706d20
 * 101 bytes, 8 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140706d63 sub_1408bc3a0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140706d20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c84c28; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_140706d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140706d20_32) == 148, "");

struct s_1408bc3a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140706d20 sub_140706d20 (101 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140706d20(struct class_141c84c28 *a1, uint64_t a2)
{
    struct s_140706d20_32 *v1;
    int32_t v2;
    int64_t v3;
    struct s_1408bc3a0_0 *v4;
    void *v5;

    if (a2 == 0) {
        return NULL;
    }
    v1 = (struct s_140706d20_32 *)a1->f0x40_64;
    v2 = v1->f0x90_32 - 1;
    if (v2 < 0) {
        return NULL;
    }
    v3 = v2;
    do {
        v4 = *(ptr_u *)(v1->f0x88_64 + (v3 << 3));
        if (v4 != NULL) {
            v5 = (void *)sub_1408bc3a0(v4, a2);
            if (v5 != NULL) {
                return v5;
            }
        }
        v3 = v3 - 1;
    } while (v3 > -1);
    return NULL;
}
