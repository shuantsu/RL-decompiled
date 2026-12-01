/* class_141a8b970::vf13 @ 0x140341a50
 * name: class_141a8b970::vf13 (vtable); C name class_141a8b970__vf13
 * 152 bytes, 11 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140341a60 sub_1403b6a50
 *   0x140341a82 (indirect)
 *   0x140341ac1 (indirect)
 *   0x140341ada (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a8b970 (slot 13, overrides sub_1403b6a50; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 13 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 13 of 0x141eef800 vtable_141eef800 [code]
 *   slot 13 of 0x141eefa98 vtable_141eefa98 [code]
 * interface:
 *   signature: i64@rax class_141a8b970__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140341a50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[48];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140341a50_1) == 72, "");

struct class_141a8b970; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x80_64 */

struct s_140341a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140341a50_32) == 489, "");

struct s_140341a50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140341a50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140341a50_33) == 88, "");

struct s_140341a50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140341a50_34) == 489, "");

// 0x140341a50 class_141a8b970__vf13 (152 bytes)
// likely: the result (heuristic)
uint64_t class_141a8b970__vf13(struct class_141a8b970 *this, struct s_140341a50_1 *a2)
{
    void *v1;
    struct s_140341a50_33 *v2;
    uint64_t v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1403b6a50(this, a2);
    if ((int32_t)a2->f0x8_32 <= 755) {
        v1 = (void *)a2->f0x0_64;
        shadow_0 = 0;
        VTCALL(v1, 7)(a2, &shadow_0) /* likely */;
        if (this != NULL) {
            if ((*(uint8_t *)(this->f0x50_64 + 488) & 8) != 0) {
                v2 = (struct s_140341a50_33 *)shadow_0;
                if (v2 == NULL || (*(uint8_t *)(v2->f0x50_64 + 488) & 8) == 0) {
                    v2 = NULL;
                }
                this->f0x80_64 = (uint64_t)v2;
            }
        }
    }
    v3 = VCALL(a2, 7)(a2, (void *)this + 96) /* likely */;
    if (a2->f0x44_32 == 0 && (int32_t)a2->f0x10_32 >= 16) {
        v3 = VCALL(a2, 8)(a2, (void *)this + 104) /* likely */;
    }
    return v3;
}
