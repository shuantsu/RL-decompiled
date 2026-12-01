/* class_14205a480::vf4 @ 0x1416b2170
 * name: class_14205a480::vf4 (vtable); C name class_14205a480__vf4
 * 958 bytes, 55 blocks, 255 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b2199 sub_1413cb860
 *   0x1416b21a8 sub_1413da4d0
 *   0x1416b21cd (indirect)
 *   0x1416b21e5 (indirect)
 *   0x1416b21f7 (indirect)
 *   0x1416b224c (indirect)
 *   0x1416b225b (indirect)
 *   0x1416b2278 (indirect)
 *   0x1416b2285 (indirect)
 *   0x1416b22ab (indirect)
 *   0x1416b22d5 ImmIsUIMessageW (import)
 *   0x1416b2305 (indirect)
 *   0x1416b2393 (indirect)
 *   0x1416b23a5 ImmGetContext (import)
 *   0x1416b23b0 ImmGetOpenStatus (import)
 *   0x1416b23c8 (indirect)
 *   0x1416b23dd (indirect)
 *   0x1416b23f9 strcmp (import)
 *   0x1416b240c (indirect)
 *   0x1416b2416 ImmReleaseContext (import)
 *   0x1416b242f (indirect)
 *   0x1416b2445 sub_1413741b0
 *   0x1416b2452 sub_1413f5b50
 *   0x1416b245e sub_1413cb860
 *   0x1416b2473 sub_1413da4d0
 *   0x1416b249f (indirect)
 *   0x1416b24bb (indirect)
 *   0x1416b24e8 (indirect)
 *   0x1416b2516 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 28 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205a5b0 "Japanese"
 *   0x14205a7a0 "Failure in obtaining list of installed IMEs! IME is disabled"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205a480 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x14205a480 vtable_14205a480 [code]
 * interface:
 *   signature: i64@rax class_14205a480__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205a480; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x70_64, f0x78_64, f0x80_8, f0x84_32, f0xb0_64, f0xb8_8, f0xb9_8 */

struct s_1416b2170_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b2170_2) == 44, "");

struct s_1413cb860_0; /* likely: accessed elsewhere (types.h) */

struct class_14205a5d0; /* likely: a class, its layout is in types.h */

struct class_14205c3f8; /* likely: a class, its layout is in types.h; fields used here: f0xb0_8 */

