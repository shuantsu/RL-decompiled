/* class_141d8bbb8::vf81 @ 0x140c2a8f0
 * name: class_141d8bbb8::vf81 (vtable); C name class_141d8bbb8__vf81
 * 368 bytes, 11 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2a924 (indirect)
 *   0x140c2a939 (indirect)
 *   0x140c2a94a (indirect)
 *   0x140c2a964 sub_140396550
 *   0x140c2a995 (indirect)
 *   0x140c2a9b6 (indirect)
 *   0x140c2a9c0 ordinal_14 (import)
 *   0x140c2a9cc ordinal_15 (import)
 *   0x140c2a9d4 ordinal_8 (import)
 *   0x140c2a9ee sub_1403963c0
 *   0x140c2aa11 (indirect)
 *   0x140c2aa47 (indirect)
 *   0x140c2aa52 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d7cfd0 u"Host name resolution failed with %d"
 *   0x141d7d018 u"Host name resolution completed"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d8bbb8 (slot 81, overrides class_141b91990::vf81; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 81 of 0x141d8bbb8 vtable_141d8bbb8 [code]
 *   slot 81 of 0x141e18e90 vtable_141e18e90 [code]
 * interface:
 *   signature: void class_141d8bbb8__vf81(i64 a0@rcx, i64 a1@rdx (unused, likely), i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b91990::vf85 at 0x140ba4daa, through class_141b91990::vf81
 */
struct class_141d8bbb8; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xb1fc_32, f0xb208_64, f0xb218_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c2a8f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_140c2a8f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2a8f0_32) == 216, "");

struct s_140c2a8f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2a8f0_33) == 204, "");

struct s_140c2a8f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2a8f0_34) == 8, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140c2a8f0 class_141d8bbb8__vf81 (368 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void class_141d8bbb8__vf81(struct class_141d8bbb8 *this, uint64_t a2, uint32_t a3)
{
    void *v1, *v2, *v4, *v5, *v7, *v10, *v11;
    uint64_t v3, v6, v9;
    struct s_140c2a8f0_34 *v8;
    uint32_t local_48;
    uint8_t local_40[16];

    v1 = (void *)this->f0xb218_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 1)(v1) /* likely */ == 0) {
            return;
        }
        v2 = (void *)this->f0xb218_64;
        v3 = VCALL(v2, 2)(v2) /* likely */;
        v4 = (void *)this->f0xb218_64;
        v5 = *(ptr_u *)v4;
        if ((uint32_t)v3 != 0) {
            v6 = VTCALL(v5, 2)(v4) /* likely */;
            sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"Host name resolution failed with %d", (uint32_t)v6) /* likely */;
            *(uint32_u *)(*(uint64_u *)(this->f0xc0_64 + 208) + 200) = 1;
            v7 = (void *)this->f0xb218_64;
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 1) /* likely */;
            }
            this->f0xb218_64 = 0;
            return;
        }
        v8 = (struct s_140c2a8f0_34 *)VTCALL(v5, 3)(v4, local_40) /* likely */;
        v9 = ((fn_t)*(uint64_u *)&g_141a4be58)(v8->f0x4_32) /* likely */;
        ((fn_t)*(uint64_u *)&g_141a4be60)(v8->f0x2_16) /* likely */;
        this->f0xb1fc_32 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be38)((uint32_t)v9) /* likely */;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Host name resolution completed") /* likely */;
        v10 = (void *)this->f0xb218_64;
        if (v10 != NULL) {
            VCALL(v10, 0)(v10, 1) /* likely */;
        }
        this->f0xb218_64 = 0;
    }
    v11 = (void *)this->f0xb208_64;
    local_48 = 0;
    VCALL(v11, 12)(v11, a2, a3, &local_48, (void *)this + 0xb1f8) /* likely */;
    return;
}
