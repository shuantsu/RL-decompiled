/* class_14205a400::vf7 @ 0x1416b4370
 * name: class_14205a400::vf7 (vtable); C name class_14205a400__vf7
 * 705 bytes, 33 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b4397 (indirect)
 *   0x1416b43a6 sub_1416b2de0
 *   0x1416b43be GetLocaleInfoW (import)
 *   0x1416b43c8 GetLastError (import)
 *   0x1416b43dd (indirect)
 *   0x1416b43ef (indirect)
 *   0x1416b4401 sub_141374170
 *   0x1416b4418 (indirect)
 *   0x1416b443c (indirect)
 *   0x1416b448b sub_141374170
 *   0x1416b44a3 sub_141374040
 *   0x1416b44ae sub_1416b4e80
 *   0x1416b44b6 sub_1416b3d20
 *   0x1416b453a sub_141373e20
 *   0x1416b4545 sub_1416b4e80
 *   0x1416b4572 sub_141373e20
 *   0x1416b457d sub_1416b4e80
 *   0x1416b4585 sub_1416b3d20
 *   0x1416b459c sub_1416b39a0
 *   0x1416b45ad sub_1416b2ee0
 *   0x1416b45ca sub_141374040
 *   0x1416b45d5 sub_1416b4e80
 *   0x1416b4609 (indirect)
 *   0x1416b4622 __security_check_cookie
 * structure: 15 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14205be30 "GFxIME Error: Error Initializing Input Language Name "
 *   0x14205be68 "Unsupported"
 *   0x14205be78 "Not Supported"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205a400 (slot 7, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 7 of 0x14205a400 vtable_14205a400 [code]
 *   slot 7 of 0x14205a5d0 vtable_14205a5d0 [code]
 * interface:
 *   signature: void class_14205a400__vf7(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205a400; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x84_32, f0x88_32, f0xb8_64, f0xd0_32, f0x158_64, f0x160_32, f0x170_32, f0x178_64 */

struct class_14205a480; /* likely: a class, its layout is in types.h */

struct s_1416b4370_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b4370_32) == 8, "");

struct s_141374170_0; /* likely: accessed elsewhere (types.h) */

// 0x1416b4370 class_14205a400__vf7 (705 bytes)
// likely: that there is no result (heuristic)
void class_14205a400__vf7(struct class_14205a400 *this, uint32_t a2)
{
    uint64_t v1, v2, v13, v14, v17, v19, v24, v31;
    struct class_14205a480 *v3, *v5, *v20, *v30, *v32;
    struct s_1416b4370_32 *v4;
    void *v6, *v7, *v9, *v11, *v15, *v23, *v25;
    uint32_t v8, v10, v12, v16, v18, v22, v26, v28, v29;
    struct s_141374170_0 *v21, *v27;
    uint64_t local_268;
    uint8_t local_260[8];
    uint8_t local_258[8];
    uint8_t local_250[8];
    uint8_t local_248[8];
    uint8_t local_240[8];
    uint8_t local_238[528];

    v1 = (uint16_t)a2;
    v2 = this->vt->vf4(this, v1) /* likely */;
    v3 = (struct class_14205a480 *)this->f0x78_64;
    this->f0x84_32 = v2;
    sub_1416b2de0(v3, (uint32_t)v2);
    if ((uint32_t)GetLocaleInfoW(v1, 2, local_238, 260) /* likely */ != 0) {
        v4 = (struct s_1416b4370_32 *)sub_141374170(&local_268, local_238);
        v5 = (struct class_14205a480 *)this->f0x78_64;
        v5->vt->vf15(v5, (v4->f0x0_64 & 0xfffffffffffffffc) + 12) /* likely */;
        v6 = (void *)(local_268 & 0xfffffffffffffffc);
        v7 = v6 + 8;
        v8 = *(uint32_u *)v7;
        *(uint32_u *)v7 = v8 - 1;
        if (v8 == 1) {
            v9 = *(ptr_u *)&g_14251f348;
            VCALL(v9, 12)(v9, v6) /* likely */;
        }
        this->f0x88_32 = 0x1000000;
        if ((a2 & 0xe0000000) != 0) {
            v10 = this->f0xd0_32;
            if (v10 != 0) {
                v11 = (void *)this->f0xb8_64;
                v12 = 0;
                for (;;) {
                    v13 = v12;
                    v14 = v13 * 48;
                    v15 = v11 + v14;
                    if (a2 == *(uint32_u *)(v15 + 40)) break;
                    v16 = v12 + 1;
                    if (v16 >= v10) goto L_b22;
                    v12 = v16;
                }
                v17 = v13 << 2;
                this->f0x88_32 = *(uint32_u *)(v15 + 32);
                if (*(uint32_u *)(this->f0x178_64 + v17) == 2) {
                    sub_1416b4e80(this, sub_141373e20(local_250, v11 + 24 + v14));
                }
                if (*(uint32_u *)(this->f0x178_64 + v17) == 1) {
                    sub_1416b4e80(this, sub_141373e20(local_248, this->f0xb8_64 + 16 + v14));
                }
                sub_1416b3d20(this);
                v18 = this->f0x88_32;
                this->f0x170_32 = 0;
                if (v18 == 4) {
                    v19 = sub_1416b39a0();
                    v20 = (struct class_14205a480 *)this->f0x78_64;
                    this->f0x170_32 = v19;
                    sub_1416b2ee0(v20, (uint32_t)v19);
                }
            }
        L_b22:
            if (this->f0x88_32 == 0x1000000) {
                v21 = (struct s_141374170_0 *)sub_141374040(local_240, "Not Supported");
                sub_1416b4e80(this, v21);
            }
        } else {
            v22 = this->f0x160_32;
            if (v22 != 0) {
                v23 = (void *)this->f0x158_64;
                v24 = 0;
                do {
                    v25 = v23 + v24 * 24;
                    if (a2 >> 16 == *(uint32_u *)(v25 + 16)) {
                        sub_1416b4e80(this, sub_141374040(local_260, *(uint64_u *)(v25 + 8)));
                        sub_1416b3d20(this);
                        return;
                    }
                    v26 = (uint32_t)v24 + 1;
                    v24 = v26;
                } while (v26 < v22);
            }
            v27 = (struct s_141374170_0 *)sub_141374170(local_258, local_238);
            sub_1416b4e80(this, v27);
        }
        v28 = this->f0x84_32;
        if (v28 == 1024 || v28 == 8192) {
            return;
        }
        v29 = this->f0x88_32;
        if (v29 == 0x1000000 || (v29 & 0xf00000) != 0) {
            return;
        }
        v30 = (struct class_14205a480 *)this->f0x78_64;
        v30->vt->vf19(v30) /* likely */;
        return;
    }
    v31 = GetLastError() /* likely */;
    this->vt->vf15(this, (uint32_t)v31, "GFxIME Error: Error Initializing Input Language Name ") /* likely */;
    v32 = (struct class_14205a480 *)this->f0x78_64;
    v32->vt->vf12(v32, "Unsupported") /* likely */;
    return;
}
