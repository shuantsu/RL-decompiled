/* class_141e5fdb0::vf5_off168 @ 0x140e5c950
 * name: class_141e5fdb0::vf5_off168 (vtable); C name class_141e5fdb0__vf5_off168
 * 189 bytes, 13 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5c974 sub_140536080
 *   0x140e5c994 sub_1405017c0
 *   0x140e5c9a0 sub_140505ab0
 *   0x140e5c9f7 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f5df8 g_1424f5df8 read|write 8
 * class: class_141e5fdb0 (slot 5 of its table at +0xa8, overrides _purecall)
 * vtable slots:
 *   slot 5 of 0x141e600a0 vtable_141e600a0 [code]
 * interface:
 *   signature: void class_141e5fdb0__vf5_off168(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140543960 at 0x140543997, through class_141b7b080::vf5 (vf5__purecall)
 */
struct class_141b7b080; /* likely: a class, its layout is in types.h */

struct s_140536080_0; /* likely: accessed elsewhere (types.h) */

struct s_140e5c950_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140e5c950_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5c950_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e5c950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e5c950_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5c950_33) == 136, "");

// 0x140e5c950 class_141e5fdb0__vf5_off168 (189 bytes)
// likely: that there is no result (heuristic)
void class_141e5fdb0__vf5_off168(struct class_141b7b080 *this, uint64_t a2, void *a3)
{
    struct s_140536080_0 *v1;
    struct s_140e5c950_32 *v2;
    void *v3, *v5;
    struct s_140e5c950_33 *v4;
    uint128_t local_18;

    v1 = *(ptr_u *)((void *)this + 24);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140e5c950_32 *)sub_140536080(v1, 0) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)&g_1424f5df8;
    if (v3 == NULL) {
        *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
        sub_140505ab0();
        v3 = *(ptr_u *)&g_1424f5df8;
        if (v3 == NULL) goto L_140e5c9e1;
    }
    v4 = (struct s_140e5c950_33 *)v2->f0x50_64;
    if (v4 == NULL) {
        return;
    }
    while (v4 != v3) {
        v4 = (struct s_140e5c950_33 *)v4->f0x80_64;
        if (v4 == NULL) {
            return;
        }
    }
L_140e5c9e1:
    v5 = (void *)v2->f0x0_64;
    local_18 = *(uint128_u *)a3;
    VTCALL(v5, 128)(v2, a2, &local_18) /* likely */;
    return;
}
