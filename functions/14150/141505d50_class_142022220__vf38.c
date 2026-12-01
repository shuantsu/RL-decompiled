/* class_142022220::vf38 @ 0x141505d50
 * name: class_142022220::vf38 (vtable); C name class_142022220__vf38
 * 131 bytes, 4 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141505d70 sub_1413cda30
 *   0x141505d93 (indirect)
 *   0x141505da8 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142022220 (slot 38, introduced)
 * vtable slots:
 *   slot 38 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: i8@rax class_142022220__vf38(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely), i8 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_141505d50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505d50_32) == 108, "");

// 0x141505d50 class_142022220__vf38 (131 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int8_t class_142022220__vf38(struct class_142022220 *this, struct s_1413cda30_0 *a2, uint32_t a3, uint8_t a4)
{
    struct s_141505d50_32 *v1;

    v1 = (struct s_141505d50_32 *)sub_1413cda30(a2, this->f0x8_64);
    if (v1 != NULL) {
        if (((uint8_t)(v1->f0x6a_16 >> 10) & 1) != 0) {
            VCALL(v1, 111)(v1, a3 - 1) /* likely */;
            VCALL(v1, 115)(v1, a4 != 0) /* likely */;
            return 1;
        }
    }
    return 0;
}
