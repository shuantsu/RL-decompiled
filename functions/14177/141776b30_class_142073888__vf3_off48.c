/* class_142073888::vf3_off48 @ 0x141776b30
 * name: class_142073888::vf3_off48 (vtable); C name class_142073888__vf3_off48
 * 240 bytes, 12 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141776b4f (indirect)
 *   0x141776b9b memcpy (import)
 *   0x141776bad (indirect)
 *   0x141776bdc memcpy (import)
 *   0x141776bf5 (indirect)
 *   0x141776c00 sub_141776350
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142073888 (slot 3 of its table at +0x30, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 3 of 0x1420738c0 vtable_1420738c0 [code]
 * interface:
 *   signature: i32@rax class_142073888__vf3_off48(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141776b30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[44];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776b30_0) == 56, "");

// 0x141776b30 class_142073888__vf3_off48 (240 bytes)
// likely: the result (heuristic)
int32_t class_142073888__vf3_off48(struct s_141776b30_0 *a1, uint64_t a2, uint32_t a3)
{
    void *v1, *v6;
    uint32_t v2, v3, v7;
    int32_t v4, v5;

    v1 = (void *)a1 - 48;
    v2 = a3;
    if ((uint8_t)VCALL(v1, 3)(v1) /* likely */ == 0) {
        return 0;
    }
    if (a3 <= 0x8000 - a1->f0x34_32) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            v4 = a1->f0x34_32;
            v5 = 32768 - v4;
            memcpy((void *)a1 + 56 + v4, (int32_t)v3 + a2, (int64_t)v5) /* likely */;
            v6 = (void *)a1->f0x0_64;
            a1->f0x34_32 = 0x8000;
            if ((uint8_t)VTCALL(v6, 2)(a1) /* likely */ == 0) {
                sub_141776350(v1);
                return v3;
            }
            v3 = v3 + v5;
            v7 = v2 - v5;
            if (v7 > 0x8000 - a1->f0x34_32) {
                v2 = v7;
            } else {
                v2 = v7;
                break;
            }
        }
    }
    if (v2 != 0) {
        memcpy((void *)a1 + 56 + (int32_t)a1->f0x34_32, (int32_t)v3 + a2, v2) /* likely */;
        a1->f0x34_32 = a1->f0x34_32 + v2;
        v3 = v3 + v2;
    }
    if (a1->f0x34_32 != 0x8000) {
        return v3;
    }
    if ((uint8_t)VCALL(a1, 2)(a1) /* likely */ != 0) {
        return v3;
    }
    sub_141776350(v1);
    return v3;
}
