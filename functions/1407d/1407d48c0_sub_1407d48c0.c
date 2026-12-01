/* sub_1407d48c0 @ 0x1407d48c0
 * 136 bytes, 11 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d48f6 sub_1405b79a0
 *   0x1407d4902 sub_1405bb570
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7d70 g_1424f7d70 read|write 8
 * interface:
 *   signature: i64@rax sub_1407d48c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407d48c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1407d48c0_32 * */
    uint8_t _pad_0x48[632];
    uint64_t f0x2c0_64; /* struct s_1407d48c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d48c0_0) == 712, "");

struct s_1407d48c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407d48c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d48c0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407d48c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407d48c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d48c0_33) == 136, "");

// 0x1407d48c0 sub_1407d48c0 (136 bytes)
// likely: the result (heuristic)
void *sub_1407d48c0(struct s_1407d48c0_0 *a1)
{
    struct s_1407d48c0_32 *v1;
    void *v2;
    struct s_1407d48c0_33 *v3;

    v1 = (struct s_1407d48c0_32 *)a1->f0x2c0_64;
    if (v1 != NULL) {
        return (void *)v1;
    }
    v1 = (struct s_1407d48c0_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        a1->f0x2c0_64 = (uint64_t)v1;
        return (void *)v1;
    }
    v2 = *(ptr_u *)&g_1424f7d70;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f7d70 = sub_1405b79a0(u"Engine");
        sub_1405bb570();
        v2 = *(ptr_u *)&g_1424f7d70;
        if (v2 == NULL) {
            a1->f0x2c0_64 = (uint64_t)v1;
            return (void *)v1;
        }
    }
    v3 = (struct s_1407d48c0_33 *)v1->f0x50_64;
    while (v3 != NULL) {
        if (v3 == v2) {
            a1->f0x2c0_64 = (uint64_t)v1;
            return (void *)v1;
        }
        v3 = (struct s_1407d48c0_33 *)v3->f0x80_64;
    }
    v1 = NULL;
    a1->f0x2c0_64 = (uint64_t)v1;
    return (void *)v1;
}
