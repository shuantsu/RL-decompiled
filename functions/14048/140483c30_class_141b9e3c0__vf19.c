/* class_141b9e3c0::vf19 @ 0x140483c30
 * name: class_141b9e3c0::vf19 (vtable); C name class_141b9e3c0__vf19
 * 476 bytes, 26 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140483c58 sub_1403cd120
 *   0x140483c8e sub_1403a6150
 *   0x140483ca7 sub_1403a7030
 *   0x140483ce4 sub_140324c10
 *   0x140483d4e sub_1402d9420
 *   0x140483da1 _wcsicmp (import)
 *   0x140483ddc sub_140324820
 *   0x140483de8 sub_140487970
 * tail calls:
 *   sub_1403b21d0
 * structure: 14 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b948e8 u"FogVolumeActors"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141b9e3c0 (slot 19, overrides sub_1403b21d0; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 19 of 0x141b9e3c0 vtable_141b9e3c0 [code]
 *   slot 19 of 0x141b9e720 vtable_141b9e720 [code]
 *   slot 19 of 0x141b9ea08 vtable_141b9ea08 [code]
 *   slot 19 of 0x141b9ecf0 vtable_141b9ecf0 [code]
 *   slot 19 of 0x141b9efd8 vtable_141b9efd8 [code]
 * interface:
 *   signature: void class_141b9e3c0__vf19(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140483c30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_140483c30_35 * */
    uint64_t f0x20_64; /* struct s_140483c30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140483c30_1) == 40, "");

struct class_141b9e3c0; /* likely: a class, its layout is in types.h */

struct s_140483c30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140483c30_32) == 28, "");

struct s_140483c30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140483c30_33) == 60, "");

struct s_140483c30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140483c30_34) == 8, "");

struct s_140483c30_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140483c30_35) == 12, "");

// 0x140483c30 class_141b9e3c0__vf19 (476 bytes)
// likely: that there is no result (heuristic)
void class_141b9e3c0__vf19(struct class_141b9e3c0 *this, struct s_140483c30_1 *a2)
{
    struct s_140483c30_32 *v1;
    struct s_140483c30_33 *v2;
    struct s_140483c30_34 *v3;
    void *v4;
    struct s_140483c30_35 *v5;
    uint32_t v6, v11, v18;
    int32_t v7, v9, v12;
    uint64_t v8, v10, v13, v14, v15, v16, v17;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = (struct s_140483c30_32 *)a2->f0x20_64;
    if ((int32_t)v1->f0x18_32 < 1) {
        sub_1403b21d0(this, a2); return;
    }
    v2 = *(ptr_u *)sub_1403cd120(v1);
    if (v2 == NULL) {
        sub_1403b21d0(this, a2); return;
    }
    if (v2->f0x38_32 == -1) {
        v3 = (struct s_140483c30_34 *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
    } else {
        v3 = (void *)v2 + 72;
    }
    shadow_1 = v3->f0x0_64;
    if ((uint32_t)sub_1403a7030(&shadow_1, u"FogVolumeActors") == 0 || a2->f0xc_32 != 4) {
        sub_1403b21d0(this, a2); return;
    }
    local_48 = 0;
    local_40 = 16;
    local_3c = 16;
    v4 = (void *)sub_140324c10(0, 32, 8) /* likely */;
    local_48 = (uint64_t)v4;
    *(uint64_u *)v4 = 0x560067006f0046;
    *(uint64_u *)(v4 + 8) = 0x6d0075006c006f;
    *(uint64_u *)(v4 + 16) = 0x74006300410065;
    *(uint64_u *)(v4 + 24) = 0x730072006f;
    v5 = (struct s_140483c30_35 *)a2->f0x18_64;
    if (v5 == NULL) {
        v6 = 0xffffffff;
    } else {
        v7 = a2->f0x10_32;
        if (v7 < 0 || v7 >= (int32_t)v5->f0x8_32) {
            v6 = 0xffffffff;
        } else {
            v8 = (int64_t)v7 * 80 + v5->f0x0_64;
            v9 = *(uint32_u *)(v8 + 72);
            if (v9 == 0) {
                v6 = 0xffffffff;
            } else {
                v10 = *(uint64_u *)(v8 + 64);
                v11 = *(uint32_u *)(((v10 == 0 ? v8 + 56 : 0) | v10) + (((int32_t)sub_1402d9420(&local_48) & ((int64_t)v9 - 1)) << 2));
                if (v11 == -1) {
                    v6 = 0xffffffff;
                } else {
                    v12 = v11;
                    do {
                        v13 = (int64_t)v12 << 5;
                        v14 = v13 + *(uint64_u *)v8;
                        if (*(uint32_u *)(v14 + 8) == 0) {
                            v15 = (uint64_t)&g_141a682c0;
                        } else {
                            v15 = *(uint64_u *)v14;
                        }
                        if ((uint32_t)_wcsicmp(v15, v4) /* likely */ != 0) goto continue_140483dab;
                        if (v12 == -1) {
                            v6 = 0xffffffff;
                            goto L_b22;
                        }
                        v16 = *(uint64_u *)v8 + v13;
                        v17 = v16 == 0 ? 0 : v16 + 16;
                        if (v17 == 0) {
                            v6 = 0xffffffff;
                            goto L_b22;
                        }
                        v6 = *(uint32_u *)v17;
                        goto L_b22;
                    continue_140483dab:
                        v18 = *(uint32_u *)(*(uint64_u *)v8 + v13 + 24);
                        v12 = v18;
                    } while (v12 != -1);
                    v6 = 0xffffffff;
                }
            }
        }
    }
L_b22:
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    sub_140487970(this, v6);
    sub_1403b21d0(this, a2); return;
}
