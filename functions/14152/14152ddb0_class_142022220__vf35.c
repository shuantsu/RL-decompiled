/* class_142022220::vf35 @ 0x14152ddb0
 * name: class_142022220::vf35 (vtable); C name class_142022220__vf35
 * 274 bytes, 13 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152ddde sub_1413cda30
 *   0x14152ddf5 (indirect)
 *   0x14152de3e (indirect)
 *   0x14152de62 (indirect)
 *   0x14152dea0 sub_14146f230
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201a134 "text"
 *   0x14201a170 "htmlText"
 * class: class_142022220 (slot 35, introduced)
 * vtable slots:
 *   slot 35 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: i64@rax class_142022220__vf35(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_14152ddb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[244];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ddb0_32) == 256, "");

// 0x14152ddb0 class_142022220__vf35 (274 bytes)
// likely: the result (heuristic)
uint64_t class_142022220__vf35(struct class_142022220 *this, struct s_1413cda30_0 *a2, void *a3, uint8_t a4)
{
    struct s_14152ddb0_32 *v1;
    uint32_t v2, v4;
    uint8_t v3;
    void *v5, *v7;
    uint64_t v6;
    uint8_t local_38[16];
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    v1 = (struct s_14152ddb0_32 *)sub_1413cda30(a2, this->f0x8_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((uint32_t)VCALL(v1, 82)(v1) /* likely */ == 4) {
        v2 = v1->f0xfc_32;
        v3 = (uint8_t)(v2 >> 1) & 1;
        if (a4 == 0) {
            if (v3 == 0) {
                v1 = (struct s_14152ddb0_32 *)((sub_14146f230(v1, a3, a4, 1) & 0xffffffffffffff00) | 1);
                return (uint64_t)v1;
            }
            v4 = v2 & 0xfffffffd;
        } else {
            if (v3 != 0) {
                v1 = (struct s_14152ddb0_32 *)((sub_14146f230(v1, a3, a4, 1) & 0xffffffffffffff00) | 1);
                return (uint64_t)v1;
            }
            v4 = v2 | 2;
        }
        v1->f0xfc_32 = v4;
        v1 = (struct s_14152ddb0_32 *)((sub_14146f230(v1, a3, a4, 1) & 0xffffffffffffff00) | 1);
        return (uint64_t)v1;
    }
    v5 = (void *)(uint64_t)this->vt;
    local_28 = 0;
    local_20 = 6;
    local_18 = (uint64_t)a3;
    v6 = ((struct class_142022220_vtbl *)v5)->vf5(this, a2, a4 != 0 ? (uint64_t)"htmlText" : (uint64_t)"text", local_38, 1) /* likely */;
    if (((uint8_t)(local_20 >> 6) & 1) != 0) {
        v7 = (void *)local_28;
        VCALL(v7, 2)(v7, local_38, local_18) /* likely */;
    }
    return (uint8_t)v6;
}
