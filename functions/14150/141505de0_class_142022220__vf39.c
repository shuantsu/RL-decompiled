/* class_142022220::vf39 @ 0x141505de0
 * name: class_142022220::vf39 (vtable); C name class_142022220__vf39
 * 158 bytes, 5 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141505e00 sub_1413cda30
 *   0x141505e2b (indirect)
 *   0x141505e40 (indirect)
 *   0x141505e54 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142022220 (slot 39, introduced)
 * vtable slots:
 *   slot 39 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: i8@rax class_142022220__vf39(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i8 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_141505de0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505de0_32) == 108, "");

// 0x141505de0 class_142022220__vf39 (158 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int8_t class_142022220__vf39(struct class_142022220 *this, struct s_1413cda30_0 *a2, uint64_t a3, uint8_t a4)
{
    struct s_141505de0_32 *v1;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141505de0_32 *)sub_1413cda30(a2, this->f0x8_64);
    if (v1 != NULL) {
        if (((uint8_t)(v1->f0x6a_16 >> 10) & 1) != 0) {
            if ((uint8_t)VCALL(v1, 109)(v1, a3, &shadow_0, 1) /* likely */ != 0) {
                VCALL(v1, 111)(v1, shadow_0) /* likely */;
                VCALL(v1, 115)(v1, a4 != 0) /* likely */;
                return 1;
            }
        }
    }
    return 0;
}
