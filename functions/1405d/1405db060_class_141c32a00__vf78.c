/* class_141c32a00::vf78 @ 0x1405db060
 * name: class_141c32a00::vf78 (vtable); C name class_141c32a00__vf78
 * 228 bytes, 13 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405db06d class_141c2fab0::vf78
 *   0x1405db099 (indirect)
 *   0x1405db0c4 sub_140b564b0
 *   0x1405db0dd (indirect)
 *   0x1405db0e9 (indirect)
 *   0x1405db130 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c32a00 (slot 78, overrides class_141c2fab0::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c32a00 vtable_141c32a00 [code]
 * interface:
 *   signature: i64@rax class_141c32a00__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c32a00; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_1405d9f40_2; /* likely: accessed elsewhere (types.h) */

struct s_1405db060_16 { /* likely: the fields this function accesses */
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
            uint8_t _pad_0x118[336];
            uint64_t f0x268_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[248];
            uint32_t f0xf8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405db060_16) == 624, "");

struct s_140b564b0_1; /* likely: accessed elsewhere (types.h) */

// 0x1405db060 class_141c32a00__vf78 (228 bytes)
// likely: the result (heuristic)
struct s_1405db060_16 *class_141c32a00__vf78(struct class_141c32a00 *this, uint64_t a2, struct s_1405d9f40_2 *a3, uint64_t a4)
{
    struct s_1405db060_16 *v1;
    void *v2;
    uint32_t v3, v4, v5;
    uint64_t v6;

    v1 = (struct s_1405db060_16 *)class_141c2fab0__vf78((struct class_141c2fab0 *)this, a2, a3, a4);
    if (v1 == NULL) {
        return v1;
    }
    if (this->f0xa0_64 == 0) {
        return v1;
    }
    VCALL(v1, 188)(v1) /* likely */;
    v1->f0xf8_32 = v1->f0xf8_32 & 0xffbfffff;
    v1->f0xca_8 = 0;
    v1->f0x114_32 = 0;
    sub_140b564b0(v1, this->f0xa0_64);
    v2 = (void *)v1->f0x268_64;
    if (v2 != NULL) {
        VCALL(v2, 174)(v2, 1) /* likely */;
    }
    VCALL(v1, 187)(v1) /* likely */;
    v3 = v1->f0x104_32;
    if (((uint8_t)v3 & 1) == 0) {
        return v1;
    }
    v4 = v3 & 0xfffffffe;
    v5 = v1->f0x78_32;
    v1->f0x104_32 = v4;
    if ((v5 != 0 || ((uint8_t)v4 & 2) != 0) && (v1->f0xf8_8 & 0x10) == 0) {
        v6 = v1->f0x10_64;
        if (!((v6 >> 61) & 1) && (v6 & 0x600) == 0) {
            VCALL(v1, 191)(v1, 0) /* likely */;
        }
    }
    return v1;
}
