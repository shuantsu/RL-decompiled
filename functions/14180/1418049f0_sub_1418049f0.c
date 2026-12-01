/* sub_1418049f0 @ 0x1418049f0
 * 204 bytes, 11 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fdfb1
 * calls:
 *   0x141804a0f TlsGetValue (import)
 *   0x141804a63 (indirect)
 *   0x141804a77 class_14209a840::class_14209a840
 *   0x141804a8a sub_1418c82b0
 *   0x141804a95 sub_1418c8390
 *   0x141804aa0 TlsSetValue (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1418049f0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418049f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418049f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418049f0_0) == 36, "");

struct class_14209a840; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

// 0x1418049f0 sub_1418049f0 (204 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
struct class_14209a840 *sub_1418049f0(struct s_1418049f0_0 *a1, void *a2, void *a3, void *a4)
{
    struct class_14209a840 *v1;
    uint32_t v2;
    void *v3, *v5;
    bool v4;
    struct class_14209a840 *v6;

    v1 = (struct class_14209a840 *)TlsGetValue(a1->f0x20_32, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    if (v1 != NULL) {
        v1->f0x18_32 = v1->f0x18_32 + 1;
        return v1;
    }
    do {
        v2 = a1->f0x8_32;
        a1->f0x8_32 = v2 == -1 ? 0 : v2;
    } while (v2 != -1);
    v3 = (void *)a1->f0x0_64;
    v4 = v3 == NULL;
    if (!v4) {
        a1->f0x0_64 = *(uint64_u *)v3;
    }
    a1->f0x8_32 = 0xffffffff;
    v1 = (struct class_14209a840 *)(v4 ? 0 : (uint64_t)v3 - 8);
    if (v1 == NULL) {
        v5 = *(ptr_u *)&g_1425578d0;
        v6 = (struct class_14209a840 *)VCALL(v5, 2)(v5, 1824, (uint32_t)((uint64_t)v1 + 123)) /* likely */;
        if (v6 == NULL) {
            v1 = NULL;
        } else {
            v1 = (struct class_14209a840 *)class_14209a840__ctor(v6, a1->f0x10_64);
        }
    }
    sub_1418c82b0(v1, a1->f0x18_32);
    sub_1418c8390(v1, a1->f0x1c_32);
    TlsSetValue(a1->f0x20_32, v1) /* likely */;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    return v1;
}
