/* sub_1406e1bf0 @ 0x1406e1bf0
 * 160 bytes, 11 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e1c07 sub_1403963c0
 *   0x1406e1c24 sub_1406b8c00
 *   0x1406e1c30 sub_1406bc870
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141c767a0 u"Freeing Gametype Content"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 * interface:
 *   signature: void sub_1406e1bf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406e1bf0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1406e1bf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406e1bf0_32 * */
    uint8_t _pad_0x58[2744];
    uint64_t f0xb10_64; /* struct s_1406e1bf0_33 * */
    uint32_t f0xb18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e1bf0_0) == 2844, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1406e1bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406e1bf0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e1bf0_32) == 136, "");

struct s_1406e1bf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e1bf0_33) == 32, "");

// 0x1406e1bf0 sub_1406e1bf0 (160 bytes)
// likely: that there is no result (heuristic)
void sub_1406e1bf0(struct s_1406e1bf0_0 *a1)
{
    void *v1;
    struct s_1406e1bf0_32 *v2;

    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Freeing Gametype Content") /* likely */;
    if (a1 != NULL) {
        v1 = *(ptr_u *)&g_1424fb838;
        if (v1 == NULL) {
            *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
            sub_1406bc870();
            v1 = *(ptr_u *)&g_1424fb838;
            if (v1 == NULL) goto L_b8;
        }
        v2 = (struct s_1406e1bf0_32 *)a1->f0x50_64;
        if (v2 == NULL) {
            a1 = NULL;
        } else {
            while (v2 != v1) {
                v2 = (struct s_1406e1bf0_32 *)v2->f0x80_64;
                if (v2 == NULL) {
                    a1 = NULL;
                    break;
                }
            }
        }
    }
L_b8:
    if ((int32_t)a1->f0xb18_32 >= 1) {
        *(uint64_u *)(a1->f0xb10_64 + 16) = 0;
        *(uint64_u *)(a1->f0xb10_64 + 24) = 0;
    }
    return;
}
