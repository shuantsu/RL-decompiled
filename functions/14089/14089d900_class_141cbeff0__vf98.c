/* class_141cbeff0::vf98 @ 0x14089d900
 * name: class_141cbeff0::vf98 (vtable); C name class_141cbeff0__vf98
 * 118 bytes, 9 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089d925 sub_1406b8c00
 *   0x14089d931 sub_1406bc870
 * tail calls:
 *   sub_1406e81a0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 * class: class_141cbeff0 (slot 98, overrides class_141c813f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141cbeff0 vtable_141cbeff0 [code]
 * interface:
 *   signature: i32@rax class_141cbeff0__vf98()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14089d900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14089d900_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089d900_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14089d900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14089d900_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089d900_33) == 136, "");

// 0x14089d900 class_141cbeff0__vf98 (118 bytes)
// likely: the result (heuristic)
int32_t class_141cbeff0__vf98(void)
{
    struct s_14089d900_32 *v1;
    void *v2;
    struct s_14089d900_33 *v3;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1424fb838;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
        sub_1406bc870();
        v2 = *(ptr_u *)&g_1424fb838;
        if (v2 == NULL) {
            return sub_1406e81a0(v1);
        }
    }
    v3 = (struct s_14089d900_33 *)v1->f0x50_64;
    while (v3 != NULL) {
        if (v3 == v2) {
            return sub_1406e81a0(v1);
        }
        v3 = (struct s_14089d900_33 *)v3->f0x80_64;
    }
    return 0;
}
