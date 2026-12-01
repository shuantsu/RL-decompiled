/* sub_1416b35b0 @ 0x1416b35b0
 * 846 bytes, 37 blocks, 211 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x1416b35e2 sub_1413741b0
 *   0x1416b362a sub_141373b20
 *   0x1416b3644 (indirect)
 *   0x1416b3696 sub_141373b20
 *   0x1416b36b1 (indirect)
 *   0x1416b373c (indirect)
 *   0x1416b3757 sub_1413bdf60
 *   0x1416b3773 sub_141373e20
 *   0x1416b378f sub_1413bdf60
 *   0x1416b37ad sub_141373e20
 *   0x1416b37c9 sub_1413bdf60
 *   0x1416b37e7 sub_141373e20
 *   0x1416b3801 sub_1413bdf60
 *   0x1416b381f sub_141373e20
 *   0x1416b3864 (indirect)
 *   0x1416b3885 sub_1413743d0
 *   0x1416b38c2 sub_1413743d0
 * structure: 24 ifs, 0 switches, 3 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x1416b35b0: likely: the text leaves out a computation its likely facts hide: add at 0x1416b3626 from and at 0x1416b3622 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1416b362a, 0x1416b3696
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i32@rax sub_1416b35b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c9a0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x28_64, f0x30_64, f0x40_64, f0x48_64, f0x58_64, f0x60_64, f0x84_32, f0xb8_64, f0xd0_32, f0x178_64 */

// 0x1416b35b0 sub_1416b35b0 (846 bytes)
// likely: the result (heuristic)
int32_t sub_1416b35b0(struct class_14205c9a0 *a1, uint64_t a2, void *a3)
{
    uint128_t xmm0; // = xmm0 at entry
    uint64_t r10; // = r10 at entry
    uint64_t v1, v3, v4, v5, v6, v7, v9, v11, v12, v13, v14, v20, v22, v23;
    uint32_t v2, v8, v10, v15, v16, v18, v19, v21, v29;
    uint8_t v17;
    void *v24, *v25, *v26, *v27, *v28, *v30;
    uint64_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1413741b0(&local_48);
    shadow_0 = 0;
    if (a1->f0xd0_32 == 0) {
        v1 = (uint64_t)a3;
    } else {
        v2 = 0;
        v1 = (uint64_t)a3;
        do {
            if (a2 == 0) goto continue_b4;
            v3 = v2;
            v4 = v3 * 48;
            v5 = sub_141373b20(a2, (*(uint64_u *)(a1->f0xb8_64 + v4 + 16) & 0xfffffffffffffffc) + 12, xmm0, /*out xmm0*/ &xmm0);
            if ((uint32_t)v5 != 0) {
                v1 = __clobbered_r8;
                r10 = __clobbered_r10;
                goto continue_b4;
            }
            v6 = a1->vt->vf3(a1, *(uint32_u *)(v4 + a1->f0xb8_64 + 32), /*out xmm0*/ &xmm0) /* likely */;
            if (a1->f0x84_32 == (uint32_t)v6) {
                sub_1413743d0(&local_48, a1->f0xb8_64 + 16 + v4);
                v7 = a1->f0x178_64 + (v3 << 2);
                v8 = *(uint32_u *)v7;
                *(uint32_u *)v7 = 1;
                v9 = v8 != 0;
                v1 = __clobbered_r8;
                goto L_b18;
            }
            v1 = __clobbered_r8;
            r10 = __clobbered_r10;
        continue_b4:
            v10 = v2 + 1;
            v2 = v10;
        } while (v2 < a1->f0xd0_32);
    }
    if (a1->f0xd0_32 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (a3 == NULL) goto continue_b10;
            v3 = v2;
            v11 = v3 * 48;
            v12 = sub_141373b20(a3, (*(uint64_u *)(a1->f0xb8_64 + v11 + 16) & 0xfffffffffffffffc) + 12, xmm0, /*out xmm0*/ &xmm0);
            if ((uint32_t)v12 != 0) {
                v1 = __clobbered_r8;
                r10 = __clobbered_r10;
                goto continue_b10;
            }
            v13 = a1->vt->vf3(a1, *(uint32_u *)(v11 + a1->f0xb8_64 + 32), /*out xmm0*/ &xmm0) /* likely */;
            if (a1->f0x84_32 == (uint32_t)v13) {
                sub_1413743d0(&local_48, a1->f0xb8_64 + 24 + v11);
                v14 = a1->f0x178_64 + (v3 << 2);
                v15 = *(uint32_u *)v14;
                *(uint32_u *)v14 = 2;
                v16 = *(uint32_u *)(a1->f0xb8_64 + v11 + 32);
                v17 = 1;
                v9 = v15 != 0;
                v1 = __clobbered_r8;
                goto L_b12;
            }
            v1 = __clobbered_r8;
            r10 = __clobbered_r10;
        continue_b10:
            v18 = v2 + 1;
            if (v18 < a1->f0xd0_32) {
                v2 = v18;
            } else {
                v2 = v18;
                break;
            }
        }
    }
    v16 = 0x2000000;
    v17 = 0;
    v9 = shadow_0;
    v3 = 0xffffffff;
