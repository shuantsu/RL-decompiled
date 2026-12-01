/* class_141c20438::vf84 @ 0x14080b530
 * name: class_141c20438::vf84 (vtable); C name class_141c20438__vf84
 * 274 bytes, 19 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080b594 sub_1405cc2b0
 *   0x14080b5d4 sub_1403a9c70
 *   0x14080b5e7 (indirect)
 *   0x14080b605 sub_1405cc2b0
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 13 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc590 g_1424fc590 read 8
 * class: class_141c20438 (slot 84, overrides sub_1405b9610; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 84 of 0x141c20438 vtable_141c20438 [code]
 *   slot 84 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 84 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 84 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 84 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 84 of 0x141eda310 vtable_141eda310 [code]
 *   slot 84 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 84 of 0x141edb440 vtable_141edb440 [code]
 *   slot 84 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 84 of 0x141edc570 vtable_141edc570 [code]
 *   slot 84 of 0x141edce08 vtable_141edce08 [code]
 *   slot 84 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i64@rax class_141c20438__vf84(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0x2a0_64, f0x410_64 */

struct s_14080b530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64; /* struct s_14080b530_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b530_32) == 696, "");

struct s_14080b530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b530_33) == 644, "");

struct s_14080b530_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14080b530_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b530_34) == 88, "");

struct s_14080b530_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14080b530_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b530_35) == 136, "");

// 0x14080b530 class_141c20438__vf84 (274 bytes)
// likely: the result (heuristic)
uint64_t class_141c20438__vf84(struct class_141c20438 *this)
{
    void *v1, *v10;
    struct s_14080b530_32 *v2;
    struct s_14080b530_33 *v3;
    struct s_14080b530_34 *v4, *v7;
    uint64_t v5, v8, v11, v12;
    struct s_14080b530_35 *v6, *v9;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x2a0_64;
    if (v1 != NULL) {
        return VCALL(v1, 84)(v1) /* likely */;
    }
    v2 = (struct s_14080b530_32 *)this->f0x410_64;
    if (v2 != NULL) {
        v3 = (struct s_14080b530_33 *)v2->f0x2b0_64;
        if (v3 == NULL) {
            return 255;
        }
        return v3->f0x280_32;
    }
    v4 = (struct s_14080b530_34 *)this->f0xe0_64;
    if (v4 != NULL) {
        v5 = sub_1405cc2b0();
        if (v5 != 0) {
            v6 = (struct s_14080b530_35 *)v4->f0x50_64;
            if (v6 == NULL) goto L_b11;
            while ((uint64_t)v6 != v5) {
                v6 = (struct s_14080b530_35 *)v6->f0x80_64;
                if (v6 == NULL) goto L_b11;
            }
        }
        v7 = (struct s_14080b530_34 *)this->f0xe0_64;
        if (v7 == NULL) {
            return VCALL(v7, 84)(v7) /* likely */;
        }
        v8 = sub_1405cc2b0();
        if (v8 == 0) {
            return VCALL(v7, 84)(v7) /* likely */;
        }
        v9 = (struct s_14080b530_35 *)v7->f0x50_64;
        while (v9 != NULL) {
            if ((uint64_t)v9 == v8) {
                return VCALL(v7, 84)(v7) /* likely */;
            }
            v9 = (struct s_14080b530_35 *)v9->f0x80_64;
        }
        v7 = NULL;
        return VCALL(v7, 84)(v7) /* likely */;
    }
L_b11:
    v10 = (void *)(uint64_t)this->vt;
    v11 = *(uint64_u *)&g_1424fc590;
    shadow_0 = 0;
    v12 = *(uint64_u *)(v10 + 536);
    ((fn_t)v12)(this, sub_1403a9c70(this, v11, 0), &shadow_0, 0) /* likely */;
    return shadow_0;
}
