/* class_141c2fab0::vf78 @ 0x1405d9f40
 * name: class_141c2fab0::vf78 (vtable); C name class_141c2fab0__vf78
 * 552 bytes, 18 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d9f70 (indirect)
 *   0x1405d9f7d sub_14094d270
 *   0x1405d9f90 (indirect)
 *   0x1405d9fa5 (indirect)
 *   0x1405d9fe1 sub_140324c10
 *   0x1405da002 memcpy (import)
 *   0x1405da02e sub_140324c10
 *   0x1405da04f memcpy (import)
 *   0x1405da05e sub_1403c4d50
 *   0x1405da082 sub_1403963c0
 *   0x1405da095 sub_140324820
 *   0x1405da0ad (indirect)
 *   0x1405da10d sub_14073dc20
 *   0x1405da134 sub_1403a9c70
 *   0x1405da146 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c2d670 u"Cannot spawn class '%s' because it is bStatic/bNoDelete and ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fc380 g_1424fc380 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c2fab0 (slot 78, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 78 of 0x141c2fab0 vtable_141c2fab0 [code]
 *   slot 78 of 0x141c31500 vtable_141c31500 [code]
 *   slot 78 of 0x141c317a0 vtable_141c317a0 [code]
 *   slot 78 of 0x141c31a40 vtable_141c31a40 [code]
 * interface:
 *   signature: i64@rax class_141c2fab0__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405d9f40_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d9f40_2) == 12, "");

struct class_141c2fab0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_1405d9f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d9f40_32) == 249, "");

struct s_1405d9f40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d9f40_33) == 249, "");

struct s_1405d9f40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d9f40_34) == 60, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1405d9f40 class_141c2fab0__vf78 (552 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *class_141c2fab0__vf78(struct class_141c2fab0 *this, void *a2, struct s_1405d9f40_2 *a3, void *a4)
{
    struct s_1405d9f40_34 *v1;
    uint32_t v2;
    uint64_t v3, v5, v7, v9;
    int32_t v4, v6;
    void *v8;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    this->vt->vf83(this) /* likely */;
    if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) != 0) {
        if ((*(uint8_t *)(this->vt->vf83(this) /* likely */ + 248) & 1) == 0) {
            if ((*(uint8_t *)(this->vt->vf83(this) /* likely */ + 248) & 8) == 0) goto L_b14;
        }
        v1 = (struct s_1405d9f40_34 *)this->f0x90_64;
        if (v1 != NULL) {
            if (v1->f0x38_32 != -1) {
                sub_1403c4d50((void *)v1 + 72, &local_28);
                v2 = *(uint32_u *)local_20;
            } else {
                local_28 = 0;
                *(uint32_u *)local_20 = 16;
                *(uint32_u *)&local_20[4] = 16;
                v3 = sub_140324c10(0, 32, 8) /* likely */;
                local_28 = v3;
                v4 = *(uint32_u *)local_20;
                if (v4 == 0) {
                    v2 = v4;
                } else {
                    memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
                    v2 = *(uint32_u *)local_20;
                }
            }
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 5;
            *(uint32_u *)&local_20[4] = 5;
            v5 = sub_140324c10(v1, 10, 8) /* likely */;
            local_28 = v5;
            v6 = *(uint32_u *)local_20;
            if (v6 == 0) {
                v2 = v6;
            } else {
                memcpy(v5, u"None", (int64_t)v6 << 1) /* likely */;
                v2 = *(uint32_u *)local_20;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Cannot spawn class '%s' because it is bStatic/bNoDelete and HasBegunPlay is true.", v2 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_20 = 0;
        v7 = local_28;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        return NULL;
    }
L_b14:
    if (a3 == NULL) {
        a3 = (struct s_1405d9f40_2 *)(this->vt->vf83(this) /* likely */ + 156);
    }
    local_38 = a3->f0x0_64;
    local_30 = a3->f0x8_32;
    shadow_0 = 0;
    v8 = (void *)sub_14073dc20(*(uint64_u *)&g_1424ffc98, this->f0x90_64, 0, a2, &local_38, 0, 0, 0, 0, 0, 0, 0);
    local_28 = (uint64_t)v8;
    *(ptr_u *)local_20 = a4;
    v9 = (uint64_t)this->vt->vf67;
    ((fn_t)v9)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc380, 0), &local_28, 0) /* likely */;
    return v8;
}
