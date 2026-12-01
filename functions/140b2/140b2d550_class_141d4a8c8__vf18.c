/* class_141d4a8c8::vf18 @ 0x140b2d550
 * name: class_141d4a8c8::vf18 (vtable); C name class_141d4a8c8__vf18
 * 499 bytes, 30 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b2d584 sub_140afbad0
 *   0x140b2d590 sub_140afdd90
 *   0x140b2d5c9 GetOutermost
 *   0x140b2d5f5 sub_140324c10
 *   0x140b2d618 memcpy (import)
 *   0x140b2d62a sub_1403ad960
 *   0x140b2d655 sub_140396550
 *   0x140b2d66a sub_140324820
 *   0x140b2d68c sub_140afba30
 *   0x140b2d698 sub_140afdd10
 *   0x140b2d6f3 sub_1403a6150
 *   0x140b2d713 sub_1403a6150
 *   0x140b2d726 (indirect)
 * tail calls:
 *   sub_1403b22b0
 * structure: 18 ifs, 0 switches, 2 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141d45e40 u"UParticleModuleOrientationAxisLock has an incorrect outer......"
 *   0x141d45f00 u"LockAxisFlags"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x142508cf8 g_142508cf8 read|write 8
 *   0x142508d08 g_142508d08 read|write 8
 * class: class_141d4a8c8 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141d4a8c8 vtable_141d4a8c8 [code]
 * interface:
 *   signature: void class_141d4a8c8__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d4a8c8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_140b2d550_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_140b2d550_34 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140b2d550_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2d550_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b2d550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b2d550_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2d550_33) == 136, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140b2d550_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140b2d550_32 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140b2d550_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2d550_34) == 88, "");

struct s_140b2d550_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b2d550_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2d550_35) == 136, "");

struct s_140b2d550_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2d550_36) == 60, "");

struct s_140b2d550_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2d550_37) == 8, "");

struct s_140b2d550_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2d550_38) == 8, "");

// 0x140b2d550 class_141d4a8c8__vf18 (499 bytes)
// likely: that there is no result (heuristic)
void class_141d4a8c8__vf18(struct class_141d4a8c8 *this, void *a2)
{
    struct s_140b2d550_32 *v1;
    void *v2, *v11;
    struct s_140b2d550_33 *v3;
    struct s_1403ad810_0 *v4;
    uint32_t v5;
    uint64_t v6, v8, v17;
    int32_t v7;
    struct s_140b2d550_34 *v9, *v10, *v13, *v14;
    struct s_140b2d550_35 *v12;
    struct s_140b2d550_36 *v15;
    struct s_140b2d550_37 *v16;
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct s_140b2d550_32 *)this->f0x40_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_142508cf8;
        if (v2 == NULL) {
            *(uint64_u *)&g_142508cf8 = sub_140afbad0(u"Engine");
            sub_140afdd90();
            v2 = *(ptr_u *)&g_142508cf8;
            if (v2 == NULL) goto L_b8;
        }
        v3 = (struct s_140b2d550_33 *)v1->f0x50_64;
        if (v3 == NULL) goto L_b23;
        while (v3 != v2) {
            v3 = (struct s_140b2d550_33 *)v3->f0x80_64;
            if (v3 == NULL) goto L_b23;
        }
    L_b8:
        v4 = (struct s_1403ad810_0 *)GetOutermost(v1);
        if (v4 != NULL) {
            sub_1403ad960(v4, &local_28, 0);
            v5 = *(uint32_u *)local_20;
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 5;
            *(uint32_u *)&local_20[4] = 5;
            v6 = sub_140324c10(0, 10, 8) /* likely */;
            local_28 = v6;
            v7 = *(uint32_u *)local_20;
            if (v7 == 0) {
                v5 = v7;
            } else {
                memcpy(v6, u"None", (int64_t)v7 << 1) /* likely */;
                v5 = *(uint32_u *)local_20;
            }
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"UParticleModuleOrientationAxisLock has an incorrect outer... run FixupEmitters on package %s", v5 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_20 = 0;
        v8 = local_28;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        v9 = (struct s_140b2d550_34 *)v1->f0x40_64;
        if (v9 == NULL) {
            v10 = NULL;
            v1 = (struct s_140b2d550_32 *)v10->f0x40_64;
        } else {
            v11 = *(ptr_u *)&g_142508d08;
            if (v11 == NULL) {
                *(uint64_u *)&g_142508d08 = sub_140afba30(u"Engine");
                sub_140afdd10();
                v11 = *(ptr_u *)&g_142508d08;
                if (v11 == NULL) {
                    v1 = (struct s_140b2d550_32 *)v9->f0x40_64;
                    goto L_b23;
                }
            }
            v12 = (struct s_140b2d550_35 *)v9->f0x50_64;
            if (v12 == NULL) {
                v13 = NULL;
                v1 = (struct s_140b2d550_32 *)v13->f0x40_64;
            } else {
                do {
                    if (v12 == v11) {
                        v1 = (struct s_140b2d550_32 *)v9->f0x40_64;
                        goto L_b23;
                    }
                    v12 = (struct s_140b2d550_35 *)v12->f0x80_64;
                } while (v12 != NULL);
                v14 = NULL;
                v1 = (struct s_140b2d550_32 *)v14->f0x40_64;
            }
        }
    }
L_b23:
    v15 = *(ptr_u *)a2;
    if (v15 == NULL) {
        sub_1403b22b0(this); return;
    }
    if (v15->f0x38_32 == -1) {
        v16 = (struct s_140b2d550_37 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
    } else {
        v16 = (void *)v15 + 72;
    }
    v17 = v16->f0x0_64;
    if (v17 == *(uint64_u *)sub_1403a6150(shadow_1, u"LockAxisFlags", 1)) {
        VCALL(v1, 18)(v1, a2) /* likely */;
    }
    sub_1403b22b0(this); return;
}
