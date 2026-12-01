/* class_141c4b790::vf21 @ 0x1406413c0
 * name: class_141c4b790::vf21 (vtable); C name class_141c4b790__vf21
 * 260 bytes, 19 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406413e3 sub_1408db2a0
 *   0x1406413ef sub_1408ddd90
 *   0x140641434 sub_14053b0c0
 *   0x140641440 sub_14053e3c0
 *   0x14064149e (indirect)
 * structure: 12 ifs, 0 switches, 3 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66a0 g_1424f66a0 read|write 8
 *   0x1424ff820 g_1424ff820 read|write 8
 * class: class_141c4b790 (slot 21, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 21 of 0x141c4b790 vtable_141c4b790 [code]
 * interface:
 *   signature: void class_141c4b790__vf21(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406413c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406413c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406413c0_1) == 88, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1406413c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406413c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406413c0_32) == 136, "");

// 0x1406413c0 class_141c4b790__vf21 (260 bytes)
// likely: that there is no result (heuristic)
void class_141c4b790__vf21(struct class_141c4b790 *this, struct s_1406413c0_1 *a2)
{
    void *v1, *v3, *v7;
    struct s_1406413c0_32 *v2, *v4;
    uint64_t v5;
    int32_t v6, v8;

    v1 = *(ptr_u *)&g_1424ff820;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
        sub_1408ddd90();
        v1 = *(ptr_u *)&g_1424ff820;
        if (v1 == NULL) goto L_b13;
    }
    v2 = (struct s_1406413c0_32 *)a2->f0x50_64;
    while (v2 != NULL) {
        if (v2 == v1) goto L_b13;
        v2 = (struct s_1406413c0_32 *)v2->f0x80_64;
    }
    v3 = *(ptr_u *)&g_1424f66a0;
    if (v3 == NULL) {
        *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
        sub_14053e3c0();
        v3 = *(ptr_u *)&g_1424f66a0;
        if (v3 == NULL) goto L_b13;
    }
    v4 = (struct s_1406413c0_32 *)a2->f0x50_64;
    if (v4 == NULL) {
        return;
    }
    while (v4 != v3) {
        v4 = (struct s_1406413c0_32 *)v4->f0x80_64;
        if (v4 == NULL) {
            return;
        }
    }
L_b13:
    if ((int32_t)this->f0x18_32 >= 1) {
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + this->f0x10_64);
            VCALL(v7, 21)(v7) /* likely */;
            v8 = v6 + 1;
            v5 = v5 + 8;
            v6 = v8;
        } while (v6 < (int32_t)this->f0x18_32);
    }
    return;
}
