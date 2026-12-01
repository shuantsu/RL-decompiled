/* sub_1406f8d40 @ 0x1406f8d40
 * 184 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f8d72 (indirect)
 *   0x1406f8d93 sub_1406b8c00
 *   0x1406f8d9f sub_1406bc870
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 * interface:
 *   signature: void sub_1406f8d40(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406f8d40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f8d40_1) == 48, "");

struct s_1406f8d40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406f8d40_33 * */
    uint8_t _pad_0x58[2568];
    uint64_t f0xa60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f8d40_32) == 2664, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1406f8d40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406f8d40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f8d40_33) == 136, "");

// 0x1406f8d40 sub_1406f8d40 (184 bytes)
// likely: that there is no result (heuristic)
void sub_1406f8d40(uint64_t a1, struct s_1406f8d40_1 *a2, void *a3)
{
    void *v1, *v2, *v5;
    uint64_t v3;
    struct s_1406f8d40_32 *v4;
    struct s_1406f8d40_33 *v6;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = *(ptr_u *)&g_1424fb810;
    if (v4 == NULL) {
        *(uint64_u *)a3 = 0;
        return;
    }
    v5 = *(ptr_u *)&g_1424fb838;
    if (v5 == NULL) {
        *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
        sub_1406bc870();
        v5 = *(ptr_u *)&g_1424fb838;
        if (v5 == NULL) {
            *(uint64_u *)a3 = v4->f0xa60_64;
            return;
        }
    }
    v6 = (struct s_1406f8d40_33 *)v4->f0x50_64;
    while (v6 != NULL) {
        if (v6 == v5) {
            *(uint64_u *)a3 = v4->f0xa60_64;
            return;
        }
        v6 = (struct s_1406f8d40_33 *)v6->f0x80_64;
    }
    *(uint64_u *)a3 = 0;
    return;
}
