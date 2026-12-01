/* class_141d32538::vf18 @ 0x140ac56b0
 * name: class_141d32538::vf18 (vtable); C name class_141d32538__vf18
 * 431 bytes, 23 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac56f1 sub_1403a6150
 *   0x140ac5711 sub_1403a6150
 *   0x140ac573f sub_140afbad0
 *   0x140ac574b sub_140afdd90
 *   0x140ac5789 GetOutermost
 *   0x140ac57b5 sub_140324c10
 *   0x140ac57d8 memcpy (import)
 *   0x140ac57ea sub_1403ad960
 *   0x140ac5815 sub_140396550
 *   0x140ac582a sub_140324820
 *   0x140ac5834 sub_140ab91b0
 *   0x140ac5843 sub_140b0c580
 * tail calls:
 *   sub_1403b22b0
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141d2fc90 u"bClampAlpha"
 *   0x141d2fcb0 u"UParticleModuleColor has an incorrect outer... run FixupEmit..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x142508cf8 g_142508cf8 read|write 8
 * class: class_141d32538 (slot 18, overrides sub_1403b22b0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 18 of 0x141d32538 vtable_141d32538 [code]
 *   slot 18 of 0x141d32890 vtable_141d32890 [code]
 * interface:
 *   signature: void class_141d32538__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d32538; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_140ac56b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac56b0_32) == 60, "");

struct s_140ac56b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac56b0_33) == 8, "");

struct s_140ac56b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac56b0_34) == 8, "");

struct s_140ac56b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140ab91b0_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140ac56b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac56b0_35) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ac56b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ac56b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac56b0_36) == 136, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140ab91b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ac56b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140ac56b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac56b0_37) == 72, "");

// 0x140ac56b0 class_141d32538__vf18 (431 bytes)
// likely: that there is no result (heuristic)
void class_141d32538__vf18(struct class_141d32538 *this, void *a2)
{
    struct s_140ac56b0_32 *v1;
    struct s_140ac56b0_33 *v2;
    uint64_t v3, v9, v11;
    struct s_140ac56b0_35 *v4;
    void *v5;
    struct s_140ac56b0_36 *v6;
    struct s_1403ad810_0 *v7;
    uint32_t v8;
    int32_t v10;
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        sub_1403b22b0(this); return;
    }
    if (v1->f0x38_32 == -1) {
        v2 = (struct s_140ac56b0_33 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
    } else {
        v2 = (void *)v1 + 72;
    }
    v3 = v2->f0x0_64;
    if (v3 != *(uint64_u *)sub_1403a6150(shadow_2, u"bClampAlpha", 1)) {
        sub_1403b22b0(this); return;
    }
    v4 = (struct s_140ac56b0_35 *)this->f0x40_64;
    if (v4 == NULL) {
        sub_140b0c580(v4, this);
        sub_1403b22b0(this); return;
    }
    v5 = *(ptr_u *)&g_142508cf8;
    if (v5 == NULL) {
        *(uint64_u *)&g_142508cf8 = sub_140afbad0(u"Engine");
        sub_140afdd90();
        v5 = *(ptr_u *)&g_142508cf8;
        if (v5 == NULL) goto L_b13;
    }
    v6 = (struct s_140ac56b0_36 *)v4->f0x50_64;
    if (v6 == NULL) {
        sub_140b0c580(v4, this);
        sub_1403b22b0(this); return;
    }
    while (v6 != v5) {
        v6 = (struct s_140ac56b0_36 *)v6->f0x80_64;
        if (v6 == NULL) {
            sub_140b0c580(v4, this);
            sub_1403b22b0(this); return;
        }
    }
L_b13:
    v7 = (struct s_1403ad810_0 *)GetOutermost(v4);
    if (v7 != NULL) {
        sub_1403ad960(v7, &local_28, 0);
        v8 = *(uint32_u *)local_20;
    } else {
        local_28 = 0;
        *(uint32_u *)local_20 = 5;
        *(uint32_u *)&local_20[4] = 5;
        v9 = sub_140324c10(0, 10, 8) /* likely */;
        local_28 = v9;
        v10 = *(uint32_u *)local_20;
        if (v10 == 0) {
            v8 = v10;
        } else {
            memcpy(v9, u"None", (int64_t)v10 << 1) /* likely */;
            v8 = *(uint32_u *)local_20;
        }
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"UParticleModuleColor has an incorrect outer... run FixupEmitters on package %s", v8 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_20 = 0;
    v11 = local_28;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    v4 = *(ptr_u *)(sub_140ab91b0(v4->f0x40_64) + 64);
    sub_140b0c580(v4, this);
    sub_1403b22b0(this); return;
}
