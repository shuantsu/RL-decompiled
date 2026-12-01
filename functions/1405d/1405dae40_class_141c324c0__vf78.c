/* class_141c324c0::vf78 @ 0x1405dae40
 * name: class_141c324c0::vf78 (vtable); C name class_141c324c0__vf78
 * 330 bytes, 15 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405dae55 class_141c2fab0::vf78
 *   0x1405dae86 (indirect)
 *   0x1405dae99 sub_140b062d0
 *   0x1405daea5 sub_14094d270
 *   0x1405daeb5 sub_14094c290
 *   0x1405daf0f sub_1403a9c70
 *   0x1405daf22 (indirect)
 *   0x1405daf2a (indirect)
 *   0x1405daf71 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc728 g_1424fc728 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c324c0 (slot 78, overrides class_141c2fab0::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c324c0 vtable_141c324c0 [code]
 * interface:
 *   signature: i64@rax class_141c324c0__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c324c0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_1405d9f40_2; /* likely: accessed elsewhere (types.h) */

struct s_1405dae40_16 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[96];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[78];
            uint8_t f0xca_8;
            uint8_t _pad_0xcb[45];
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[11];
            uint32_t f0x104_32;
            uint8_t _pad_0x108[12];
            uint32_t f0x114_32;
            uint8_t _pad_0x118[352];
            uint32_t f0x278_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[248];
            uint32_t f0xf8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dae40_16) == 636, "");

struct s_140b064c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

// 0x1405dae40 class_141c324c0__vf78 (330 bytes)
// likely: the result (heuristic)
struct s_1405dae40_16 *class_141c324c0__vf78(struct class_141c324c0 *this, uint64_t a2, struct s_1405d9f40_2 *a3, uint64_t a4)
{
    struct s_1405dae40_16 *v1;
    uint64_t v2, v3, v7;
    uint32_t v4, v5, v6;
    uint64_t local_18;
    uint32_t local_10;

    v1 = (struct s_1405dae40_16 *)class_141c2fab0__vf78((struct class_141c2fab0 *)this, a2, a3, a4);
    if (v1 == NULL) {
        return v1;
    }
    if (this->f0xa0_64 == 0) {
        return v1;
    }
    VCALL(v1, 188)(v1) /* likely */;
    sub_140b062d0(v1, this->f0xa0_64, 0);
    if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) != 0) {
        if ((uint32_t)sub_14094c290(*(uint64_u *)&g_1424ffc98) != 3 && a4 != 0) {
            v1->f0xf8_32 = v1->f0xf8_32 | 0x400000;
            v1->f0xca_8 = 1;
            v1->f0x114_32 = 0x3dcccccd;
            v2 = *(uint64_u *)&g_1424fc728;
            local_18 = this->f0xa0_64;
            local_10 = v1->f0x278_32 & 1;
            v3 = *(uint64_u *)(v1->f0x0_64 + 536);
            ((fn_t)v3)(v1, sub_1403a9c70(v1, v2, 0), &local_18, 0) /* likely */;
        }
    }
    VCALL(v1, 187)(v1) /* likely */;
    v4 = v1->f0x104_32;
    if (((uint8_t)v4 & 1) == 0) {
        return v1;
    }
    v5 = v4 & 0xfffffffe;
    v6 = v1->f0x78_32;
    v1->f0x104_32 = v5;
    if ((v6 != 0 || ((uint8_t)v5 & 2) != 0) && (v1->f0xf8_8 & 0x10) == 0) {
        v7 = v1->f0x10_64;
        if (!((v7 >> 61) & 1) && (v7 & 0x600) == 0) {
            VCALL(v1, 191)(v1, 0) /* likely */;
        }
    }
    return v1;
}
