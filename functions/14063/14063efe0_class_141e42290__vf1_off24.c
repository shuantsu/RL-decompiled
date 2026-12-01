/* class_141e42290::vf1_off24 @ 0x14063efe0
 * name: class_141e42290::vf1_off24 (vtable); C name class_141e42290__vf1_off24
 * 393 bytes, 14 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14063eff6 sub_140647ce0
 *   0x14063f04b (indirect)
 *   0x14063f070 (indirect)
 *   0x14063f094 (indirect)
 *   0x14063f0ae (indirect)
 *   0x14063f0f8 (indirect)
 *   0x14063f117 (indirect)
 *   0x14063f138 (indirect)
 *   0x14063f152 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c4b450 u"HitProxyColor"
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141e42290 (slot 1 of its table at +0x18, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 1 of 0x141e42418 vtable_141e42418 [code]
 * interface:
 *   signature: void class_141e42290__vf1_off24(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14063efe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[12];
    uint8_t f0x94_8;
    uint8_t _pad_0x95[3];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063efe0_0) == 160, "");

// 0x14063efe0 class_141e42290__vf1_off24 (393 bytes)
// likely: that there is no result (heuristic)
void class_141e42290__vf1_off24(struct s_14063efe0_0 *a1)
{
    uint32_t v1, v2;
    void *v3, *v7, *v8, *v9, *v10, *v14, *v15, *v16;
    uint64_t v4, v5, v6, v11, v12, v13;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_140647ce0((void *)a1 - 16);
    if ((a1->f0x94_8 & 2) == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = a1->f0x98_32;
    a1->f0x68_32 = v2;
    a1->f0x6c_32 = v1;
    v3 = *(ptr_u *)&g_1424f43b0;
    VCALL(v3, 34)(v3, &shadow_0, v2, v1, 2, 1, 2, 0) /* likely */;
    v4 = shadow_0;
    v5 = a1->f0x80_64;
    if (v4 == 0) {
        v6 = v4;
    } else {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 199)(v7, v4) /* likely */;
        v6 = shadow_0;
    }
    a1->f0x80_64 = v4;
    if (v5 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 225)(v8, v5) /* likely */;
        v6 = shadow_0;
    }
    if (v6 != 0) {
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 225)(v9, v6) /* likely */;
    }
    v10 = *(ptr_u *)&g_1424f43b0;
    VCALL(v10, 60)(v10, &shadow_0, a1->f0x68_32, a1->f0x6c_32, 2, a1->f0x80_64, 0, u"HitProxyColor") /* likely */;
    v11 = shadow_0;
    v12 = a1->f0x50_64;
    if (v11 == 0) {
        v13 = v11;
    } else {
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 201)(v14, v11) /* likely */;
        v13 = shadow_0;
    }
    a1->f0x50_64 = v11;
    if (v12 != 0) {
        v15 = *(ptr_u *)&g_1424f43b0;
        VCALL(v15, 227)(v15, v12) /* likely */;
        v13 = shadow_0;
    }
    if (v13 != 0) {
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 227)(v16, v13) /* likely */;
    }
    return;
}