// 0x1416b2170 class_14205a480__vf4 (958 bytes)
// likely: the result (heuristic)
uint64_t class_14205a480__vf4(struct class_14205a480 *this, struct s_1413cb860_0 *a2, struct s_1416b2170_2 *a3)
{
    struct class_14205a5d0 *v1, *v6, *v8, *v24, *v25;
    uint64_t v2, v10, v13, v21, v22;
    struct class_14205c3f8 *v3, *v5, *v7, *v9, *v11, *v19, *v20, *v23, *v29;
    uint32_t v4, v12, v17, v27;
    void *v14, *v15, *v16, *v18, *v26;
    bool v28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0xb9_8 != 0) {
        if (this->f0x70_64 == 0) {
            return 1;
        }
        if ((uint8_t)this->vt->vf30(this, a2) /* likely */ == 0) {
            return 0;
        }
        v1 = (struct class_14205a5d0 *)this->f0x78_64;
        if (v1 != NULL) {
            v2 = v1->vt->vf2(v1, 0) /* likely */;
            v3 = (struct class_14205c3f8 *)this->f0x70_64;
            this->f0x84_32 = v2;
            v3->vt->vf17(v3, (uint32_t)v2) /* likely */;
        }
        v4 = a3->f0xc_32;
        if (v4 == 269) {
            v5 = (struct class_14205c3f8 *)this->f0x70_64;
            return v5->vt->vf11_Bytes(v5, a3->f0x10_64, a3->f0x18_64, a3->f0x28_32 != 0) /* likely */;
        }
        if (v4 == 641) {
            return 2;
        }
        if (v4 == 81) {
            v6 = (struct class_14205a5d0 *)this->f0x78_64;
            v6->vt->vf7(v6, a3->f0x18_32) /* likely */;
            v7 = (struct class_14205c3f8 *)this->f0x70_64;
            if (v7 != NULL) {
                v7->vt->vf15_DumpTempAllocsToFile(v7) /* likely */;
            }
        }
        if (a3->f0xc_32 == 642 && a3->f0x10_64 == 6) {
            v8 = (struct class_14205a5d0 *)this->f0x78_64;
            v8->vt->vf10(v8, 0xffffffff) /* likely */;
        }
        v9 = (struct class_14205c3f8 *)this->f0x70_64;
        v10 = v9->vt->vf6(v9, a2) /* likely */;
        v11 = (struct class_14205c3f8 *)this->f0x70_64;
        if (v11->f0xb0_8 == 0 && (uint8_t)v10 == 0) {
            return 0;
        }
        if (a3->f0x8_32 != 1) {
            if (this->f0x84_32 == 0x1000000) {
                return 0;
            }
            v12 = a3->f0xc_32;
            if (v12 == 270) {
                v11->vt->vf12_DumpTempAllocsToFile(v11, a3->f0x10_64, a3->f0x18_64, a3->f0x28_32 != 0) /* likely */;
                return 1;
            }
            if (v12 == 271) {
                v11->vt->vf10_DumpTempAllocsToFile(v11, a3->f0x10_64, a3->f0x18_64, a3->f0x28_32) /* likely */;
                return 2;
            }
            if (v12 == 642) {
                v13 = a3->f0x10_64;
                if (v13 - 3 < 3 || v13 == 14) {
                    if (this->f0x80_8 == 0) {
                        sub_1413741b0(&shadow_0);
                        if ((uint8_t)sub_1413f5b50(this, &shadow_0) != 0) {
                            v14 = (void *)sub_1413cb860(a2);
                            sub_1413da4d0(v14, (shadow_0 & 0xfffffffffffffffc) + 12) /* likely */;
                        }
                        v15 = (void *)(shadow_0 & 0xfffffffffffffffc);
                        this->f0x80_8 = 1;
                        v16 = v15 + 8;
                        v17 = *(uint32_u *)v16;
                        *(uint32_u *)v16 = v17 - 1;
                        if (v17 == 1) {
                            v18 = *(ptr_u *)&g_14251f348;
                            VCALL(v18, 12)(v18, v15) /* likely */;
                        }
                    }
                    v19 = (struct class_14205c3f8 *)this->f0x70_64;
                    return (uint32_t)-(int32_t)(v19->vt->vf13_Bytes(v19, 642, a3->f0x10_64, a3->f0x18_64, 1) /* likely */ != 0) & 2;
                }
                if (v13 != 6) {
                    if (v13 != 8) {
                        v20 = (struct class_14205c3f8 *)this->f0x70_64;
                        v20->vt->vf14_DumpTempAllocsToFile(v20, 642, a3->f0x10_64, a3->f0x18_64) /* likely */;
                        return 1;
                    }
                    v21 = ImmGetContext(a3->f0x20_64) /* likely */;
                    v22 = ImmGetOpenStatus(v21) /* likely */;
                    v23 = (struct class_14205c3f8 *)this->f0x70_64;
                    if ((uint32_t)v22 != 0) {
                        this->f0xb8_8 = 1;
                        v23->vt->vf26(v23, 1) /* likely */;
                    } else {
                        this->f0xb8_8 = v22;
                        v23->vt->vf26(v23, 0) /* likely */;
                    }
                    if ((uint32_t)strcmp((this->f0xb0_64 & 0xfffffffffffffffc) + 12, "Japanese") /* likely */ == 0) {
                        v24 = (struct class_14205a5d0 *)this->f0x78_64;
                        v24->vt->vf10(v24, 0xffffffff) /* likely */;
                    }
                    ImmReleaseContext(a3->f0x20_64, v21) /* likely */;
                } else {
                    v25 = (struct class_14205a5d0 *)this->f0x78_64;
                    v25->vt->vf10(v25, 0xffffffff) /* likely */;
                }
                v20 = (struct class_14205c3f8 *)this->f0x70_64;
                v20->vt->vf14_DumpTempAllocsToFile(v20, 642, a3->f0x10_64, a3->f0x18_64) /* likely */;
                return 1;
            }
            if (v12 != 646) {
                return 0;
            }
        } else {
            v26 = (void *)this->f0x18_64;
            if ((uint8_t)VCALL(v26, 14)(v26) /* likely */ == 0 || this->f0x84_32 == 0x1000000) {
                return 0;
            }
            v27 = a3->f0xc_32;
            v28 = (uint32_t)ImmIsUIMessageW(0, v27, a3->f0x10_64, a3->f0x18_64) /* likely */ != 0;
            if (v27 - 256 < 2 || v28 || v27 == 514) {
                v29 = (struct class_14205c3f8 *)this->f0x70_64;
                if (v29 != NULL) {
                    v29->vt->vf21_DumpTempAllocsToFile(v29, a3) /* likely */;
                }
            }
        }
        return 2;
    }
    if (a2 != NULL) {
        sub_1413da4d0(sub_1413cb860(a2), "Failure in obtaining list of installed IMEs! IME is disabled") /* likely */;
    }
    return 0;
}
