/* class_141b8be28::vf82 @ 0x1404af080
 * name: class_141b8be28::vf82 (vtable); C name class_141b8be28__vf82
 * 564 bytes, 27 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404af092 class_141b84018::vf82
 *   0x1404af0a7 (indirect)
 *   0x1404af0b0 (indirect)
 *   0x1404af0f9 (indirect)
 *   0x1404af1a1 (indirect)
 *   0x1404af25a sub_1404b91f0
 *   0x1404af275 (indirect)
 *   0x1404af283 sub_1404c0070
 * tail calls:
 *   (through a pointer)
 * structure: 12 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1724 g_1423c1724 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141b8be28 (slot 82, overrides class_141b84018::vf82; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 82 of 0x141b8be28 vtable_141b8be28 [code]
 *   slot 82 of 0x141b8d2e8 vtable_141b8d2e8 [code]
 *   slot 82 of 0x141b8d640 vtable_141b8d640 [code]
 *   slot 82 of 0x141bdf670 vtable_141bdf670 [code]
 *   slot 82 of 0x141bdf9d8 vtable_141bdf9d8 [code]
 *   slot 82 of 0x141bfe6b0 vtable_141bfe6b0 [code]
 *   slot 82 of 0x141bfea18 vtable_141bfea18 [code]
 *   slot 82 of 0x141bfed80 vtable_141bfed80 [code]
 *   slot 82 of 0x141bff0d8 vtable_141bff0d8 [code]
 *   slot 82 of 0x141e71878 vtable_141e71878 [code]
 *   slot 82 of 0x141ee72a8 vtable_141ee72a8 [code]
 * interface:
 *   signature: void class_141b8be28__vf82(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8be28; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x168_64, f0x190_32 */

struct s_1404af080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64; /* pointer */
    uint64_t f0x310_64; /* pointer */
    uint8_t _pad_0x318[24];
    uint64_t f0x330_64;
    uint8_t _pad_0x338[8];
    uint32_t f0x340_32;
    uint32_t f0x344_32;
    uint64_t f0x348_64; /* pointer */
    uint8_t _pad_0x350[24];
    uint64_t f0x368_64;
    uint8_t _pad_0x370[8];
    uint32_t f0x378_32;
    uint32_t f0x37c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404af080_32) == 896, "");

struct s_1404b91f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404af080 class_141b8be28__vf82 (564 bytes)
// likely: that there is no result (heuristic)
void class_141b8be28__vf82(struct class_141b8be28 *this)
{
    void *v1, *v2, *v4;
    struct s_1404af080_32 *v3;
    int32_t v5, v6, v10, v11, v15;
    uint32_t v7, v12;
    uint64_t v8, v9, v13, v14;
    struct s_1404b91f0_0 *v16, *v18;
    int64_t v17, v19;

    class_141b84018__vf82((struct class_141b84018 *)this);
    v1 = (void *)this->f0x88_64;
    VCALL(v1, 5)(v1, this) /* likely */;
    v2 = (void *)this->f0x88_64;
    v3 = (struct s_1404af080_32 *)VCALL(v2, 43)(v2) /* likely */;
    if (v3 == NULL || this->f0x168_64 != 0) {
        v4 = (void *)this->f0x88_64;
        VCALL(v4, 27)(v4, this) /* likely */; return;
    }
    if ((uint64_t)this != v3->f0x308_64) {
        if ((int32_t)this->f0x190_32 >= 1) {
            if ((uint32_t)this->vt->vf96(this) /* likely */ == 5) {
                v5 = this->f0x190_32;
                v6 = v5 < 1 ? ~v5 : v5 - 1;
                if ((int32_t)v3->f0x37c_32 < 1) {
                    v7 = 0xffffffff;
                } else {
                    v7 = v3->f0x378_32;
                }
                *(uint32_u *)(v3->f0x348_64 + ((int64_t)v6 << 3)) = v7;
                v3->f0x37c_32 = v3->f0x37c_32 + 1;
                v3->f0x378_32 = v6;
                v8 = v3->f0x368_64;
                v9 = ((v8 == 0 ? (uint64_t)v3 + 856 : 0) | v8) + ((int64_t)(v6 / 32) << 2);
                *(uint32_u *)v9 = *(uint32_u *)v9 & ~shl32(1, (uint8_t)((uint32_t)v6 & 0x1f));
                goto L_b21;
            }
            if ((int32_t)this->f0x190_32 >= 1) {
                if ((uint32_t)this->vt->vf96(this) /* likely */ == 7) {
                    v10 = this->f0x190_32;
                    v11 = v10 < 1 ? ~v10 : v10 - 1;
                    if ((int32_t)v3->f0x344_32 < 1) {
                        v12 = 0xffffffff;
                    } else {
                        v12 = v3->f0x340_32;
                    }
                    *(uint32_u *)(v3->f0x310_64 + ((int64_t)v11 << 3)) = v12;
                    v3->f0x344_32 = v3->f0x344_32 + 1;
                    v3->f0x340_32 = v11;
                    v13 = v3->f0x330_64;
                    v14 = ((v13 == 0 ? (uint64_t)v3 + 800 : 0) | v13) + ((int64_t)(v11 / 32) << 2);
                    *(uint32_u *)v14 = *(uint32_u *)v14 & ~shl32(1, (uint8_t)((uint32_t)v11 & 0x1f));
                    goto L_b21;
                }
            }
        }
        v15 = this->f0x190_32;
        if (v15 > -1) {
            if (v15 >= 1) {
                v16 = (void *)v3 + 608;
                v17 = (uint32_t)(v15 - 1);
                sub_1404b91f0(v16, v17, 1);
            }
        } else {
            v18 = (void *)v3 + 664;
            v19 = (uint32_t)~v15;
            sub_1404b91f0(v18, v19, 1);
        }
    } else {
        v3->f0x308_64 = 0;
    }
L_b21:
    if (*(uint32_u *)&g_1423c1728 == 0 && *(uint32_u *)&g_1423c1724 == 0) {
        if ((uint32_t)this->vt->vf96(this) /* likely */ != 1) {
            sub_1404c0070(this);
        }
    }
    this->f0x190_32 = 0;
    v4 = (void *)this->f0x88_64;
    VCALL(v4, 27)(v4, this) /* likely */; return;
}
