/* class_141c8a5c0::vf81 @ 0x14071ea60
 * name: class_141c8a5c0::vf81 (vtable); C name class_141c8a5c0__vf81
 * 367 bytes, 22 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071ea76 sub_1406f9600
 *   0x14071ea84 (indirect)
 *   0x14071eabf sub_14080aef0
 *   0x14071eacb sub_14080ccd0
 *   0x14071eb14 sub_140901ae0
 *   0x14071eb20 sub_140904e50
 *   0x14071eb73 sub_1403378d0
 *   0x14071eb8c sub_1403378d0
 * structure: 14 ifs, 0 switches, 2 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fe9f8 g_1424fe9f8 read|write 8
 *   0x1424ff9a8 g_1424ff9a8 read|write 8
 * class: class_141c8a5c0 (slot 81, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 81 of 0x141c8a5c0 vtable_141c8a5c0 [code]
 * interface:
 *   signature: void class_141c8a5c0__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8a5c0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_1406f9600_0; /* likely: accessed elsewhere (types.h) */

struct s_14071ea60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint8_t f0x110_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071ea60_32) == 273, "");

struct s_14071ea60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14071ea60_34 * */
    uint8_t _pad_0x58[536];
    uint64_t f0x270_64; /* pointer */
    uint8_t _pad_0x278[448];
    uint64_t f0x438_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071ea60_33) == 1088, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14071ea60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14071ea60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071ea60_34) == 136, "");

struct s_14071ea60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1080];
    uint64_t f0x438_64; /* struct s_14071ea60_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071ea60_35) == 1088, "");

struct s_14071ea60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1828];
    uint8_t f0x724_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071ea60_36) == 1829, "");

struct s_14071ea60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1080];
    uint64_t f0x438_64; /* struct s_14071ea60_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071ea60_37) == 1088, "");

struct s_14071ea60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1836];
    uint8_t f0x72c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071ea60_38) == 1837, "");

// 0x14071ea60 class_141c8a5c0__vf81 (367 bytes)
// likely: that there is no result (heuristic)
void class_141c8a5c0__vf81(struct class_141c8a5c0 *this, struct s_1406f9600_0 *a2)
{
    void *v1, *v4, *v6, *v8;
    struct s_14071ea60_32 *v2;
    struct s_14071ea60_33 *v3;
    struct s_14071ea60_34 *v5, *v7;
    uint8_t v9, v10;

    v1 = (void *)this->f0x40_64;
    v2 = (struct s_14071ea60_32 *)sub_1406f9600(a2);
    v3 = (struct s_14071ea60_33 *)VCALL(v1, 78)(v1) /* likely */;
    if (v3 == NULL || v2 == NULL) {
        return;
    }
    if ((v2->f0x110_8 & 1) == 0) {
        return;
    }
    v4 = *(ptr_u *)&g_1424fe9f8;
    if (v4 == NULL) {
        *(uint64_u *)&g_1424fe9f8 = sub_14080aef0(u"Engine");
        sub_14080ccd0();
        v4 = *(ptr_u *)&g_1424fe9f8;
        if (v4 == NULL) goto L_b16;
    }
    v5 = (struct s_14071ea60_34 *)v3->f0x50_64;
    while (v5 != NULL) {
        if (v5 == v4) goto L_b16;
        v5 = (struct s_14071ea60_34 *)v5->f0x80_64;
    }
    v6 = *(ptr_u *)&g_1424ff9a8;
    if (v6 == NULL) {
        *(uint64_u *)&g_1424ff9a8 = sub_140901ae0(u"Engine");
        sub_140904e50(/*out rax*/ &v7);
        v6 = *(ptr_u *)&g_1424ff9a8;
        if (v6 == NULL) goto L_b18;
    }
    v7 = (struct s_14071ea60_34 *)v3->f0x50_64;
    if (v7 == NULL) {
        return;
    }
    while (v7 != v6) {
        v7 = (struct s_14071ea60_34 *)v7->f0x80_64;
        if (v7 == NULL) {
            return;
        }
    }
L_b18:
    v8 = (void *)v3->f0x270_64;
    if (v8 == NULL) {
        return;
    }
    v9 = 2;
    v10 = 0;
    goto L_b20;
L_b16:
    v8 = (void *)v3->f0x438_64;
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint8_t *)(*(uint64_u *)(sub_1403378d0(v3->f0x50_64, 0) + 1080) + 1828);
    v10 = *(uint8_t *)(*(uint64_u *)(sub_1403378d0(v3->f0x50_64, 0) + 1080) + 1836);
L_b20:
    *(uint8_t *)(v8 + 1828) = v9;
    *(uint8_t *)(v8 + 1836) = v10;
    return;
}
