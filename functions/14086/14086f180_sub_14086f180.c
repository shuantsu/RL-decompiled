/* sub_14086f180 @ 0x14086f180
 * 164 bytes, 12 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086f19f sub_14030d350
 *   0x14086f1bb sub_14053af80
 *   0x14086f1c7 sub_14053e2c0
 *   0x14086f20e (indirect)
 *   0x14086f219 sub_1405d8450
 * tail calls:
 *   sub_1405d8450
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424fb470 g_1424fb470 read 8
 * interface:
 *   signature: void sub_14086f180(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14086f180_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14086f180_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086f180_1) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14086f180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14086f180_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086f180_32) == 136, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

// 0x14086f180 sub_14086f180 (164 bytes)
// likely: that there is no result (heuristic)
void sub_14086f180(void *a1, struct s_14086f180_1 *a2)
{
    void *v1;
    struct class_141c4b790 *v2, *v4;
    struct s_14086f180_32 *v3;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return;
    }
    shadow_1 = (uint64_t)a2;
    if ((int32_t)sub_14030d350(a1 + 112, &shadow_1) < 1) {
        return;
    }
    v1 = *(ptr_u *)&g_1424f66d0;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
        sub_14053e2c0();
        v1 = *(ptr_u *)&g_1424f66d0;
        if (v1 == NULL) {
            v2 = *(ptr_u *)&g_1424fb470;
            v2->vt->vf18_DumpTempAllocsToFile(v2, a2) /* likely */;
            sub_1405d8450(a2, 0) /* likely */;
            return;
        }
    }
    v3 = (struct s_14086f180_32 *)a2->f0x50_64;
    if (v3 != NULL) {
        while (v3 != v1) {
            v3 = (struct s_14086f180_32 *)v3->f0x80_64;
            if (v3 == NULL) {
                sub_1405d8450(a2, 0) /* likely */; return;
            }
        }
        v4 = *(ptr_u *)&g_1424fb470;
        v4->vt->vf18_DumpTempAllocsToFile(v4, a2) /* likely */;
    }
    sub_1405d8450(a2, 0) /* likely */;
    return;
}
