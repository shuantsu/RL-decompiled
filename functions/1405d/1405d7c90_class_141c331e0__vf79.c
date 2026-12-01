/* class_141c331e0::vf79 @ 0x1405d7c90
 * name: class_141c331e0::vf79 (vtable); C name class_141c331e0__vf79
 * 237 bytes, 14 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d7cbc sub_1406e4ab0
 *   0x1405d7cc8 sub_1406e7550
 *   0x1405d7d4f sub_140324c10
 *   0x1405d7d6b memcpy (import)
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141c2d750 u"Error_CouldNotCreateActor_FractureStaticMesh"
 *   0x141c2d7b0 u"Error_CouldNotCreateActor_NoStaticMesh"
 * globals:
 *   0x1424fd648 g_1424fd648 read|write 8
 * class: class_141c331e0 (slot 79, overrides class_141c2fab0::vf79; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 79 of 0x141c331e0 vtable_141c331e0 [code]
 *   slot 79 of 0x141c3b500 vtable_141c3b500 [code]
 * interface:
 *   signature: i32@rax class_141c331e0__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c331e0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_1405d7c90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d7c90_1) == 16, "");

struct s_1405d7c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405d7c90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d7c90_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405d7c90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405d7c90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d7c90_33) == 136, "");

// 0x1405d7c90 class_141c331e0__vf79 (237 bytes)
// likely: the result (heuristic)
int32_t class_141c331e0__vf79(struct class_141c331e0 *this, struct s_1405d7c90_1 *a2)
{
    struct s_1405d7c90_32 *v1;
    uint64_t v2, v3, v4, v7;
    void *v5;
    struct s_1405d7c90_33 *v6;
    int32_t v8;

    v1 = (struct s_1405d7c90_32 *)this->f0xa0_64;
    if (v1 == NULL) {
        v2 = a2->f0x0_64;
        if (v2 == (uint64_t)u"Error_CouldNotCreateActor_NoStaticMesh") {
            return 0;
        }
        a2->f0xc_32 = 39;
        a2->f0x8_32 = 39;
        v3 = 78;
        v4 = (uint64_t)u"Error_CouldNotCreateActor_NoStaticMesh";
    } else {
        v5 = *(ptr_u *)&g_1424fd648;
        if (v5 == NULL) {
            *(uint64_u *)&g_1424fd648 = sub_1406e4ab0(u"Engine");
            sub_1406e7550();
            v5 = *(ptr_u *)&g_1424fd648;
            if (v5 == NULL) goto L_b7;
        }
        v6 = (struct s_1405d7c90_33 *)v1->f0x50_64;
        if (v6 == NULL) {
            return 1;
        }
        while (v6 != v5) {
            v6 = (struct s_1405d7c90_33 *)v6->f0x80_64;
            if (v6 == NULL) {
                return 1;
            }
        }
    L_b7:
        v2 = a2->f0x0_64;
        if (v2 == (uint64_t)u"Error_CouldNotCreateActor_FractureStaticMesh") {
            return 0;
        }
        a2->f0xc_32 = 45;
        a2->f0x8_32 = 45;
        v3 = 90;
        v4 = (uint64_t)u"Error_CouldNotCreateActor_FractureStaticMesh";
    }
    v7 = sub_140324c10(v2, v3, 8) /* likely */;
    v8 = a2->f0x8_32;
    a2->f0x0_64 = v7;
    if (v8 == 0) {
        return 0;
    }
    memcpy(v7, v4, (int64_t)v8 << 1) /* likely */;
    return 0;
}
