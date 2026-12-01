/* sub_140993f10 @ 0x140993f10
 * 110 bytes, 8 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140993f32 sub_1408db2a0
 *   0x140993f3e sub_1408ddd90
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424ff820 g_1424ff820 read|write 8
 * interface:
 *   signature: i64@rax sub_140993f10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140993f10_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140993f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140993f10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140993f10_0) == 112, "");

struct s_140993f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140993f10_33 * */
    uint8_t _pad_0x58[672];
    uint64_t f0x2f8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140993f10_32) == 768, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140993f10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140993f10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140993f10_33) == 136, "");

// 0x140993f10 sub_140993f10 (110 bytes)
// likely: the result (heuristic)
void *sub_140993f10(struct s_140993f10_0 *a1)
{
    struct s_140993f10_32 *v1;
    void *v2;
    struct s_140993f10_33 *v3;

    v1 = (struct s_140993f10_32 *)a1->f0x68_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1424ff820;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
        sub_1408ddd90();
        v2 = *(ptr_u *)&g_1424ff820;
        if (v2 == NULL) {
            return (void *)v1->f0x2f8_64;
        }
    }
    v3 = (struct s_140993f10_33 *)v1->f0x50_64;
    while (v3 != NULL) {
        if (v3 == v2) {
            return (void *)v1->f0x2f8_64;
        }
        v3 = (struct s_140993f10_33 *)v3->f0x80_64;
    }
    return NULL;
}
