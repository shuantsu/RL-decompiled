/* class_141cbb060::vf99 @ 0x14085eb70
 * name: class_141cbb060::vf99 (vtable); C name class_141cbb060__vf99
 * 332 bytes, 25 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14085ebf6 sub_140877290
 *   0x14085ec00 sub_1406ce4c0
 *   0x14085ec57 sub_140893760
 * structure: 15 ifs, 0 switches, 1 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cbb3b0 u"Open"
 *   0x141cbb3c0 u"Closed"
 *   0x141cbb3d0 u"- Gate status: %s (was: %s)"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141cbb060 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cbb060 vtable_141cbb060 [code]
 * interface:
 *   signature: void class_141cbb060__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbb060; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0xf0_64, f0x100_64, f0x138_32, f0x160_8, f0x160_32, f0x164_32, f0x168_32 */

struct s_14085eb70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14085eb70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085eb70_32) == 136, "");

struct s_14085eb70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085eb70_33) == 36, "");

// 0x14085eb70 class_141cbb060__vf99 (332 bytes)
// likely: that there is no result (heuristic)
void class_141cbb060__vf99(struct class_141cbb060 *this)
{
    uint32_t v1, v2, v4, v9;
    void *v3;
    struct class_141cbb060 *v5;
    uint64_t v6, v8;
    struct s_14085eb70_32 *v7;

    v1 = this->f0x160_32;
    v2 = v1 & 1;
    v3 = (void *)this->f0xf0_64;
    if ((*(uint8_t *)(v3 + 80) & 1) == 0) {
        if ((*(uint8_t *)(v3 + 144) & 1) != 0) {
            this->f0x160_32 = v1 & 0xfffffffe;
            goto L_14085ebf1;
        }
        if ((*(uint8_t *)(v3 + 208) & 1) == 0) goto L_14085ebf1;
        this->f0x160_32 = (v1 & 0xfffffffe) | (v2 ^ 1);
        if (v2 == 1) goto L_14085ebf1;
    } else {
        this->f0x160_32 = v1 | 1;
    }
    v4 = this->f0x138_32 + this->f0x164_32;
    this->f0x168_32 = v4;
    if ((*(uint8_t *)(v3 + 16) & 1) != 0) {
        this->f0x168_32 = v4 - 1;
    }
L_14085ebf1:
    v5 = (struct class_141cbb060 *)sub_140877290(this);
    if (v5 == NULL) {
        v6 = sub_1406ce4c0();
        if (v6 == 0) {
            v5 = this;
        } else {
            v7 = (struct s_14085eb70_32 *)this->f0x50_64;
            while (v7 != NULL) {
                if ((uint64_t)v7 == v6) {
                    v5 = this;
                    goto L_b15;
                }
                v7 = (struct s_14085eb70_32 *)v7->f0x80_64;
            }
            v5 = NULL;
        }
    }
L_b15:
    sub_140893760(v5, u"- Gate status: %s (was: %s)", (this->f0x160_8 & 1) != 0 ? (uint64_t)u"Open" : (uint64_t)u"Closed", v2 != 0 ? (uint64_t)u"Open" : (uint64_t)u"Closed") /* likely */;
    if ((this->f0x160_8 & 1) == 0) {
        return;
    }
    if ((*(uint8_t *)(this->f0xf0_64 + 16) & 1) == 0) {
        return;
    }
    v8 = this->f0x100_64 + 32;
    v9 = *(uint32_u *)v8;
    if (((uint8_t)v9 & 2) == 0 && (((uint8_t)v9 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
        *(uint32_u *)v8 = v9 | 1;
    }
    if ((int32_t)this->f0x164_32 >= 1) {
        if ((int32_t)this->f0x138_32 >= (int32_t)this->f0x168_32) {
            this->f0x160_32 = this->f0x160_32 & 0xfffffffe;
        }
    }
    return;
}
