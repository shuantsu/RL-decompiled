/* class_141eefd30::vf82 @ 0x140f3f900
 * name: class_141eefd30::vf82 (vtable); C name class_141eefd30__vf82
 * 291 bytes, 16 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3f933 sub_140370630
 *   0x140f3f94f sub_1402e5da0
 *   0x140f3f967 sub_1402f6320
 *   0x140f3f990 (indirect)
 *   0x140f3f9b3 (indirect)
 *   0x140f3fa07 sub_140396550
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e814b0 u"Replay missing name table index %d"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141eefd30 (slot 82, overrides sub_140374d80) [likely]
 * vtable slots:
 *   slot 82 of 0x141eefd30 vtable_141eefd30 [code]
 * interface:
 *   signature: i32@rax class_141eefd30__vf82(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f3f900_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3f900_1) == 84, "");

struct class_141eefd30; /* likely: a class, its layout is in types.h; fields used here: f0x1c0_64, f0x1c8_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140f3f900 class_141eefd30__vf82 (291 bytes)
// likely: the result (heuristic)
int32_t class_141eefd30__vf82(struct class_141eefd30 *this, struct s_140f3f900_1 *a2, void *a3)
{
    bool v1;
    void *v2;
    uint64_t v3, v4;
    int32_t v5, v6, v7;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a2->f0x1c_32 == 0;
    *(uint32_u *)shadow_1 = 0xffffffff;
    if (!v1) {
        v2 = (void *)this + 464;
        v3 = sub_140370630(v2, *(uint64_u *)a3);
        if (v3 == 0) {
            *(uint32_u *)shadow_1 = (uint32_t)sub_1402e5da0((void *)this + 448, a3);
            sub_1402f6320(v2, a3, shadow_1);
        } else {
            *(uint32_u *)shadow_1 = *(uint32_u *)v3;
        }
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
    } else {
        v4 = (uint64_t)&shadow_1[3];
        v5 = 3;
        do {
            VCALL(a2, 1)(a2, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    if (a2->f0x18_32 == 0) {
        return 1;
    }
    v7 = *(uint32_u *)shadow_1;
    if (v7 >= 0 && v7 < (int32_t)this->f0x1c8_32) {
        *(uint64_u *)a3 = *(uint64_u *)(this->f0x1c0_64 + ((int64_t)v7 << 3));
        return 1;
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 979, u"Replay missing name table index %d", (int64_t)v7) /* likely */;
    *(uint64_u *)shadow_1 = 0;
    *(uint64_u *)a3 = 0;
    return 1;
}
