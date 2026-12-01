/* class_141ce6d50::vf190 @ 0x14091d0d0
 * name: class_141ce6d50::vf190 (vtable); C name class_141ce6d50__vf190
 * 123 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091d0f1 sub_14053b0c0
 *   0x14091d0fd sub_14053e3c0
 *   0x14091d136 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66a0 g_1424f66a0 read|write 8
 * class: class_141ce6d50 (slot 190, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 190 of 0x141ce6d50 vtable_141ce6d50 [code]
 * interface:
 *   signature: i32@rax class_141ce6d50__vf190(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14091d0d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14091d0d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091d0d0_1) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14091d0d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14091d0d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091d0d0_32) == 136, "");

// 0x14091d0d0 class_141ce6d50__vf190 (123 bytes)
// likely: the result (heuristic)
int32_t class_141ce6d50__vf190(uint64_t a1, struct s_14091d0d0_1 *a2)
{
    void *v1;
    struct s_14091d0d0_32 *v2;

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)&g_1424f66a0;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
        sub_14053e3c0();
        v1 = *(ptr_u *)&g_1424f66a0;
        if (v1 == NULL) goto L_b7;
    }
    v2 = (struct s_14091d0d0_32 *)a2->f0x50_64;
    if (v2 == NULL) {
        return 0;
    }
    while (v2 != v1) {
        v2 = (struct s_14091d0d0_32 *)v2->f0x80_64;
        if (v2 == NULL) {
            return 0;
        }
    }
L_b7:
    if ((uint32_t)VCALL(a2, 173)(a2) /* likely */ != 0) {
        return 1;
    }
    return 0;
}
