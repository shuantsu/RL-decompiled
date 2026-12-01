/* sub_1408bf5b0 @ 0x1408bf5b0
 * 157 bytes, 12 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408bf5ca (indirect)
 *   0x1408bf5eb sub_1405b6500
 *   0x1408bf5f7 sub_1405ba910
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7dd8 g_1424f7dd8 read|write 8
 * interface:
 *   signature: i64@rax sub_1408bf5b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408bf5b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1408bf5b0_32 * */
    uint8_t _pad_0x58[552];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bf5b0_0) == 648, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408bf5b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408bf5b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bf5b0_32) == 136, "");

// 0x1408bf5b0 sub_1408bf5b0 (157 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1408bf5b0(struct s_1408bf5b0_0 *a1)
{
    void *v1, *v2;
    struct s_1408bf5b0_32 *v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (void *)VCALL(a1, 182)(a1) /* likely */;
    if (v1 != NULL) {
        return v1;
    }
    v2 = *(ptr_u *)&g_1424f7dd8;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f7dd8 = sub_1405b6500(u"Engine");
        sub_1405ba910();
        v2 = *(ptr_u *)&g_1424f7dd8;
        if (v2 == NULL) {
            return (void *)a1->f0x280_64;
        }
    }
    v3 = (struct s_1408bf5b0_32 *)a1->f0x50_64;
    if (v3 != NULL) {
        do {
            if (v3 == v2) {
                return (void *)a1->f0x280_64;
            }
            v3 = (struct s_1408bf5b0_32 *)v3->f0x80_64;
        } while (v3 != NULL);
        return v1;
    }
    return v1;
}
