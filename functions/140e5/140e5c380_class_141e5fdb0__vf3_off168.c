/* class_141e5fdb0::vf3_off168 @ 0x140e5c380
 * name: class_141e5fdb0::vf3_off168 (vtable); C name class_141e5fdb0__vf3_off168
 * 179 bytes, 13 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5c3a6 sub_140536080
 *   0x140e5c3c6 sub_1405017c0
 *   0x140e5c3d2 sub_140505ab0
 *   0x140e5c41d (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f5df8 g_1424f5df8 read|write 8
 * class: class_141e5fdb0 (slot 3 of its table at +0xa8, overrides _purecall)
 * vtable slots:
 *   slot 3 of 0x141e600a0 vtable_141e600a0 [code]
 * interface:
 *   signature: void class_141e5fdb0__vf3_off168(i64 a0@rcx, i64 a1@rdx (likely), v128 a2@xmm2 (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b080; /* likely: a class, its layout is in types.h */

struct s_140536080_0; /* likely: accessed elsewhere (types.h) */

struct s_140e5c380_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140e5c380_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5c380_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e5c380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e5c380_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5c380_33) == 136, "");

// 0x140e5c380 class_141e5fdb0__vf3_off168 (179 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void class_141e5fdb0__vf3_off168(struct class_141b7b080 *this, uint64_t a2, uint128_t a3)
{
    struct s_140e5c380_32 *v1;
    void *v2;
    struct s_140e5c380_33 *v3;

    if ((*(uint8_t *)((void *)this - 16) & 1) == 0) {
        return;
    }
    v1 = (struct s_140e5c380_32 *)sub_140536080(*(uint64_u *)((void *)this + 24), 0) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_1424f5df8;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
        sub_140505ab0();
        v2 = *(ptr_u *)&g_1424f5df8;
        if (v2 == NULL) {
            VCALL(v1, 129)(v1, a2, a3) /* likely */;
            return;
        }
    }
    v3 = (struct s_140e5c380_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    do {
        if (v3 == v2) {
            VCALL(v1, 129)(v1, a2, a3) /* likely */;
            return;
        }
        v3 = (struct s_140e5c380_33 *)v3->f0x80_64;
    } while (v3 != NULL);
    return;
}
