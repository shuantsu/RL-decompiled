/* class_141cf3fe8::vf18 @ 0x14097d4d0
 * name: class_141cf3fe8::vf18 (vtable); C name class_141cf3fe8__vf18
 * 322 bytes, 15 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097d4fb sub_1409b51e0
 *   0x14097d516 sub_14096d9f0
 *   0x14097d535 (indirect)
 *   0x14097d549 (indirect)
 *   0x14097d55a (indirect)
 *   0x14097d56b (indirect)
 *   0x14097d5ba sub_140396190
 *   0x14097d5d4 sub_1403e43f0
 *   0x14097d5eb sub_140324820
 * tail calls:
 *   sub_1403b22b0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cf0fa8 u"UnrealEd"
 *   0x141cf0fc0 "Error_PhysicalMaterialCycleInHierarchy"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cf3fe8 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141cf3fe8 vtable_141cf3fe8 [code]
 * interface:
 *   signature: void class_141cf3fe8__vf18(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cf3fe8; /* likely: a class, its layout is in types.h; fields used here: f0x64_32, f0x68_32, f0xd8_64 */

struct s_14097d4d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409b51e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097d4d0_32) == 528, "");

struct s_1409b51e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14097d4d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14097d4d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097d4d0_33) == 528, "");

struct s_14097d4d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097d4d0_34) == 152, "");

struct s_14097d4d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097d4d0_35) == 12, "");

// 0x14097d4d0 class_141cf3fe8__vf18 (322 bytes)
// likely: that there is no result (heuristic)
void class_141cf3fe8__vf18(struct class_141cf3fe8 *this)
{
    struct s_1409b51e0_0 *v1;
    uint64_t v2, v3, v6, v7, v8, v13, v14;
    void *v4, *v5;
    struct class_141cf3fe8 *v9, *v10, *v11;
    struct s_14097d4d0_35 *v12;
    uint64_t local_18;
    uint64_t local_10;

    v1 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 520);
    if (v1 != NULL) {
        v2 = sub_1409b51e0(v1, this);
        v3 = sub_14096d9f0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520) + 148));
        if (v3 != 0) {
            v4 = *(ptr_u *)v3;
            if (v4 != NULL) {
                v5 = (void *)VCALL(v4, 80)(v4, (uint16_t)v2) /* likely */;
                v6 = *(uint64_u *)(*(uint64_u *)v5 + 40);
                ((fn_t)v6)(v5, v6) /* likely */;
                v7 = *(uint64_u *)(*(uint64_u *)v5 + 56);
                ((fn_t)v7)(v5, v7) /* likely */;
                v8 = *(uint64_u *)(*(uint64_u *)v5 + 72);
                ((fn_t)v8)(v5, v8) /* likely */;
            }
        }
    }
    v9 = this;
    v10 = this;
    for (;;) {
        v9 = (struct class_141cf3fe8 *)v9->f0xd8_64;
        v11 = (struct class_141cf3fe8 *)v10->f0xd8_64;
        if (v11 == NULL) break;
        v10 = (struct class_141cf3fe8 *)v11->f0xd8_64;
        if (v10 == NULL) break;
        if (v10 == v9) {
            v12 = (struct s_14097d4d0_35 *)sub_140396190(&local_18, "Error_PhysicalMaterialCycleInHierarchy", u"UnrealEd", 0);
            if (v12->f0x8_32 == 0) {
                v13 = (uint64_t)&g_141a682c0;
            } else {
                v13 = v12->f0x0_64;
            }
            sub_1403e43f0(0, v13) /* likely */;
            local_10 = 0;
            v14 = local_18;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
            }
            this->f0xd8_64 = 0;
            sub_1403b22b0(this); return;
        }
    }
    sub_1403b22b0(this); return;
}