L_b12:
    v19 = a1->f0xd0_32;
    if (v19 != 0) {
        v1 = a1->f0x178_64;
        v20 = 0;
        do {
            if (*(uint32_u *)(v1 + (v20 << 2)) == 1 && *(uint32_u *)(a1->f0xb8_64 + v20 * 48 + 32) == v16) goto L_b31;
            v21 = (uint32_t)v20 + 1;
            v20 = v21;
        } while (v21 < v19);
    }
    if (v17 == 1) {
    L_b18:
        if ((uint32_t)v9 == 0) {
            v22 = a1->vt->vf3(a1, *(uint32_u *)((uint64_t)v2 * 48 + a1->f0xb8_64 + 32), v1, v9) /* likely */;
            if (((uint32_t)v22 & 0xf00) != 0) {
                sub_1413bdf60((void *)a1 + 16, __noarg, a1->f0x18_64 + 1);
                v23 = a1->f0x10_64 + (a1->f0x18_64 << 3);
                if (v23 != 8) {
                    sub_141373e20(v23 - 8, &local_48);
                }
            }
            if (((uint32_t)v22 & 0xf000) != 0) {
                sub_1413bdf60((void *)a1 + 40, __noarg, a1->f0x30_64 + 1);
                v24 = (void *)(a1->f0x28_64 + ((a1->f0x30_64 - 1) << 3));
                if (v24 != NULL) {
                    sub_141373e20(v24, &local_48);
                }
            }
            if (((uint32_t)v22 & 0xf0000) != 0) {
                sub_1413bdf60((void *)a1 + 64, __noarg, a1->f0x48_64 + 1);
                v25 = (void *)(a1->f0x40_64 + ((a1->f0x48_64 - 1) << 3));
                if (v25 != NULL) {
                    sub_141373e20(v25, &local_48);
                }
            }
            if (((uint8_t)v22 & 0xf) != 0) {
                sub_1413bdf60((void *)a1 + 88, __noarg, a1->f0x60_64 + 1);
                v26 = (void *)(a1->f0x58_64 + ((a1->f0x60_64 - 1) << 3));
                if (v26 != NULL) {
                    sub_141373e20(v26, &local_48);
                }
            }
        }
    }
L_b31:
    v27 = (void *)(local_48 & 0xfffffffffffffffc);
    v28 = v27 + 8;
    v29 = *(uint32_u *)v28;
    *(uint32_u *)v28 = v29 - 1;
    if (v29 == 1) {
        v30 = *(ptr_u *)&g_14251f348;
        VCALL(v30, 12)(v30, v27) /* likely */;
    }
    return v3;
}
