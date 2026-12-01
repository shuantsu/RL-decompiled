/* class_141e41fb8::vf12 @ 0x140dc62b0
 * name: class_141e41fb8::vf12 (vtable); C name class_141e41fb8__vf12
 * 661 bytes, 32 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc62ec (indirect)
 *   0x140dc6323 sub_140dc5c70
 *   0x140dc6335 (indirect)
 *   0x140dc6374 sub_140324c10
 *   0x140dc6382 SetCapture (import)
 *   0x140dc638a ClipCursor (import)
 *   0x140dc63b0 (indirect)
 *   0x140dc63c3 (indirect)
 *   0x140dc640e sub_140324c10
 *   0x140dc6435 (indirect)
 *   0x140dc6449 (indirect)
 *   0x140dc6453 sub_140dce4d0
 *   0x140dc6467 (indirect)
 *   0x140dc6480 (indirect)
 *   0x140dc649e SystemParametersInfoW (import)
 *   0x140dc64b8 SystemParametersInfoW (import)
 *   0x140dc64d2 SystemParametersInfoW (import)
 *   0x140dc64ed sub_1402ebcb0
 *   0x140dc6503 PostThreadMessageW (import)
 *   0x140dc6515 WaitForSingleObject (import)
 *   0x140dc652e sub_140396550
 * tail calls:
 *   sub_1403aa140
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e418a8 u"WinDrv.Accessibility"
 *   0x141e418d8 u"Windows client shut down"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 arg
 *   0x1424f2858 g_1424f2858 read 8
 *   0x1425106ec g_1425106ec read 4
 *   0x142510708 g_142510708 read|write 8
 *   0x142510710 g_142510710 read|write 8
 *   0x142510718 g_142510718 read 8
 *   0x142510810 g_142510810 read|write 8
 *   0x142510818 g_142510818 read|write 4
 *   0x14251081c g_14251081c read|write 4
 *   0x142510830 g_142510830 write 4
 *   0x142510838 g_142510838 read|write 8
 *   0x142511828 g_142511828 read 8
 * class: class_141e41fb8 (slot 12, overrides sub_1403aa140) [likely]
 * vtable slots:
 *   slot 12 of 0x141e41fb8 vtable_141e41fb8 [code]
 * interface:
 *   signature: void class_141e41fb8__vf12(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141e41fb8; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x78_64, f0x80_32, f0x84_32 */

struct s_140dc62b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc62b0_32) == 16, "");

struct s_1402ebcb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140dc62b0 class_141e41fb8__vf12 (661 bytes)
// likely: that there is no result (heuristic)
void class_141e41fb8__vf12(struct class_141e41fb8 *this)
{
    void *v1, *v12, *v13, *v16, *v17, *v18, *v19;
    int32_t v2, v4, v5, v7, v11, v14;
    uint64_t v3, v9, v10, v15;
    struct s_140dc62b0_32 *v6;
    uint32_t v8;

    if ((this->f0x10_32 >> 9) & 1) {
        sub_1403aa140(this); return;
    }
    v1 = *(ptr_u *)&g_142511828;
    if (v1 != NULL) {
        VCALL(v1, 5)(v1, 0.0, 0, 1) /* likely */;
    }
    v2 = *(uint32_u *)&g_142510818;
    if (v2 >= 1) {
        v3 = 0;
        v4 = 0;
        v5 = v2;
        do {
            v6 = *(ptr_u *)(v3 + *(uint64_u *)&g_142510810);
            if (v6 != NULL) {
                sub_140dc5c70(v6);
                VCALL(&v6->f0x8_64, 0)((void *)v6 + 8, 1) /* likely */;
                v5 = *(uint32_u *)&g_142510818;
            }
            v7 = v4 + 1;
            v3 = v3 + 8;
            v4 = v7;
        } while (v4 < v5);
    }
    v8 = *(uint32_u *)&g_14251081c;
    *(uint32_u *)&g_142510818 = 0;
    if (v8 != 0) {
        v9 = *(uint64_u *)&g_142510810;
        *(uint32_u *)&g_14251081c = 0;
        if (v9 != 0) {
            *(uint64_u *)&g_142510810 = sub_140324c10(v9, 0, 8) /* likely */;
        }
    }
    SetCapture(0) /* likely */;
    ClipCursor(0) /* likely */;
    if ((int32_t)this->f0x80_32 >= 1) {
        v10 = 0;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(v10 + this->f0x78_64);
            if (v12 != NULL) {
                VCALL(v12, 8)(v12) /* likely */;
            }
            v13 = *(ptr_u *)(v10 + this->f0x78_64);
            if (v13 != NULL) {
                VCALL(v13, 2)(v13) /* likely */;
                *(uint64_u *)(v10 + this->f0x78_64) = 0;
            }
            v14 = v11 + 1;
            v10 = v10 + 512;
            v11 = v14;
        } while (v11 < (int32_t)this->f0x80_32);
    }
    this->f0x80_32 = 0;
    if (this->f0x84_32 != 0) {
        this->f0x84_32 = 0;
        v15 = this->f0x78_64;
        if (v15 != 0) {
            this->f0x78_64 = sub_140324c10(v15, 0, 8) /* likely */;
        }
    }
    v16 = *(ptr_u *)&g_142510838;
    *(uint32_u *)&g_142510830 = 1;
    if (v16 != NULL) {
        VCALL(v16, 4)(v16, 1) /* likely */;
        v17 = *(ptr_u *)&g_1424f2858;
        VCALL(v17, 1)(v17, *(uint64_u *)&g_142510838) /* likely */;
        *(uint64_u *)&g_142510838 = 0;
        sub_140dce4d0();
    }
    v18 = *(ptr_u *)&g_142510710;
    if (v18 != NULL) {
        VCALL(v18, 2)(v18) /* likely */;
        *(uint64_u *)&g_142510710 = 0;
    }
    v19 = *(ptr_u *)&g_142510708;
    if (v19 != NULL) {
        VCALL(v19, 2)(v19) /* likely */;
        *(uint64_u *)&g_142510708 = 0;
    }
    SystemParametersInfoW(59, 8, (void *)this + 648, 0) /* likely */;
    SystemParametersInfoW(53, 8, (void *)this + 656, 0) /* likely */;
    SystemParametersInfoW(51, 24, (void *)this + 664, 0) /* likely */;
    sub_1402ebcb0(*(uint64_u *)&g_1423b0d78, u"WinDrv.Accessibility", &g_1423b9700);
    PostThreadMessageW(*(uint32_u *)&g_1425106ec, 1024, 0, 0) /* likely */;
    WaitForSingleObject(*(uint64_u *)&g_142510718, 0xffffffff) /* likely */;
    sub_140396550(*(uint64_u *)&g_1422b1420, 763, u"Windows client shut down") /* likely */;
    sub_1403aa140(this); return;
}
