/* class_14205c9a0::vf12 @ 0x1416bea50
 * name: class_14205c9a0::vf12 (vtable); C name class_14205c9a0__vf12
 * 343 bytes, 10 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416bea70 GetKeyboardLayout (import)
 *   0x1416bea8a (indirect)
 *   0x1416bea99 sub_1416b2de0
 *   0x1416beab5 GetLocaleInfoW (import)
 *   0x1416beabf GetLastError (import)
 *   0x1416bead4 (indirect)
 *   0x1416beae6 (indirect)
 *   0x1416beaf8 sub_141374170
 *   0x1416beb0f (indirect)
 *   0x1416beb33 (indirect)
 *   0x1416beb4e sub_141374040
 *   0x1416beb59 sub_1416b4e80
 *   0x1416beb74 sub_141374170
 *   0x1416beb7f sub_1416b4e80
 *   0x1416beb89 class_14205a400::vf12
 *   0x1416beb99 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14205be30 "GFxIME Error: Error Initializing Input Language Name "
 *   0x14205be68 "Unsupported"
 *   0x14205be78 "Not Supported"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205c9a0 (slot 12, overrides class_14205a400::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x14205c9a0 vtable_14205c9a0 [code]
 * interface:
 *   signature: void class_14205c9a0__vf12(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c9a0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x84_32, f0x88_32, f0x180_16, f0x180_64 */

struct s_1416bea50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bea50_32) == 8, "");

struct s_1416bea50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bea50_33) == 8, "");

struct s_141374170_0; /* likely: accessed elsewhere (types.h) */

// 0x1416bea50 class_14205c9a0__vf12 (343 bytes)
// likely: that there is no result (heuristic)
void class_14205c9a0__vf12(struct class_14205c9a0 *this)
{
    uint64_t v1, v9;
    struct s_1416bea50_32 *v2, *v4, *v10;
    struct s_1416bea50_33 *v3;
    void *v5, *v6, *v8;
    uint32_t v7;
    uint64_t local_248;
    uint8_t local_240[8];
    uint8_t local_238[16];
    uint8_t local_228[528];

    this->f0x180_64 = GetKeyboardLayout(0) /* likely */;
    v1 = this->vt->vf4(this, this->f0x180_16) /* likely */;
    v2 = (struct s_1416bea50_32 *)this->f0x78_64;
    this->f0x84_32 = v1;
    sub_1416b2de0(v2, (uint32_t)v1);
    if ((uint32_t)GetLocaleInfoW(this->f0x180_16, 2, local_228, 260) /* likely */ != 0) {
        v3 = (struct s_1416bea50_33 *)sub_141374170(&local_248, local_228);
        v4 = (struct s_1416bea50_32 *)this->f0x78_64;
        VCALL(v4, 15)(v4, (v3->f0x0_64 & 0xfffffffffffffffc) + 12) /* likely */;
        v5 = (void *)(local_248 & 0xfffffffffffffffc);
        v6 = v5 + 8;
        v7 = *(uint32_u *)v6;
        *(uint32_u *)v6 = v7 - 1;
        if (v7 == 1) {
            v8 = *(ptr_u *)&g_14251f348;
            VCALL(v8, 12)(v8, v5) /* likely */;
        }
        if (this->f0x88_32 == 0x1000000) {
            sub_1416b4e80(this, sub_141374040(local_240, "Not Supported"));
        }
        if (this->f0x88_32 != 0x3000000) {
            class_14205a400__vf12((struct class_14205a400 *)this);
        } else {
            sub_1416b4e80(this, sub_141374170(local_238, local_228));
        }
    } else {
        v9 = GetLastError() /* likely */;
        this->vt->vf15(this, (uint32_t)v9, "GFxIME Error: Error Initializing Input Language Name ") /* likely */;
        v10 = (struct s_1416bea50_32 *)this->f0x78_64;
        VCALL(v10, 15)(v10, "Unsupported") /* likely */;
    }
    return;
}
