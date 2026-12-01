/* sub_1405b0530 @ 0x1405b0530
 * 152 bytes, 10 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405b056f sub_1406b8c00
 *   0x1405b057b sub_1406bc870
 * tail calls:
 *   sub_1406e1110
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 * interface:
 *   signature: i64@rax sub_1405b0530(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405b0530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b0530_0) == 304, "");

struct s_1405b0530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405b0530_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b0530_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405b0530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405b0530_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b0530_33) == 136, "");

// 0x1405b0530 sub_1405b0530 (152 bytes)
// likely: the result (heuristic)
void *sub_1405b0530(struct s_1405b0530_0 *a1, uint64_t a2)
{
    struct s_1405b0530_32 *v1;
    void *v2;
    struct s_1405b0530_33 *v3;

    if (a2 == 0) {
        return (void *)a1->f0x128_64;
    }
    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1424fb838;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
        sub_1406bc870();
        v2 = *(ptr_u *)&g_1424fb838;
        if (v2 == NULL) {
            return sub_1406e1110(v1, a2);
        }
    }
    v3 = (struct s_1405b0530_33 *)v1->f0x50_64;
    while (v3 != NULL) {
        if (v3 == v2) {
            return sub_1406e1110(v1, a2);
        }
        v3 = (struct s_1405b0530_33 *)v3->f0x80_64;
    }
    return NULL;
}
