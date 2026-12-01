/* sub_140421b80 @ 0x140421b80
 * 172 bytes, 10 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140421bba sub_1406b8c00
 *   0x140421bc6 sub_1406bc870
 *   0x140421c16 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 * interface:
 *   signature: void sub_140421b80(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14041ec10_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140421b80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140421b80_0) == 104, "");

struct s_140421b80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140421b80_33 * */
    uint8_t _pad_0x58[2568];
    uint64_t f0xa60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140421b80_32) == 2664, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140421b80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140421b80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140421b80_33) == 136, "");

// 0x140421b80 sub_140421b80 (172 bytes)
// likely: that there is no result (heuristic)
void sub_140421b80(struct s_140421b80_0 *a1, uint32_t a2, void *a3)
{
    struct s_140421b80_32 *v1;
    void *v2, *v4;
    struct s_140421b80_33 *v3;

    a1->f0x60_64 = *(uint64_u *)a3;
    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_1424fb838;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
        sub_1406bc870();
        v2 = *(ptr_u *)&g_1424fb838;
        if (v2 == NULL) goto L_b7;
    }
    v3 = (struct s_140421b80_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    while (v3 != v2) {
        v3 = (struct s_140421b80_33 *)v3->f0x80_64;
        if (v3 == NULL) {
            return;
        }
    }
L_b7:
    v4 = (void *)v1->f0xa60_64;
    if (v4 != NULL) {
        VCALL(v4, 84)(v4, a2, a1->f0x60_64) /* likely */;
    }
    return;
}
