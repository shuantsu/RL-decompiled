/* class_141e5fdb0::vf4_off168 @ 0x140e5e2c0
 * name: class_141e5fdb0::vf4_off168 (vtable); C name class_141e5fdb0__vf4_off168
 * 215 bytes, 14 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5e2e5 sub_140536080
 *   0x140e5e309 sub_1405017c0
 *   0x140e5e315 sub_140505ab0
 *   0x140e5e368 sub_1402d2ec0
 *   0x140e5e380 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f5df8 g_1424f5df8 read|write 8
 * class: class_141e5fdb0 (slot 4 of its table at +0xa8, overrides _purecall)
 * vtable slots:
 *   slot 4 of 0x141e600a0 vtable_141e600a0 [code]
 * interface:
 *   signature: void class_141e5fdb0__vf4_off168(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b080; /* likely: a class, its layout is in types.h */

struct s_1402d2ec0_1; /* likely: accessed elsewhere (types.h) */

struct s_140536080_0; /* likely: accessed elsewhere (types.h) */

struct s_140e5e2c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140e5e2c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5e2c0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e5e2c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e5e2c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5e2c0_33) == 136, "");

struct s_1402d2ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e5e2c0 class_141e5fdb0__vf4_off168 (215 bytes)
// likely: that there is no result (heuristic)
void class_141e5fdb0__vf4_off168(struct class_141b7b080 *this, uint64_t a2, struct s_1402d2ec0_1 *a3)
{
    struct s_140e5e2c0_32 *v1;
    void *v2;
    struct s_140e5e2c0_33 *v3;
    uint64_t v4;
    uint128_t local_28;
    uint8_t local_18[16];

    if ((*(uint8_t *)((void *)this - 16) & 1) == 0) {
        return;
    }
    v1 = (struct s_140e5e2c0_32 *)sub_140536080(*(uint64_u *)((void *)this + 24), 0) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_1424f5df8;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
        sub_140505ab0();
        v2 = *(ptr_u *)&g_1424f5df8;
        if (v2 == NULL) goto L_140e5e351;
    }
    v3 = (struct s_140e5e2c0_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    while (v3 != v2) {
        v3 = (struct s_140e5e2c0_33 *)v3->f0x80_64;
        if (v3 == NULL) {
            return;
        }
    }
L_140e5e351:
    v4 = *(uint64_u *)(v1->f0x0_64 + 1024);
    local_28 = *(uint128_u *)sub_1402d2ec0(local_18, a3);
    ((fn_t)v4)(v1, a2, &local_28) /* likely */;
    return;
}
