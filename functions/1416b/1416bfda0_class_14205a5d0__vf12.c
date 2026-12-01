/* class_14205a5d0::vf12 @ 0x1416bfda0
 * name: class_14205a5d0::vf12 (vtable); C name class_14205a5d0__vf12
 * 500 bytes, 20 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416bfdc0 GetKeyboardLayout (import)
 *   0x1416bfdda (indirect)
 *   0x1416bfde9 sub_1416b2de0
 *   0x1416bfe05 GetLocaleInfoW (import)
 *   0x1416bfe0f GetLastError (import)
 *   0x1416bfe24 (indirect)
 *   0x1416bfe36 (indirect)
 *   0x1416bfe48 sub_141374170
 *   0x1416bfe5f (indirect)
 *   0x1416bfe83 (indirect)
 *   0x1416bff00 (indirect)
 *   0x1416bff3f sub_141374170
 *   0x1416bff4a sub_1416b4e80
 *   0x1416bff61 sub_141374040
 *   0x1416bff6c sub_1416b4e80
 *   0x1416bff76 class_14205a400::vf12
 *   0x1416bff86 __security_check_cookie
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14205be30 "GFxIME Error: Error Initializing Input Language Name "
 *   0x14205be68 "Unsupported"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205a5d0 (slot 12, overrides class_14205a400::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x14205a5d0 vtable_14205a5d0 [code]
 * interface:
 *   signature: i64@rax class_14205a5d0__vf12(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205a5d0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x78_64, f0x84_32, f0x88_32, f0x158_64, f0x160_32, f0x180_16, f0x180_32, f0x180_64, f0x182_16 */

struct s_1416bfda0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bfda0_32) == 8, "");

struct s_1416bfda0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bfda0_33) == 8, "");

struct s_141374170_0; /* likely: accessed elsewhere (types.h) */

// 0x1416bfda0 class_14205a5d0__vf12 (500 bytes)
// likely: the result (heuristic)
uint64_t class_14205a5d0__vf12(struct class_14205a5d0 *this)
{
    uint64_t v1, v9, v16, v19;
    struct s_1416bfda0_32 *v2, *v4, *v20;
    struct s_1416bfda0_33 *v3;
    void *v5, *v6, *v8, *v11, *v14, *v17;
    uint32_t v7, v10, v13, v15, v18;
    uint16_t v12;
    uint64_t local_248;
    uint8_t local_240[8];
    uint8_t local_238[16];
    uint8_t local_228[528];

    this->f0x180_64 = GetKeyboardLayout(0) /* likely */;
    v1 = this->vt->vf4(this, this->f0x180_16) /* likely */;
    v2 = (struct s_1416bfda0_32 *)this->f0x78_64;
    this->f0x84_32 = v1;
    sub_1416b2de0(v2, (uint32_t)v1);
    if ((uint32_t)GetLocaleInfoW(this->f0x180_16, 2, local_228, 260) /* likely */ != 0) {
        v3 = (struct s_1416bfda0_33 *)sub_141374170(&local_248, local_228);
        v4 = (struct s_1416bfda0_32 *)this->f0x78_64;
        VCALL(v4, 15)(v4, (v3->f0x0_64 & 0xfffffffffffffffc) + 12) /* likely */;
        v5 = (void *)(local_248 & 0xfffffffffffffffc);
        v6 = v5 + 8;
        v7 = *(uint32_u *)v6;
        *(uint32_u *)v6 = v7 - 1;
        if (v7 == 1) {
            v8 = *(ptr_u *)&g_14251f348;
            VCALL(v8, 12)(v8, v5) /* likely */;
        }
        if (((uint64_t)this->f0x180_32 & 0xe0000000) != 0) {
            v9 = class_14205a400__vf12((struct class_14205a400 *)this);
        } else {
            this->f0x88_32 = 0x1000000;
            if (this->f0x84_32 != 8192) {
                v10 = this->f0x160_32;
                if (v10 != 0) {
                    v11 = (void *)this->f0x158_64;
                    v12 = this->f0x182_16;
                    v13 = 0;
                    do {
                        v14 = v11 + (uint64_t)v13 * 24;
                        if (v12 == *(uint32_u *)(v14 + 16)) {
                            v9 = sub_1416b4e80(this, sub_141374040(local_240, *(uint64_u *)(v14 + 8)));
                            return v9;
                        }
                        v15 = v13 + 1;
                        v13 = v15;
                    } while (v13 < v10);
                }
                v9 = sub_1416b4e80(this, sub_141374170(local_238, local_228));
            } else {
                v16 = this->f0x30_64;
                if (v16 == 0) {
                    return 0;
                }
                v17 = (void *)this->f0x28_64;
                v9 = 0;
                v18 = 0;
                for (;;) {
                    if ((*(uint64_u *)(v17 + (v9 << 3)) & 0xfffffffffffffffc) != -12) break;
                    v9 = v18 + 1;
                    if (v9 >= v16) {
                        return v9;
                    }
                    v18 = v9;
                }
                v9 = this->vt->vf8_DumpTempAllocsToFile(this, (*(uint64_u *)(v17 + ((uint64_t)v18 << 3)) & 0xfffffffffffffffc) + 12) /* likely */;
            }
        }
    } else {
        v19 = GetLastError() /* likely */;
        this->vt->vf15(this, (uint32_t)v19, "GFxIME Error: Error Initializing Input Language Name ") /* likely */;
        v20 = (struct s_1416bfda0_32 *)this->f0x78_64;
        v9 = VCALL(v20, 15)(v20, "Unsupported") /* likely */;
    }
    return v9;
}
