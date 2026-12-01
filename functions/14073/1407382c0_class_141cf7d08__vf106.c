/* class_141cf7d08::vf106 @ 0x1407382c0
 * name: class_141cf7d08::vf106 (vtable); C name class_141cf7d08__vf106
 * 186 bytes, 7 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407382ef (indirect)
 *   0x140738350 sub_1403a9c70
 *   0x140738363 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb948 g_1424fb948 read 8
 * class: class_141cf7d08 (slot 106, overrides class_141b7eaa0::vf106) [likely]
 * vtable slots:
 *   slot 106 of 0x141cf7d08 vtable_141cf7d08 [code]
 * interface:
 *   signature: void class_141cf7d08__vf106(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cf7d08; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_1407382c0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407382c0_3) == 12, "");

struct s_1407382c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407382c0_32) == 92, "");

// 0x1407382c0 class_141cf7d08__vf106 (186 bytes)
// likely: that there is no result (heuristic)
void class_141cf7d08__vf106(struct class_141cf7d08 *this, void *a2, uint64_t a3, struct s_1407382c0_3 *a4)
{
    struct s_1407382c0_32 *v1;
    uint64_t v2, v3, v5;
    void *v4;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t shadow_1_4; // in the caller's frame: entry sp + 20

    if (a2 == NULL) {
        return;
    }
    if (VCALL(a2, 182)(a2) /* likely */ != 0) {
        v1 = (struct s_1407382c0_32 *)this->f0x20_64;
        shadow_1_4 = 0;
        if (v1 != NULL) {
            if (!((v1->f0x58_32 >> 8) & 1)) {
                return;
            }
        }
        v2 = a4->f0x0_64;
        v3 = *(uint64_u *)&g_1424fb948;
        local_10 = a4->f0x8_32;
        v4 = (void *)(uint64_t)this->vt;
        local_28 = (uint64_t)a2;
        local_20 = a3;
        local_18 = v2;
        v5 = *(uint64_u *)(v4 + 536);
        ((fn_t)v5)(this, sub_1403a9c70(this, v3, 0), &local_28, 0) /* likely */;
    }
    return;
}
