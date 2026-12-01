/* class_142022220::vf34 @ 0x14152ded0
 * name: class_142022220::vf34 (vtable); C name class_142022220__vf34
 * 231 bytes, 7 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152defe sub_1413cda30
 *   0x14152df15 (indirect)
 *   0x14152df5e (indirect)
 *   0x14152df82 (indirect)
 *   0x14152df95 sub_14146ef80
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201a134 "text"
 *   0x14201a170 "htmlText"
 * class: class_142022220 (slot 34, introduced)
 * vtable slots:
 *   slot 34 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: i64@rax class_142022220__vf34(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_14152ded0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ded0_32) == 8, "");

// 0x14152ded0 class_142022220__vf34 (231 bytes)
// likely: the result (heuristic)
uint64_t class_142022220__vf34(struct class_142022220 *this, struct s_1413cda30_0 *a2, void *a3, uint8_t a4)
{
    struct s_14152ded0_32 *v1;
    void *v2, *v4;
    uint64_t v3;
    uint8_t local_38[16];
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    v1 = (struct s_14152ded0_32 *)sub_1413cda30(a2, this->f0x8_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((uint32_t)VCALL(v1, 82)(v1) /* likely */ == 4) {
        v1 = (struct s_14152ded0_32 *)((sub_14146ef80(v1, a3, a4) & 0xffffffffffffff00) | 1);
    } else {
        v2 = (void *)(uint64_t)this->vt;
        local_28 = 0;
        local_20 = 7;
        local_18 = (uint64_t)a3;
        v3 = ((struct class_142022220_vtbl *)v2)->vf5(this, a2, a4 != 0 ? (uint64_t)"htmlText" : (uint64_t)"text", local_38, 1) /* likely */;
        if (((uint8_t)(local_20 >> 6) & 1) != 0) {
            v4 = (void *)local_28;
            VCALL(v4, 2)(v4, local_38, local_18) /* likely */;
        }
        v1 = (struct s_14152ded0_32 *)(uint64_t)(uint8_t)v3;
    }
    return (uint64_t)v1;
}
