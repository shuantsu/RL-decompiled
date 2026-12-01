/* class_141cbd1e8::vf98 @ 0x14089bd00
 * name: class_141cbd1e8::vf98 (vtable); C name class_141cbd1e8__vf98
 * 373 bytes, 22 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089bd59 sub_140877290
 *   0x14089bd66 sub_1406ce4c0
 *   0x14089bdc1 sub_140324c10
 *   0x14089bde4 memcpy (import)
 *   0x14089bdf4 sub_1403c4d50
 *   0x14089be19 sub_140893760
 *   0x14089be2e sub_140324820
 *   0x14089be3e sub_140864a10
 * tail calls:
 *   class_141c813f8::vf98
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cb2880 u"Latent move %s detected new input - Idx %i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141cbd1e8 (slot 98, overrides class_141c813f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141cbd1e8 vtable_141cbd1e8 [code]
 * interface:
 *   signature: i32@rax class_141cbd1e8__vf98(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbd1e8; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x50_64, f0xf0_64, f0xf8_32, f0x100_64, f0x170_32 */

struct s_14089bd00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14089bd00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089bd00_32) == 136, "");

struct s_14089bd00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089bd00_33) == 180, "");

// 0x14089bd00 class_141cbd1e8__vf98 (373 bytes)
// likely: the result (heuristic)
int32_t class_141cbd1e8__vf98(struct class_141cbd1e8 *this, uint128_t a2)
{
    int32_t v1, v4, v10;
    void *v2;
    uint32_t v3, v8;
    struct class_141cbd1e8 *v5;
    uint64_t v6, v9, v11, v12;
    struct s_14089bd00_32 *v7;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = this->f0xf8_32;
    if (v1 < 1) {
        return class_141c813f8__vf98((struct class_141c813f8 *)this, a2);
    }
    v2 = (void *)(this->f0xf0_64 + 16);
    v3 = 0;
    for (;;) {
        if ((*(uint8_t *)v2 & 1) != 0) break;
        v4 = v3 + 1;
        if (v4 >= v1) {
            return class_141c813f8__vf98((struct class_141c813f8 *)this, a2);
        }
        v2 = v2 + 64;
        v3 = v4;
    }
    v5 = (struct class_141cbd1e8 *)sub_140877290(this);
    if (v5 == NULL) {
        v6 = sub_1406ce4c0();
        if (v6 == 0) {
            v5 = this;
        } else {
            v7 = (struct s_14089bd00_32 *)this->f0x50_64;
            while (v7 != NULL) {
                if ((uint64_t)v7 == v6) {
                    v5 = this;
                    goto L_b13;
                }
                v7 = (struct s_14089bd00_32 *)v7->f0x80_64;
            }
            v5 = NULL;
        }
    }
L_b13:
    if (this->f0x38_32 != -1) {
        sub_1403c4d50((void *)this + 72, &local_28);
        v8 = *(uint32_u *)local_20;
    } else {
        local_28 = 0;
        *(uint32_u *)local_20 = 16;
        *(uint32_u *)&local_20[4] = 16;
        v9 = sub_140324c10(0, 32, 8) /* likely */;
        local_28 = v9;
        v10 = *(uint32_u *)local_20;
        if (v10 == 0) {
            v8 = v10;
        } else {
            memcpy(v9, u"<uninitialized>", (int64_t)v10 << 1) /* likely */;
            v8 = *(uint32_u *)local_20;
        }
    }
    sub_140893760(v5, u"Latent move %s detected new input - Idx %i", v8 != 0 ? local_28 : (uint64_t)&g_141a682c0, v3) /* likely */;
    *(uint64_u *)local_20 = 0;
    v11 = local_28;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    this->f0x170_32 = this->f0x170_32 & 0xfffffffe;
    sub_140864a10(this);
    v12 = this->f0x100_64 + 176;
    *(uint32_u *)v12 = *(uint32_u *)v12 | 1;
    return class_141c813f8__vf98((struct class_141c813f8 *)this, a2);
}
