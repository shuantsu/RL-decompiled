/* sub_1403118d0 @ 0x1403118d0
 * 125 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403118f9 sub_140339080
 *   0x140311905 sub_14033a1d0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423de3f0 g_1423de3f0 read|write 8
 * interface:
 *   signature: i64@rax sub_1403118d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403118d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_1403118d0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403118d0_0) == 96, "");

struct s_1403118d0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403118d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403118d0_16) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403118d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403118d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403118d0_32) == 136, "");

// 0x1403118d0 sub_1403118d0 (125 bytes)
// likely: the result (heuristic)
struct s_1403118d0_16 *sub_1403118d0(struct s_1403118d0_0 *a1)
{
    struct s_1403118d0_16 *v1;
    void *v2;
    struct s_1403118d0_32 *v3;

    v1 = (struct s_1403118d0_16 *)a1->f0x58_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1423de3f0;
    if (v2 == NULL) {
        *(uint64_u *)&g_1423de3f0 = sub_140339080(u"Core");
        sub_14033a1d0();
        v2 = *(ptr_u *)&g_1423de3f0;
        if (v2 == NULL) {
            return (struct s_1403118d0_16 *)a1->f0x58_64;
        }
    }
    v3 = (struct s_1403118d0_32 *)v1->f0x50_64;
    while (v3 != NULL) {
        if (v3 == v2) {
            return (struct s_1403118d0_16 *)a1->f0x58_64;
        }
        v3 = (struct s_1403118d0_32 *)v3->f0x80_64;
    }
    return NULL;
}
