/* class_14205a5d0::vf16 @ 0x1416bf0e0
 * name: class_14205a5d0::vf16 (vtable); C name class_14205a5d0__vf16
 * 766 bytes, 38 blocks, 192 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x1416bf111 sub_1413741b0
 *   0x1416bf156 sub_141373b20
 *   0x1416bf1b6 sub_141373b20
 *   0x1416bf233 (indirect)
 *   0x1416bf24e sub_1413bdf60
 *   0x1416bf26a sub_141373e20
 *   0x1416bf286 sub_1413bdf60
 *   0x1416bf2a4 sub_141373e20
 *   0x1416bf2c0 sub_1413bdf60
 *   0x1416bf2de sub_141373e20
 *   0x1416bf2fc sub_1413bdf60
 *   0x1416bf31a sub_141373e20
 *   0x1416bf334 sub_1413743d0
 *   0x1416bf363 sub_1413743d0
 *   0x1416bf3d2 (indirect)
 * structure: 22 ifs, 0 switches, 3 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x1416bf0e0: likely: the text leaves out a computation its likely facts hide: add at 0x1416bf152 from and at 0x1416bf14e (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1416bf156, 0x1416bf1b6
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205a5d0 (slot 16, introduced)
 * vtable slots:
 *   slot 16 of 0x14205a5d0 vtable_14205a5d0 [code]
 * interface:
 *   signature: i32@rax class_14205a5d0__vf16(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14205a5d0::vf1 at 0x1416bfca9, through class_14205a5d0::vf16
 */
struct class_14205a5d0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x28_64, f0x30_64, f0x40_64, f0x48_64, f0x58_64, f0x60_64, f0xb8_64, f0xd0_32, f0x178_64 */

// 0x1416bf0e0 class_14205a5d0__vf16 (766 bytes)
// likely: the result (heuristic)
int32_t class_14205a5d0__vf16(struct class_14205a5d0 *this, uint64_t a2, uint64_t a3)
{
    uint64_t r9; // = r9 at entry
    uint128_t xmm0; // = xmm0 at entry
    uint32_t v1, v6, v7, v12, v13, v16, v24;
    uint64_t v2, v3, v4, v5, v9, v10, v11, v15, v17, v18;
    uint8_t v8;
    void *v14, *v19, *v20, *v21, *v22, *v23, *v25;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1413741b0(&shadow_0);
    if (this->f0xd0_32 != 0) {
        v1 = 0;
        do {
            if (a2 == 0) goto continue_b5;
            v2 = v1;
            v3 = v2 * 48;
            v4 = sub_141373b20(a2, (*(uint64_u *)(this->f0xb8_64 + v3 + 16) & 0xfffffffffffffffc) + 12, xmm0, /*out xmm0*/ &xmm0);
            if ((uint32_t)v4 != 0) {
                r9 = __clobbered_r9;
                goto continue_b5;
            }
            v5 = v2 << 2;
            if (*(uint32_u *)(this->f0x178_64 + v5) == 0) {
                sub_1413743d0(&shadow_0, this->f0xb8_64 + 16 + v3);
                *(uint32_u *)(this->f0x178_64 + v5) = 1;
                goto L_b19;
            }
            r9 = __clobbered_r9;
        continue_b5:
            v6 = v1 + 1;
            v1 = v6;
        } while (v1 < this->f0xd0_32);
    }
    if (this->f0xd0_32 == 0) {
        v1 = 0;
        v7 = 0x2000000;
        v8 = 0;
    } else {
        v1 = 0;
        for (;;) {
            if (a3 == 0) goto continue_b11;
            v9 = v1;
            v10 = v9 * 48;
            v11 = sub_141373b20(a3, (*(uint64_u *)(this->f0xb8_64 + v10 + 16) & 0xfffffffffffffffc) + 12, xmm0, /*out xmm0*/ &xmm0);
            if ((uint32_t)v11 == 0) {
                sub_1413743d0(&shadow_0, this->f0xb8_64 + 24 + v10);
                *(uint32_u *)(this->f0x178_64 + (v9 << 2)) = 2;
                v7 = *(uint32_u *)(this->f0xb8_64 + v10 + 32);
                v8 = 1;
                goto L_b13;
            }
            r9 = __clobbered_r9;
        continue_b11:
            v12 = v1 + 1;
            if (v12 < this->f0xd0_32) {
                v1 = v12;
            } else {
                v1 = v12;
                break;
            }
        }
        v7 = 0x2000000;
        v8 = 0;
    }
L_b13:
    v13 = this->f0xd0_32;
    if (v13 != 0) {
        v14 = (void *)this->f0x178_64;
        v15 = 0;
        do {
            if (*(uint32_u *)(v14 + (v15 << 2)) == 1 && *(uint32_u *)(this->f0xb8_64 + v15 * 48 + 32) == v7) {
                v1 = 0xffffffff;
                goto L_b34;
            }
            v16 = (uint32_t)v15 + 1;
            v15 = v16;
        } while (v16 < v13);
    }
    if (v8 != 1) {
        v1 = 0xffffffff;
        goto L_b34;
    }
L_b19:
    v17 = this->vt->vf3(this, *(uint32_u *)((uint64_t)v1 * 48 + this->f0xb8_64 + 32)) /* likely */;
    if (((uint32_t)v17 & 0xf00) != 0) {
        sub_1413bdf60((void *)this + 16, __noarg, this->f0x18_64 + 1);
        v18 = this->f0x10_64 + (this->f0x18_64 << 3);
        if (v18 != 8) {
            sub_141373e20(v18 - 8, &shadow_0);
        }
    }
    if (((uint32_t)v17 & 0xf000) != 0) {
        sub_1413bdf60((void *)this + 40, __noarg, this->f0x30_64 + 1);
        v19 = (void *)(this->f0x28_64 + ((this->f0x30_64 - 1) << 3));
        if (v19 != NULL) {
            sub_141373e20(v19, &shadow_0);
        }
    }
    if (((uint32_t)v17 & 0xf0000) != 0) {
        sub_1413bdf60((void *)this + 64, __noarg, this->f0x48_64 + 1);
        v20 = (void *)(this->f0x40_64 + ((this->f0x48_64 - 1) << 3));
        if (v20 != NULL) {
            sub_141373e20(v20, &shadow_0);
        }
    }
    if (((uint8_t)v17 & 0xf) != 0) {
        sub_1413bdf60((void *)this + 88, __noarg, this->f0x60_64 + 1);
        v21 = (void *)(this->f0x58_64 + ((this->f0x60_64 - 1) << 3));
        if (v21 != NULL) {
            sub_141373e20(v21, &shadow_0);
        }
    }
L_b34:
    v22 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v23 = v22 + 8;
    v24 = *(uint32_u *)v23;
    *(uint32_u *)v23 = v24 - 1;
    if (v24 == 1) {
        v25 = *(ptr_u *)&g_14251f348;
        VCALL(v25, 12)(v25, v22) /* likely */;
    }
    return v1;
}
