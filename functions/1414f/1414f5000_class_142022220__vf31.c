/* class_142022220::vf31 @ 0x1414f5000
 * name: class_142022220::vf31 (vtable); C name class_142022220__vf31
 * 113 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f5017 sub_1413cda30
 *   0x1414f5037 (indirect)
 *   0x1414f5051 sub_1413cb900
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142022220 (slot 31, introduced)
 * vtable slots:
 *   slot 31 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: i8@rax class_142022220__vf31(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_1414f5000_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5000_32) == 108, "");

// 0x1414f5000 class_142022220__vf31 (113 bytes)
// likely: the result (heuristic)
int8_t class_142022220__vf31(struct class_142022220 *this, struct s_1413cda30_0 *a2, void *a3)
{
    struct s_1414f5000_32 *v1;
    uint64_t v2;

    v1 = (struct s_1414f5000_32 *)sub_1413cda30(a2, this->f0x8_64);
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 82)(v1) /* likely */ != 4) {
            if (((uint8_t)(v1->f0x6a_16 >> 10) & 1) == 0) {
                return 0;
            }
        }
        v2 = sub_1413cb900(v1);
        *(uint128_u *)a3 = *(uint128_u *)v2;
        *(uint128_u *)(a3 + 16) = *(uint128_u *)(v2 + 16);
        return 1;
    }
    return 0;
}
