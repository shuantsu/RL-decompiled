/* sub_14064f660 @ 0x14064f660
 * 165 bytes, 14 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064f69a sub_140ba54e0
 *   0x14064f6a6 sub_140ba6e70
 *   0x14064f6f4 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250a6c8 g_14250a6c8 read|write 8
 * interface:
 *   signature: void sub_14064f660(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14064f660_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14064f660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[203];
    uint8_t f0xcb_8;
    uint8_t _pad_0xcc[940];
    uint64_t f0x478_64; /* struct s_14064f660_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064f660_0) == 1152, "");

struct s_14064f660_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064f660_1) == 12, "");

struct s_14064f660_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14064f660_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064f660_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14064f660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14064f660_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064f660_33) == 136, "");

// 0x14064f660 sub_14064f660 (165 bytes)
// likely: that there is no result (heuristic)
void sub_14064f660(struct s_14064f660_0 *a1, struct s_14064f660_1 *a2)
{
    struct s_14064f660_32 *v1;
    void *v2, *v4;
    struct s_14064f660_33 *v3;
    uint64_t v5;

    if (a1->f0xcb_8 != 3) {
        return;
    }
    v1 = (struct s_14064f660_32 *)a1->f0x478_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_14250a6c8;
    if (v2 == NULL) {
        *(uint64_u *)&g_14250a6c8 = sub_140ba54e0(u"Engine");
        sub_140ba6e70();
        v2 = *(ptr_u *)&g_14250a6c8;
        if (v2 == NULL) goto L_b8;
    }
    v3 = (struct s_14064f660_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    while (v3 != v2) {
        v3 = (struct s_14064f660_33 *)v3->f0x80_64;
        if (v3 == NULL) {
            return;
        }
    }
L_b8:
    v4 = (void *)v1->f0x0_64;
    if (a2->f0x8_32 == 0) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = a2->f0x0_64;
    }
    VTCALL(v4, 93)(v1, v5) /* likely */;
    return;
}
